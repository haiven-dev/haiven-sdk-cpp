// A Haiven client for a C++ host with no engine: the SDK over transports the host provides.
//
// The cores never touch a socket. A host implements two small interfaces over
// whatever networking it already has — a game engine's, a platform SDK's, or a
// library such as libcurl or Boost.Beast — and these clients add what the Unreal
// subsystem adds over IWebSocket and FHttpModule: the URL rules, the headers,
// and the text framing in and out of `FSessionCore`.
//
// Threading is the host's: deliver every transport callback on the one thread
// that also calls these clients (a game's main thread), as the Unreal plugin
// does by dispatching to its game thread. Nothing here locks.
#pragma once

#include "HaivenConfig.h"
#include "HaivenCredentialLifecycle.h"
#include "HaivenErrorGuidance.h"
#include "HaivenFrames.h"
#include "HaivenRestApi.h"
#include "HaivenSessionCore.h"
#include "HaivenWsApi.h"
#include "Vocabulary/SdkErrorCode.h"

#include <cstdint>
#include <functional>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

namespace Haiven
{
	struct FHttpRequest
	{
		std::string Method;
		std::string Url;
		std::vector<std::pair<std::string, std::string>> Headers;
		std::string Body;
	};

	struct FHttpResponse
	{
		/// The HTTP status; 0 when no response arrived.
		int Status = 0;
		std::string Body;
		/// Set when the request could not be made or completed; empty otherwise.
		std::string Error;
	};

	using FHttpComplete = std::function<void(const FHttpResponse&)>;

	/// One HTTP exchange. Implement over the host's HTTP stack; call `OnComplete`
	/// exactly once, with `Error` set on a transport failure.
	class IHttpTransport
	{
	public:
		virtual ~IHttpTransport() = default;
		virtual void Send(FHttpRequest Request, FHttpComplete OnComplete) = 0;
	};

	struct FWebSocketEvents
	{
		std::function<void()> OnOpen;
		std::function<void(const std::string&)> OnText;
		/// The close code and reason; a connection that never opened closes too.
		std::function<void(int, const std::string&)> OnClosed;
	};

	/// One text WebSocket. Implement over the host's socket library.
	class IWebSocketTransport
	{
	public:
		virtual ~IWebSocketTransport() = default;
		virtual void Connect(const std::string& Url, FWebSocketEvents Events) = 0;
		virtual void Send(const std::string& Text) = 0;
		virtual void Close(int Code, const std::string& Reason) = 0;
	};

	namespace ClientDetail
	{
		inline bool StartsWithNoCase(const std::string& Value, const std::string& Prefix)
		{
			if (Value.size() < Prefix.size()) return false;
			for (std::size_t Index = 0; Index < Prefix.size(); ++Index)
			{
				char Char = Value[Index];
				if (Char >= 'A' && Char <= 'Z') Char = static_cast<char>(Char - 'A' + 'a');
				if (Char != Prefix[Index]) return false;
			}
			return true;
		}

		/// `scheme://` followed by an exact loopback host, optionally with a port.
		/// The rule the Unreal subsystem applies, so `localhost.example` is remote.
		inline bool IsLoopbackUrl(const std::string& Url, const std::string& Scheme)
		{
			if (!StartsWithNoCase(Url, Scheme)) return false;
			std::string Authority = Url.substr(Scheme.size());
			Authority = Authority.substr(0, Authority.find_first_of("/?#"));
			if (Authority.find('@') != std::string::npos) return false;
			for (const char* Host : {"localhost", "127.0.0.1", "[::1]"})
			{
				const std::string Name = Host;
				if (Authority.size() < Name.size() || !StartsWithNoCase(Authority, Name)) continue;
				if (Authority.size() == Name.size()) return true;
				if (Authority[Name.size()] != ':' || Authority.size() == Name.size() + 1) continue;
				bool bDigits = true;
				for (std::size_t Index = Name.size() + 1; Index < Authority.size(); ++Index)
				{
					bDigits = bDigits && Authority[Index] >= '0' && Authority[Index] <= '9';
				}
				if (bDigits) return true;
			}
			return false;
		}
	}

	/// HTTPS, or HTTP to loopback for development.
	inline bool IsSecureHttpUrl(const std::string& Url)
	{
		return ClientDetail::StartsWithNoCase(Url, "https://") || ClientDetail::IsLoopbackUrl(Url, "http://");
	}

