#pragma once

#include "HaivenCredentialLifecycle.h"
#include "HaivenErrorGuidance.h"
#include "HaivenProtocol.h"

#include <deque>
#include <functional>
#include <optional>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <utility>

namespace Haiven
{
	enum class ESessionState
	{
		Pending,
		Authenticating,
		Ready,
		Expired,
		Closed,
	};

	/**
	 * What a socket close means for the credential that opened it. Finite and
	 * SDK-local: the server sends a close code and a reason string, and this is
	 * the part of them a game acts on.
	 */
	enum class ECloseKind
	{
		/// The connection ended for a reason unrelated to the credential: network
		/// loss, a server restart, or the caller's own close. The credential is
		/// still good, and a new socket may authenticate with it.
		Transport,
		/// `1008 unauthorized`: the server refused the credential in the handshake.
		CredentialRefused,
		/// `1008 credential_revoked`: the player or an operator revoked the game
		/// credential while the socket was open.
		CredentialRevoked,
		/// Any other `1008`, for example `parental_consent_denied`. The server
		/// refused this socket for a reason a new socket with the same credential
		/// does not change.
		Policy,
	};

	/// `websocket.StatusPolicyViolation`: every close the server makes on purpose.
	inline constexpr int PolicyViolationCloseCode = 1008;

	/// Classifies a close by its code and reason alone, identically in every SDK.
	inline ECloseKind ClassifyClose(int Code, const std::string& Reason)
	{
		if (Code != PolicyViolationCloseCode) return ECloseKind::Transport;
		if (Reason == "unauthorized") return ECloseKind::CredentialRefused;
		if (Reason == "credential_revoked") return ECloseKind::CredentialRevoked;
		return ECloseKind::Policy;
	}

	/// True when the credential will not authenticate again: discard it and run
	/// the game login handoff before opening another socket.
	inline bool CloseRequiresSignIn(ECloseKind Kind)
	{
		return Kind == ECloseKind::CredentialRefused || Kind == ECloseKind::CredentialRevoked;
	}

	/// True when a new socket may authenticate with the same credential. Only a
	/// transport close qualifies; reconnecting after any `1008` repeats the refusal.
	inline bool CloseMayReconnect(ECloseKind Kind) { return Kind == ECloseKind::Transport; }

	struct FClientFrame
	{
		std::string Type;
		std::string RequestId;
		std::optional<std::string> PayloadJson;
	};

	/// How a request made with `FSessionCore::Request` ended.
	enum class ERequestOutcome
	{
		/// A reply accepted it (`success: true`).
		Accepted,
		/// A reply refused it (`success: false`). `FRequestResult::Error` carries the code.
		Refused,
		/// The session closed, or its client connected again, before a reply.
		/// Whether the server acted on the request is unknown.
		Closed,
		/// It was never sent: its payload is not JSON (`FRealtimeClient::Request`).
		Unsent,
	};

	/// What `FSessionCore::Request` completes with: the realtime counterpart of the
	/// `FHttpResponse` a REST request completes with.
	struct FRequestResult
	{
		ERequestOutcome Outcome = ERequestOutcome::Closed;
		/// The wire type of the request.
		std::string Type;
		/// Its request id; empty when it was never sent.
		std::string RequestId;
		/// The reply, for `Accepted` and `Refused`.
		std::optional<FServerFrame> Reply;
		/// The reply's text, for `Accepted` and `Refused`: parse its `payload` as a
		/// REST caller parses a response body. Empty otherwise.
		std::string RawJson;
		/// For `Refused`: the code on the `ws` surface, with its guidance. Branch on
		/// `Code`, never on `Message`.
		std::optional<FError> Error;
		/// For `Closed`: how the session closed, when it did.
		std::optional<ECloseKind> CloseKind;
	};

	/**
	 * Engine-neutral realtime state machine. The Unreal layer owns IWebSocket,
	 * JSON conversion, and game-thread dispatch; this core owns the ordering
	 * rules which must remain identical across engine transports.
	 */
	class FSessionCore
	{
	public:
		using FWrite = std::function<void(const FClientFrame&)>;
		using FTokenSource = std::function<std::string()>;
		using FRequestIdSource = std::function<std::string()>;
		using FFrameHandler = std::function<void(const FServerFrame&, const std::string&)>;
		using FStateHandler = std::function<void(ESessionState)>;
		using FCloseHandler = std::function<void(int, const std::string&)>;
		using FCredentialActionHandler = std::function<void(ECredentialAction)>;
		using FRequestComplete = std::function<void(const FRequestResult&)>;

		FSessionCore(FWrite InWrite, FTokenSource InTokenSource, FRequestIdSource InRequestIdSource)
			: Write(std::move(InWrite))
			, TokenSource(std::move(InTokenSource))
			, RequestIdSource(std::move(InRequestIdSource))
		{
			if (!Write || !TokenSource || !RequestIdSource)
			{
				throw std::invalid_argument("haiven: session callbacks are required");
			}
		}

		ESessionState GetState() const { return State; }

		/// What the close means for the credential, once the session is closed;
		/// empty before. Set before `OnStateChanged` and `OnClosed` run.
		std::optional<ECloseKind> GetCloseKind() const { return CloseKind; }

		void Opened()
		{
			if (State == ESessionState::Closed)
			{
				throw std::logic_error("haiven: cannot open a closed session");
			}
			if (bOpened) return;
			bOpened = true;
			SetState(ESessionState::Authenticating);
			Authenticate();
		}

		std::string Send(std::string Type, std::optional<std::string> PayloadJson = std::nullopt)
		{
			if (State == ESessionState::Closed)
			{
				throw std::logic_error("haiven: send on a closed session");
			}

			FClientFrame Frame{std::move(Type), RequestIdSource(), std::move(PayloadJson)};
			const std::string RequestId = Frame.RequestId;
			if (State == ESessionState::Ready)
			{
				WriteApplication(std::move(Frame));
			}
			else
			{
				Pending.push_back(std::move(Frame));
			}
			return RequestId;
		}

		/**
		 * Sends a request and calls `OnComplete` once, when it is answered, the way
		 * a REST request completes with its response.
		 *
		 * The frame goes out exactly as `Send` would send it: queued until the
		 * session is ready, and resent when the server names it as lost to an
		 * expiry. The completion follows the request, not one write of it, so it
		 * carries whichever reply answers it first. It runs with `Accepted` or
		 * `Refused` and that reply, or with `Closed` when the session closes first
		 * (synchronously, with an empty request id, when it already has). Returns
		 * the request id, or an empty string when nothing was sent.
		 *
		 * `chat.typing` and `chat.channel.active` are answered only when refused;
		 * send them with `Send`.
		 *
		 * A completion may send, request, close or replace this session. A host
		 * that drives the core directly keeps it alive for the length of each call
		 * into it (`Receive`, `Closed`, `Request`, `AbandonRequests`), as
		 * `FRealtimeClient` does with a shared copy.
		 */
		std::string Request(std::string Type, std::optional<std::string> PayloadJson, FRequestComplete OnComplete)
		{
			if (!OnComplete) throw std::invalid_argument("haiven: a request needs a completion");
			if (State == ESessionState::Closed)
			{
				FRequestResult Result;
				Result.Outcome = ERequestOutcome::Closed;
				Result.Type = std::move(Type);
				Result.CloseKind = CloseKind;
				OnComplete(Result);
				return std::string();
			}

			FClientFrame Frame{std::move(Type), RequestIdSource(), std::move(PayloadJson)};
			const std::string RequestId = Frame.RequestId;
			// Registered before the write: a transport may deliver the reply from
			// inside it.
			Waiting[RequestId] = FWaiter{Frame.Type, std::move(OnComplete)};
			if (State == ESessionState::Ready) WriteApplication(std::move(Frame));
			else Pending.push_back(std::move(Frame));
			return RequestId;
		}