	/// WSS, or WS to loopback for development.
	inline bool IsSecureRealtimeUrl(const std::string& Url)
	{
		return ClientDetail::StartsWithNoCase(Url, "wss://") || ClientDetail::IsLoopbackUrl(Url, "ws://");
	}

	struct FClientOptions
	{
		/// The REST base URL, e.g. `https://haiven.gg/v0`.
		std::string BaseUrl;
		/// The realtime endpoint, e.g. `wss://haiven.gg/v0/ws`.
		std::string RealtimeUrl;
		/// Sent as `X-Haiven-App-ID` when set.
		std::string AppId;
		/// The environment id from Studio. The requests for a game's own routes,
		/// such as `Rest::PostGamesSessions`, read the game from it.
		std::string EnvironmentId;

		/// The options for a configuration `ResolveConfig` validated: its derived
		/// REST and realtime URLs, its app id and its environment id.
		static FClientOptions From(const FResolvedConfig& Config)
		{
			FClientOptions Options;
			Options.BaseUrl = Config.RestUrl;
			Options.RealtimeUrl = Config.RealtimeUrl;
			Options.AppId = Config.AppId;
			Options.EnvironmentId = Config.EnvironmentId();
			return Options;
		}
	};

	/// The bearer a request carries; empty means none is available.
	using FAccessTokenSource = std::function<std::string()>;

	/// REST over the host's HTTP: sends what `Haiven::Rest` builds.
	class FRestClient
	{
	public:
		FRestClient(IHttpTransport& InTransport, FClientOptions InOptions, FAccessTokenSource InTokens)
			: Transport(InTransport)
			, Options(std::move(InOptions))
			, Tokens(std::move(InTokens))
		{
			while (!Options.BaseUrl.empty() && Options.BaseUrl.back() == '/') Options.BaseUrl.pop_back();
		}

		/// A refusal `Send` makes itself, before any request: the error with its
		/// SDK code and guidance. Never a transport failure.
		using FRestRefused = std::function<void(const FError&)>;

		/// Sends one built request, with the game a game route names filled in
		/// from `EnvironmentId`. Fails through `OnComplete`, without touching
		/// the transport, when the base URL is not secure, a game route has no
		/// environment id to read the game from, the path could select
		/// another authority, no bearer is available, or the operation is a
		/// browser navigation (`bNavigation`), which a host opens with
		/// `Url(Request)` instead. That refusal completes with status 0 and only
		/// `Error` set, the same shape as a transport failure, so
		/// `ErrorFromHttpResponse` would read it as `transport_unreachable`: pass
		/// `OnRefused` to the overload below to get it with its own code.
		void Send(const Rest::FRestRequest& Request, FHttpComplete OnComplete)
		{
			Send(Request, std::move(OnComplete), FRestRefused());
		}

		/// `Send`, with its own refusals delivered to `OnRefused` instead of
		/// `OnComplete`, so every status 0 that reaches `OnComplete` came from the
		/// transport. An insecure or empty base URL is `config_invalid_base_url`.
		/// A missing or invalid environment id is `config_invalid_environment_id`.
		/// No unexpired bearer, a path that could select another authority, and a
		/// browser navigation get the `unknown-code` guidance. An empty
		/// `OnRefused` leaves refusals on `OnComplete`.
		void Send(Rest::FRestRequest Request, FHttpComplete OnComplete, FRestRefused OnRefused)
		{
			const std::string Token = Tokens ? Tokens() : std::string();
			std::string Error;
			std::string Code;
			if (Request.bNavigation) Error = "This operation is a browser navigation: open its URL instead of sending it.";
			else if (!IsSecureHttpUrl(Options.BaseUrl))
			{
				Error = "Haiven is not configured with a secure absolute base URL.";
				Code = "config_invalid_base_url";
			}
			else if (!Rest::BindEnvironmentId(Request, Options.EnvironmentId))
			{
				Error = "This request needs the environment id from Studio, such as 100427-k3f9x2m7q4wd. Configure the client with it.";
				Code = haiven::wire::SdkErrorCode::kConfigInvalidEnvironmentId.value();
			}
			else if (!IsRelativePath(Request.Path)) Error = "A request path must be relative to the base URL.";
			else if (Token.empty()) Error = "No unexpired Haiven access token is available.";
			if (!Error.empty())
			{
				if (OnRefused)
				{
					OnRefused(MakeError(haiven::wire::Surface::Sdk, std::move(Code), std::move(Error)));
					return;
				}
				FHttpResponse Failed;
				Failed.Error = std::move(Error);
				OnComplete(Failed);
				return;
			}

			FHttpRequest Http;
			Http.Method = Request.Method;
			Http.Url = Options.BaseUrl + Request.Path;
			Http.Headers = {
				{"Accept", "application/json"},
				{"Authorization", "Bearer " + Token},
				{"X-Haiven-SDK", "cpp/0.1.0-preview.3"},  // x-release-please-version
			};
			if (!Options.AppId.empty()) Http.Headers.emplace_back("X-Haiven-App-ID", Options.AppId);
			if (!Request.ContentType.empty()) Http.Headers.emplace_back("Content-Type", Request.ContentType);
			Http.Body = Request.Body;
			Transport.Send(std::move(Http), std::move(OnComplete));
		}

		/// The absolute URL of a built request, with the game read from EnvironmentId.
		/// Returns an empty string when a game route cannot read a valid environment id.
		std::string Url(const Rest::FRestRequest& Request) const
		{
			Rest::FRestRequest Resolved = Request;
			if (!Rest::BindEnvironmentId(Resolved, Options.EnvironmentId)) return {};
			return Options.BaseUrl + Resolved.Path;
		}

	private:
		/// A path never selects an authority: this client adds the bearer to every
		/// request, so `@evil.example/x` after a host-only base URL, or a
		/// scheme-relative `//evil.example`, would hand it to another host. The
		/// same rule as the Unreal subsystem's `ResolveHttpUrl`.
		static bool IsRelativePath(const std::string& Path)
		{
			return !Path.empty() && Path[0] == '/' && Path.compare(0, 2, "//") != 0
				&& Path.find("://") == std::string::npos;
		}

		IHttpTransport& Transport;
		FClientOptions Options;
		FAccessTokenSource Tokens;
	};

	/// The realtime session over the host's WebSocket.
	///
	/// Owns one `FSessionCore` per connection and moves text between it and the
	/// socket: client frames out through `SerializeClientFrame`, server frames in
	/// through `ParseServerFrame`. Set handlers on `Session()` (`OnEvent`,
	/// `OnReply`, `OnStateChanged`, ...) after `Connect`, which starts a fresh one.
	class FRealtimeClient
	{
	public:
		using FRequestIdSource = FSessionCore::FRequestIdSource;

		FRealtimeClient(IWebSocketTransport& InTransport, FClientOptions InOptions, FAccessTokenSource InTokens,
			FRequestIdSource InRequestIds)
			: Transport(InTransport)
			, Options(std::move(InOptions))
			, Tokens(std::move(InTokens))
			, RequestIds(std::move(InRequestIds))
		{
		}

		/// Opens the socket. False, without connecting, when the realtime URL is
		/// not secure or no bearer is available to authenticate with.
		bool Connect(std::string& OutError)
		{
			if (!IsSecureRealtimeUrl(Options.RealtimeUrl))
			{
				OutError = "The realtime URL must use WSS (loopback WS is allowed for development).";
				return false;
			}
			if (!Tokens || Tokens().empty())
			{
				OutError = "No unexpired Haiven access token is available.";
				return false;
			}

			const std::uint64_t Connection = ++Generation;
			// The new session is installed before the old one hears anything, so a
			// completion that retries from the old session's `Closed` lands on the
			// new one. The local keeps the old session alive while its own
			// completions run, even if one of them connects again.
			const std::shared_ptr<FSessionCore> Previous = std::move(Core);
			Core = std::make_shared<FSessionCore>(
				// A replaced session can still be writing, for instance the rest of
				// its queue after a reply's completion connected again. The
				// transport now carries the new connection, whose first frame must
				// be its own auth, so only the current session writes.
				[this, Connection](const FClientFrame& Frame) { if (Connection == Generation) Write(Frame); },
				Tokens,
				RequestIds);

			FWebSocketEvents Events;
			// A socket from an earlier `Connect` may still deliver; only the
			// current one reaches the current session.
			Events.OnOpen = [this, Connection]
			{
				if (Connection != Generation || !Core) return;
				const std::shared_ptr<FSessionCore> Current = Core;
				Current->Opened();
			};
			Events.OnText = [this, Connection](const std::string& Text) { if (Connection == Generation) Receive(Text); };
			Events.OnClosed = [this, Connection](int Code, const std::string& Reason)
			{
				if (Connection != Generation || !Core) return;
				const std::shared_ptr<FSessionCore> Current = Core;
				Current->Closed(Code, Reason);
			};
			Transport.Connect(Options.RealtimeUrl, std::move(Events));
			// The earlier socket no longer reaches its session, so nothing will
			// answer what is still waiting on it.
			if (Previous) Previous->AbandonRequests();
			return true;
		}