		/**
		 * Completes every request still waiting with `Closed`, leaving the session
		 * as it is. For a client that lets go of this session without closing it,
		 * such as one connecting again: nothing will answer them here.
		 */
		void AbandonRequests()
		{
			// Only locals from here on: a completion may send or request on this
			// session, and the loop must not pick those up as abandoned.
			std::unordered_map<std::string, FWaiter> Abandoned;
			Abandoned.swap(Waiting);
			const std::optional<ECloseKind> Kind = CloseKind;
			for (auto& [RequestId, Waiter] : Abandoned)
			{
				FRequestResult Result;
				Result.Outcome = ERequestOutcome::Closed;
				Result.Type = Waiter.Type;
				Result.RequestId = RequestId;
				Result.CloseKind = Kind;
				Waiter.OnComplete(Result);
			}
		}

		/**
		 * Gives up on one request: a host that stops waiting for it (a cancel or a
		 * timeout of its own) calls this so the session never sends it again. A
		 * frame not yet written is dropped from the queues. One already written is
		 * not recalled, but it leaves the set of unanswered requests, so no expiry
		 * or loss report resends it. A waiter that `Request` registered for it is
		 * dropped without being completed: the host that abandons a request has
		 * already settled it.
		 */
		void Abandon(const std::string& RequestId)
		{
			Waiting.erase(RequestId);
			EraseById(Pending, RequestId);
			EraseById(AwaitingResend, RequestId);
			EraseById(InFlight, RequestId);
		}

		void Receive(const FServerFrame& Frame, const std::string& RawJson)
		{
			if (State == ESessionState::Closed) return;
			// An application reply completes its request before any hook sees the
			// frame, so a hook that closes the session on this reply cannot turn an
			// answered request into a closed one.
			if (IsReply(Frame) && Frame.RequestId.has_value() && !Frame.RequestId->empty() && !IsControlType(Frame.Type))
			{
				CompleteRequest(Frame, RawJson);
				// The completion may have closed the session; nothing more belongs to
				// it. The caller keeps this object alive across its callbacks
				// (FRealtimeClient holds a shared copy), so reading State is safe.
				if (State == ESessionState::Closed) return;
			}
			if (OnFrame) OnFrame(Frame, RawJson);
			if (Frame.Error.has_value() && OnError)
			{
				OnError(MakeError(haiven::wire::Surface::Ws, *Frame.Error, Frame.Type));
				// The handler may have closed the session; nothing more belongs to it.
				if (State == ESessionState::Closed) return;
			}

			if (Frame.Type == AuthSuccessType)
			{
				// A server that parks outbound frames replays the handshake reply after
				// the re-auth that released it; on a ready session it changes nothing.
				if (State == ESessionState::Ready) return;
				State = ESessionState::Ready;
				FlushQueued();
				// A completion run from inside a write may have closed the session.
				if (State == ESessionState::Closed) return;
				// Observers can send synchronously. Publish readiness only after the
				// older queued/replayed frames are back on the wire, preserving order.
				if (OnStateChanged) OnStateChanged(State);
				if (OnAuthenticated) OnAuthenticated();
				return;
			}

			if (Frame.Type == AuthExpiredType)
			{
				HandleExpired(Frame);
				return;
			}

			if (Frame.Type == AuthFailureType)
			{
				// Same-socket refusal is not proof the credential is invalid. A
				// fresh first-frame handshake is the authoritative check.
				SetState(ESessionState::Expired);
				const ECredentialAction CredentialAction =
					FCredentialLifecycle::ForAuthenticationFailure(Frame.Error.value_or(""));
				if (CredentialAction != ECredentialAction::Retain && OnCredentialActionRequired)
					OnCredentialActionRequired(CredentialAction);
				if (OnAuthenticationFailed) OnAuthenticationFailed(Frame.Error.value_or(""));
				return;
			}

			if (Frame.Type == AuthExpiredDroppedType)
			{
				if (Frame.Dropped.has_value()) HandleDropped(*Frame.Dropped);
				return;
			}

			if (IsReply(Frame))
			{
				if (Frame.RequestId.has_value()) RemoveOutstanding(*Frame.RequestId);
				if (OnReply) OnReply(Frame, RawJson);
			}
			else if (OnEvent)
			{
				OnEvent(Frame, RawJson);
			}
		}