		/// The current connection's session; `Connect` first.
		FSessionCore& Session()
		{
			if (!Core) throw std::logic_error("haiven: connect before using the realtime session");
			return *Core;
		}

		bool IsConnected() const { return Core != nullptr && Core->GetState() != ESessionState::Closed; }

		/// Sends a request, queued until the session is ready; returns its requestId.
		std::string Send(std::string Type, std::optional<std::string> PayloadJson = std::nullopt)
		{
			return Session().Send(std::move(Type), std::move(PayloadJson));
		}

		/// Sends a request the generated builders made (`Haiven::Ws::ChatSend`, ...).
		std::string Send(const Ws::FWsRequest& Request) { return Send(Request.Type, Request.PayloadJson); }

		/// Sends a request and calls `OnComplete` once it is answered, as
		/// `FRestClient::Send` does for a REST request; see `FSessionCore::Request`.
		/// A payload that is not JSON completes at once with `Unsent`, and
		/// `OnUnsendableFrame` runs, without anything being sent.
		std::string Request(std::string Type, std::optional<std::string> PayloadJson, FSessionCore::FRequestComplete OnComplete)
		{
			Session();  // throws before Connect
			// Kept alive for the call: a reply delivered from inside the write can
			// run a completion that connects again.
			const std::shared_ptr<FSessionCore> Current = Core;
			if (!OnComplete) throw std::invalid_argument("haiven: a request needs a completion");
			std::string Text;
			if (Current->GetState() != ESessionState::Closed
				&& !SerializeClientFrame(FClientFrame{Type, std::string(), PayloadJson}, Text))
			{
				if (OnUnsendableFrame) OnUnsendableFrame(FClientFrame{Type, std::string(), PayloadJson});
				FRequestResult Result;
				Result.Outcome = ERequestOutcome::Unsent;
				Result.Type = std::move(Type);
				OnComplete(Result);
				return std::string();
			}
			return Current->Request(std::move(Type), std::move(PayloadJson), std::move(OnComplete));
		}

		/// `Request` for a request the generated builders made.
		std::string Request(const Ws::FWsRequest& Built, FSessionCore::FRequestComplete OnComplete)
		{
			return Request(Built.Type, Built.PayloadJson, std::move(OnComplete));
		}

		/// Gives up on one request the host stopped waiting for; see `FSessionCore::Abandon`.
		/// No-op before `Connect`.
		void Abandon(const std::string& RequestId)
		{
			if (const std::shared_ptr<FSessionCore> Current = Core) Current->Abandon(RequestId);
		}

		void Close(int Code = 1000, const std::string& Reason = std::string())
		{
			if (!Core) return;
			// The session this closes, kept alive through its own callbacks.
			const std::shared_ptr<FSessionCore> Current = Core;
			Transport.Close(Code, Reason);
			Current->Closed(Code, Reason);
		}

		/// Text the socket delivered that is not a frame. Dropped either way; this
		/// only makes it visible.
		std::function<void(const std::string&)> OnMalformedFrame;

		/// A client frame the session wrote whose payload is not JSON, so it was
		/// not sent.
		std::function<void(const FClientFrame&)> OnUnsendableFrame;

	private:
		void Write(const FClientFrame& Frame)
		{
			std::string Text;
			if (!SerializeClientFrame(Frame, Text))
			{
				if (OnUnsendableFrame) OnUnsendableFrame(Frame);
				return;
			}
			Transport.Send(Text);
		}

		void Receive(const std::string& Text)
		{
			if (!Core) return;
			FServerFrame Frame;
			if (!ParseServerFrame(Text, Frame))
			{
				if (OnMalformedFrame) OnMalformedFrame(Text);
				return;
			}
			// Kept alive through the session's callbacks: one may connect again,
			// which replaces `Core`.
			const std::shared_ptr<FSessionCore> Current = Core;
			Current->Receive(Frame, Text);
		}

		IWebSocketTransport& Transport;
		FClientOptions Options;
		FAccessTokenSource Tokens;
		FRequestIdSource RequestIds;
		/// Shared so a call into the session can keep it alive while a callback
		/// replaces it.
		std::shared_ptr<FSessionCore> Core;
		std::uint64_t Generation = 0;
	};
}