		void Closed(int Code, std::string Reason)
		{
			if (State == ESessionState::Closed) return;
			const ESessionState PreviousState = State;
			CloseKind = ClassifyClose(Code, Reason);
			SetState(ESessionState::Closed);
			Pending.clear();
			InFlight.clear();
			AwaitingResend.clear();
			AbandonRequests();
			const ECredentialSocketPhase Phase = PreviousState == ESessionState::Pending
				|| PreviousState == ESessionState::Authenticating
				? ECredentialSocketPhase::InitialAuthentication
				: ECredentialSocketPhase::Live;
			const ECredentialAction CredentialAction = FCredentialLifecycle::ForSocketClose(Phase, Code, Reason);
			if (CredentialAction != ECredentialAction::Retain && OnCredentialActionRequired)
				OnCredentialActionRequired(CredentialAction);
			if (OnError && IsErrorClose(Code, Reason)) OnError(ErrorFromClose(Code, Reason));
			if (OnClosed) OnClosed(Code, Reason);
		}

		FFrameHandler OnFrame;
		FFrameHandler OnReply;
		FFrameHandler OnEvent;
		std::function<void()> OnAuthenticated;
		std::function<void()> OnExpired;
		/// `auth.failure` on a live socket; OnCredentialActionRequired says whether to retry fresh.
		std::function<void(const std::string&)> OnAuthenticationFailed;
		FCredentialActionHandler OnCredentialActionRequired;
		FStateHandler OnStateChanged;
		FCloseHandler OnClosed;
		/// Every error the server handed this session, with its guidance: a reply
		/// or notice whose frame carries an `error` (on the `ws` surface, before the
		/// frame is acted on; `Message` is the frame type), and a close the server
		/// gave a reason for (on `ws-close`, before OnClosed). The code is the one
		/// received, unchanged.
		std::function<void(const FError&)> OnError;

	private:
		static void EraseById(std::deque<FClientFrame>& Frames, const std::string& RequestId)
		{
			for (auto It = Frames.begin(); It != Frames.end();)
			{
				if (It->RequestId == RequestId) It = Frames.erase(It);
				else ++It;
			}
		}

		struct FWaiter
		{
			std::string Type;
			FRequestComplete OnComplete;
		};

		/// Completes the request this reply answers, if one is waiting.
		/// Session control frames: never the reply to a request made with `Request`.
		static bool IsControlType(const std::string& Type)
		{
			return Type == AuthSuccessType || Type == AuthExpiredType || Type == AuthFailureType
				|| Type == AuthExpiredDroppedType;
		}

		void CompleteRequest(const FServerFrame& Frame, const std::string& RawJson)
		{
			const auto Found = Waiting.find(*Frame.RequestId);
			if (Found == Waiting.end()) return;
			FWaiter Waiter = std::move(Found->second);
			Waiting.erase(Found);
			FRequestResult Result;
			Result.Outcome = Frame.Success == true ? ERequestOutcome::Accepted : ERequestOutcome::Refused;
			Result.Type = Waiter.Type;
			Result.RequestId = *Frame.RequestId;
			Result.Reply = Frame;
			Result.RawJson = RawJson;
			if (Result.Outcome == ERequestOutcome::Refused)
			{
				Result.Error = MakeError(haiven::wire::Surface::Ws, Frame.Error.value_or(""), Frame.Type);
			}
			Waiter.OnComplete(Result);
		}

		void Authenticate()
		{
			Write(FClientFrame{AuthType, RequestIdSource(), TokenSource()});
		}

		void WriteApplication(FClientFrame Frame)
		{
			InFlight.push_back(Frame);
			Write(Frame);
		}

		/// Removes and returns the unanswered request with this id, if any.
		std::optional<FClientFrame> TakeInFlight(const std::string& RequestId)
		{
			for (auto It = InFlight.begin(); It != InFlight.end(); ++It)
			{
				if (It->RequestId != RequestId) continue;
				FClientFrame Frame = std::move(*It);
				InFlight.erase(It);
				return Frame;
			}
			return std::nullopt;
		}

		/// Only what the server names is resent. A request it accepted before the
		/// lapse has its reply parked and replayed, so resending it would duplicate
		/// it (SDK-RECOVERY-2/3).
		void HandleExpired(const FServerFrame& Frame)
		{
			if (Frame.RequestId.has_value() && !Frame.RequestId->empty())
			{
				if (std::optional<FClientFrame> Refused = TakeInFlight(*Frame.RequestId))
				{
					AwaitingResend.push_back(std::move(*Refused));
				}
			}
			// One re-auth per episode, on the same socket.
			if (State == ESessionState::Expired) return;
			SetState(ESessionState::Expired);
			if (OnExpired) OnExpired();
			Authenticate();
		}

		/// The overflow half of an expiry. It arrives after the auth.success that
		/// ended the episode, so what it names goes out at once (SDK-RECOVERY-4/5).
		void HandleDropped(const FDroppedFrames& Report)
		{
			std::deque<FClientFrame> Named;
			for (const std::string& RequestId : Report.RequestIds)
			{
				if (std::optional<FClientFrame> Dropped = TakeInFlight(RequestId))
				{
					Named.push_back(std::move(*Dropped));
				}
			}
			// A truncated list is a sample: every request still unanswered is suspect.
			// Read before resending, because a resend is in flight again.
			std::deque<FClientFrame> Suspect;
			if (Report.bTruncated) Suspect.swap(InFlight);
			// Held for resend first and written from there, so a request abandoned
			// from inside an earlier write is not sent; still held when the session
			// is not usable, until the next auth.success.
			for (FClientFrame& Frame : Named) AwaitingResend.push_back(std::move(Frame));
			for (FClientFrame& Frame : Suspect) AwaitingResend.push_back(std::move(Frame));
			FlushQueued();
		}

		/// Writes the held frames while the session is ready: requests to resend
		/// first, then those queued before the handshake. Each is taken from its
		/// queue only as it is written. A transport may deliver a reply from inside
		/// a write, and the completion that reply runs may abandon a later request,
		/// close the session, or let it lapse: an abandoned frame is then no longer
		/// queued, and the rest wait for the next auth.success.
		void FlushQueued()
		{
			while (State == ESessionState::Ready)
			{
				std::deque<FClientFrame>& From = AwaitingResend.empty() ? Pending : AwaitingResend;
				if (From.empty()) return;
				FClientFrame Frame = std::move(From.front());
				From.pop_front();
				WriteApplication(std::move(Frame));
			}
		}

		void RemoveOutstanding(const std::string& RequestId)
		{
			for (auto It = InFlight.begin(); It != InFlight.end(); ++It)
			{
				if (It->RequestId != RequestId) continue;
				InFlight.erase(It);
				return;
			}
			// A late reply can arrive for a request held for resend before re-auth
			// succeeds. Do not replay work already answered.
			for (auto It = AwaitingResend.begin(); It != AwaitingResend.end(); ++It)
			{
				if (It->RequestId != RequestId) continue;
				AwaitingResend.erase(It);
				return;
			}
		}

		void SetState(ESessionState NewState)
		{
			if (State == NewState) return;
			State = NewState;
			if (OnStateChanged) OnStateChanged(State);
		}

		FWrite Write;
		FTokenSource TokenSource;
		FRequestIdSource RequestIdSource;
		std::deque<FClientFrame> Pending;
		/// Written and not yet answered, oldest first.
		std::deque<FClientFrame> InFlight;
		/// Refused or dropped requests, written again after the next auth.success.
		std::deque<FClientFrame> AwaitingResend;
		ESessionState State = ESessionState::Pending;
		std::optional<ECloseKind> CloseKind;
		bool bOpened = false;
		/// Requests made with `Request`, by request id, until a reply or a close completes them.
		std::unordered_map<std::string, FWaiter> Waiting;
	};
}
