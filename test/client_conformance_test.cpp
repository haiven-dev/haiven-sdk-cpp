// Runner #3 of the client corpus: the C++ SDK against a scripted server.
//
// gaming-client/v0 (conformance/gaming-client/v0 in this repository) scripts
// exactly the frames a server sends. This drives `Haiven::FRealtimeClient`
// over a scripted socket, so each frame crosses the same text boundary a real one
// does: the client serializes what `FSessionCore` writes, and parses what the
// "server" delivers, with the SDK's own `HaivenFrames.h`. The runner then reads
// the sent text back and asserts what was written, what was handed up, and what
// the session asked of the credential owner (SDK-CREDENTIAL). No
// engine and no network: the same scenarios the TypeScript, C# and GDScript
// runners execute.
//
// A `configure` step resolves a game's configuration with `Haiven::ResolveConfig`,
// and an `expect_guidance` step reads the guidance on the latest error the SDK
// handed over for a surface and code: one the session raised on `OnError`, or
// the one configuration refused.

#include "HaivenClient.h"
#include "HaivenConfig.h"
#include "HaivenErrorGuidance.h"
#include "HaivenProtocol.h"
#include "HaivenSessionCore.h"
#include "conformance/Json.h"

#include <cstddef>
#include <fstream>
#include <iostream>
#include <map>
#include <optional>
#include <set>
#include <sstream>
#include <string>
#include <vector>

using HaivenConformance::FJson;

namespace
{
	/// The names this runner answers to in a scenario's `waivers`: the C++ SDK's
	/// own (`gaming/cpp`), and Unreal's, whose session core is this SDK.
	constexpr const char* Runner = "cpp";
	constexpr const char* Profile = "gaming/cpp";
	constexpr const char* EngineRunner = "unreal-automation";
	constexpr const char* EngineProfile = "gaming/unreal";

	const char* StateName(Haiven::ESessionState State)
	{
		switch (State)
		{
			case Haiven::ESessionState::Pending:
			case Haiven::ESessionState::Authenticating:
				return "pending";
			case Haiven::ESessionState::Ready:
				return "authenticated";
			case Haiven::ESessionState::Expired:
				return "expired";
			case Haiven::ESessionState::Closed:
				return "closed";
		}
		return "unknown";
	}

	/// Replaces every `{"ref": alias}` with the request id bound to that alias.
	std::optional<FJson> Resolve(const FJson& Value, const std::map<std::string, std::string>& Bound)
	{
		if (Value.Kind == FJson::EKind::Object && Value.Members.size() == 1 && Value.Members[0].first == "ref")
		{
			const auto Found = Bound.find(Value.Members[0].second.String);
			if (Found == Bound.end()) return std::nullopt;
			return FJson::MakeString(Found->second);
		}
		FJson Copy = Value;
		for (auto& Member : Copy.Members)
		{
			std::optional<FJson> Resolved = Resolve(Member.second, Bound);
			if (!Resolved) return std::nullopt;
			Member.second = std::move(*Resolved);
		}
		for (FJson& Item : Copy.Items)
		{
			std::optional<FJson> Resolved = Resolve(Item, Bound);
			if (!Resolved) return std::nullopt;
			Item = std::move(*Resolved);
		}
		return Copy;
	}

	/// The corpus name of a credential action.
	const char* ActionName(Haiven::ECredentialAction Action)
	{
		switch (Action)
		{
			case Haiven::ECredentialAction::Clear:
				return "clear";
			case Haiven::ECredentialAction::RetryFreshSocket:
				return "retryFreshSocket";
			case Haiven::ECredentialAction::Retain:
				return "retain";
		}
		return "unknown";
	}

	/// The token the runner gives the session for a credential a scenario names:
	/// `original`, the one its first socket starts with, or `handedOff`, the one a
	/// new handoff returns. Null for any other name.
	const char* CredentialToken(const std::string& Name)
	{
		if (Name == "original") return "scripted-token";
		if (Name == "handedOff") return "handed-off-token";
		return nullptr;
	}

	/// The suite's spelling of a guidance surface, or false for one it does not name.
	bool ParseSurface(const std::string& Name, haiven::wire::Surface& Out)
	{
		using haiven::wire::Surface;
		for (Surface Candidate : {Surface::Rest, Surface::HttpStatus, Surface::Ws, Surface::WsClose, Surface::Sdk})
		{
			if (haiven::wire::SurfaceName(Candidate) == Name)
			{
				Out = Candidate;
				return true;
			}
		}
		return false;
	}

	/// What an `expect_guidance` step asserts of the error it found, never its wording.
	std::string CheckGuidance(const Haiven::FError& Error, const FJson& Step, const std::string& Environment)
	{
		const std::string Code = Step.StringOr("code");
		if (Error.Code != Code) return "the error's code changed to " + Error.Code;
		const haiven::wire::ErrorGuidance& Guidance = Error.Guidance;
		if (Guidance.id != Step.StringOr("id")) return "guidance " + std::string(Guidance.id);
		if (const FJson* Action = Step.Find("action"); Action != nullptr && haiven::wire::ActionName(Guidance.action) != Action->String)
		{
			return "guidance action " + std::string(haiven::wire::ActionName(Guidance.action));
		}
		if (const FJson* Recognised = Step.Find("recognised");
			Recognised != nullptr && Recognised->Kind == FJson::EKind::Bool && Error.bRecognised != Recognised->Bool)
		{
			return Error.bRecognised ? "the code reports itself recognised" : "the code reports itself unrecognised";
		}
		if (Guidance.next_step.find_first_not_of(" \t\r\n") == std::string_view::npos) return "an empty next step";
		const std::string Url = haiven::wire::DocsUrl(Guidance, Environment);
		if (Url.rfind("https://", 0) != 0) return "docs URL " + Url + " is not absolute https";
		const haiven::wire::guidance_data::Record* Record = haiven::wire::guidance_data::FindRecord(Guidance.id);
		if (Record == nullptr) return "guidance " + std::string(Guidance.id) + " is not in the registry";
		if (Url.size() < Record->docs.size() || Url.compare(Url.size() - Record->docs.size(), Record->docs.size(), Record->docs) != 0)
		{
			return "docs URL " + Url + " does not end in " + std::string(Record->docs);
		}
		for (const char* Name : {"original", "handedOff"})
		{
			const std::string Token = CredentialToken(Name);
			if (Guidance.next_step.find(Token) != std::string_view::npos) return "the next step carries a credential";
			if (Url.find(Token) != std::string::npos) return "the docs URL carries a credential";
		}
		return "";
	}

	/// A socket whose far end is the scenario: it records what the client sends
	/// and delivers what the scenario serves.
	class FScriptedSocket final : public Haiven::IWebSocketTransport
	{
	public:
		void Connect(const std::string&, Haiven::FWebSocketEvents InEvents) override { Events = std::move(InEvents); }
		void Send(const std::string& Text) override { Sent.push_back(Text); }
		void Close(int, const std::string&) override {}

		Haiven::FWebSocketEvents Events;
		std::vector<std::string> Sent;
	};

	/// Runs one scenario; returns the failure, or an empty string.
	std::string RunScenario(const FJson& Scenario)
	{
		FScriptedSocket Socket;
		int Counter = 0;
		std::string Token = CredentialToken("original");
		Haiven::FClientOptions Options;
		Options.RealtimeUrl = "wss://scripted.invalid/v0";
		Haiven::FRealtimeClient Client(
			Socket, Options, [&] { return Token; }, [&] { return "rq-" + std::to_string(++Counter); });
		std::string Unparsed;
		Client.OnMalformedFrame = [&](const std::string& Text) { Unparsed = Text; };
		std::vector<Haiven::FServerFrame> Delivered;
		// What the sessions asked of the credential owner, in order.
		std::vector<Haiven::ECredentialAction> Asked;
		std::size_t Answered = 0;
		// Every error the sessions handed over, in order, and the one the latest
		// `configure` refused, for `expect_guidance`.
		std::vector<Haiven::FError> Errors;
		std::optional<Haiven::FError> Refused;
		// The environment a `configure` step resolved; its docs origin prefixes docs URLs.
		std::string Environment;
		// Each connection is a new session over the same scripted socket, which
		// keeps one record of everything written.
		const auto Connect = [&](std::string& OutError)
		{
			if (!Client.Connect(OutError)) return false;
			Haiven::FSessionCore& Session = Client.Session();
			Session.OnFrame = [&](const Haiven::FServerFrame& Frame, const std::string&) { Delivered.push_back(Frame); };
			Session.OnCredentialActionRequired = [&](Haiven::ECredentialAction Action) { Asked.push_back(Action); };
			Session.OnError = [&](const Haiven::FError& Error) { Errors.push_back(Error); };
			return true;
		};
		std::string ConnectError;
		if (!Connect(ConnectError)) return "connect: " + ConnectError;
		const std::vector<std::string>& Written = Socket.Sent;

		std::map<std::string, std::string> Bound;
		std::size_t Read = 0;
		std::size_t Seen = 0;
		const FJson* Steps = Scenario.Find("steps");
		if (Steps == nullptr || Steps->Kind != FJson::EKind::Array) return "no steps";

		for (std::size_t Index = 0; Index < Steps->Items.size(); ++Index)
		{
			const FJson& Step = Steps->Items[Index];
			const std::string Verb = Step.StringOr("do");
			const std::string At = "step " + std::to_string(Index + 1) + " (" + Verb + ")";

			if (Verb == "open")
			{
				Socket.Events.OnOpen();
			}
			else if (Verb == "call")
			{
				std::optional<std::string> Payload;
				if (const FJson* Body = Step.Find("payload"); Body != nullptr) Payload = Body->Dump();
				Client.Session().Send(Step.StringOr("type"), Payload);
			}
			else if (Verb == "serve")
			{
				const FJson* Frame = Step.Find("frame");
				if (Frame == nullptr) return At + ": no frame";
				std::optional<FJson> Resolved = Resolve(*Frame, Bound);
				if (!Resolved) return At + ": a ref names nothing bound";
				Socket.Events.OnText(Resolved->Dump());
				if (!Unparsed.empty()) return At + ": the frame does not parse";
			}
			else if (Verb == "expectSent")
			{
				if (Read >= Written.size()) return At + ": expected a " + Step.StringOr("type") + " and nothing was written";
				FJson Frame;
				std::string Error;
				if (!FJson::Parse(Written[Read++], Frame, Error) || !Frame.IsObject()) return At + ": wrote text that is not JSON";
				const std::string Type = Frame.StringOr("type");
				const std::string RequestId = Frame.StringOr("requestId");
				if (Type != Step.StringOr("type")) return At + ": wrote " + Type;
				if (const FJson* Bind = Step.Find("bind"); Bind != nullptr) Bound[Bind->String] = RequestId;
				if (const FJson* Same = Step.Find("same"); Same != nullptr)
				{
					const auto Found = Bound.find(Same->String);
					if (Found == Bound.end() || Found->second != RequestId)
					{
						return At + ": wrote " + RequestId + ", not " + Same->String;
					}
				}
				if (const FJson* Credential = Step.Find("credential"); Credential != nullptr)
				{
					const char* Expected = CredentialToken(Credential->String);
					if (Expected == nullptr) return At + ": unknown credential " + Credential->String;
					const FJson* Payload = Frame.Find("payload");
					const std::string Offered = Payload == nullptr ? "(none)"
						: Payload->Kind == FJson::EKind::String ? Payload->String
						: Payload->Dump();
					if (Offered != Expected) return At + ": offered " + Offered + ", not the " + Credential->String + " credential";
				}
			}
			else if (Verb == "expectQuiet")
			{
				if (Read < Written.size()) return At + ": also wrote " + Written[Read];
			}
			else if (Verb == "expectState")
			{
				const std::string State = StateName(Client.Session().GetState());
				if (State != Step.StringOr("state")) return At + ": is " + State;
			}
			else if (Verb == "expectDelivered")
			{
				const std::string Type = Step.StringOr("type");
				std::size_t Found = Seen;
				while (Found < Delivered.size() && Delivered[Found].Type != Type) ++Found;
				if (Found == Delivered.size()) return At + ": no " + Type + " was handed to the caller";
				const Haiven::FServerFrame& Frame = Delivered[Found];
				Seen = Found + 1;
				if (const FJson* Error = Step.Find("error"); Error != nullptr && Frame.Error != Error->String)
				{
					return At + ": error " + Frame.Error.value_or("(none)");
				}
			}
			else if (Verb == "close")
			{
				const FJson* Code = Step.Find("code");
				if (Code == nullptr) return At + ": no code";
				Socket.Events.OnClosed(static_cast<int>(Code->Number), Step.StringOr("reason"));
			}
			else if (Verb == "reconnect")
			{
				const std::string Credential = Step.StringOr("credential");
				if (Credential == "handedOff") Token = CredentialToken("handedOff");
				else if (Credential != "kept") return At + ": unknown credential " + Credential;
				Client.Close();
				std::string Error;
				if (!Connect(Error)) return At + ": " + Error;
			}
			else if (Verb == "rest")
			{
				// The C++ SDK only builds REST requests: the host's transport receives
				// every response, so evaluating ForHttpStatus or ErrorFromHttpResponse
				// here would prove only a helper. The suite waives rest scenarios for
				// C++; Unreal's runner drives its subsystem's REST response path instead.
				return At + ": the C++ SDK has no REST response handling to drive";
			}
			else if (Verb == "configure")
			{
				const FJson* Values = Step.Find("config");
				if (Values == nullptr || !Values->IsObject()) return At + ": no config";
				Haiven::FConfig Config;
				Config.Environment = Values->StringOr("environment");
				Config.IntegrationId = Values->StringOr("integration_id");
				Config.RedirectUri = Values->StringOr("redirect_uri");
				Config.ApiBaseUrl = Values->StringOr("api_base_url");
				// Resolving is the whole of construction here: a pure function of the
				// configuration, with no transport to send on, so no request can leave.
				const std::size_t WrittenBefore = Written.size();
				Haiven::FResolvedConfig Resolved;
				Haiven::FError Error;
				const bool bResolved = Haiven::ResolveConfig(Config, Resolved, Error);
				if (Written.size() != WrittenBefore) return At + ": configuring wrote to the socket";
				if (const FJson* Expected = Step.Find("error"); Expected != nullptr)
				{
					if (bResolved) return At + ": configuration was not refused";
					if (Error.Code != Expected->String) return At + ": refused with " + Error.Code;
					if (Error.Surface != haiven::wire::Surface::Sdk) return At + ": refused on another surface";
					Refused = Error;
				}
				else
				{
					if (!bResolved) return At + ": refused with " + Error.Code;
					Environment = Resolved.Environment;
					if (const FJson* Urls = Step.Find("urls"); Urls != nullptr)
					{
						const std::pair<const char*, const std::string*> Derived[] = {
							{"rest", &Resolved.RestUrl},
							{"realtime", &Resolved.RealtimeUrl},
							{"sign_in", &Resolved.SignInUrl},
							{"exchange", &Resolved.ExchangeUrl},
						};
						for (const auto& Url : Derived)
						{
							if (*Url.second != Urls->StringOr(Url.first))
								return At + ": derived " + Url.first + " " + *Url.second;
						}
					}
				}
			}
			else if (Verb == "expect_guidance")
			{
				haiven::wire::Surface Surface = haiven::wire::Surface::Sdk;
				if (!ParseSurface(Step.StringOr("surface"), Surface)) return At + ": unknown surface " + Step.StringOr("surface");
				const std::string Code = Step.StringOr("code");
				const Haiven::FError* Found = nullptr;
				if (Surface == haiven::wire::Surface::Sdk)
				{
					if (Refused.has_value() && Refused->Code == Code) Found = &*Refused;
				}
				else
				{
					for (auto Error = Errors.rbegin(); Error != Errors.rend() && Found == nullptr; ++Error)
					{
						if (Error->Surface == Surface && Error->Code == Code) Found = &*Error;
					}
				}
				if (Found == nullptr) return At + ": no " + Step.StringOr("surface") + " error " + Code + " was handed to the caller";
				const std::string Failure = CheckGuidance(*Found, Step, Environment);
				if (!Failure.empty()) return At + ": " + Failure;
			}
			else if (Verb == "expectCredential")
			{
				const std::string Expected = Step.StringOr("action");
				if (Expected == "retain")
				{
					if (Answered < Asked.size()) return At + ": asked to " + ActionName(Asked[Answered]);
				}
				else
				{
					if (Answered >= Asked.size()) return At + ": asked nothing";
					const std::string Action = ActionName(Asked[Answered++]);
					if (Action != Expected) return At + ": asked to " + Action;
				}
			}
			else
			{
				return At + ": unknown step";
			}
		}
		return "";
	}
}

int main(int Argc, char** Argv)
{
	if (Argc != 2)
	{
		std::cout << "FAIL usage: client_conformance_test <gaming-client suite.json>" << std::endl;
		return 1;
	}
	std::ifstream File(Argv[1]);
	if (!File)
	{
		std::cout << "FAIL could not open the suite at " << Argv[1] << std::endl;
		return 1;
	}
	std::ostringstream Raw;
	Raw << File.rdbuf();
	FJson Suite;
	std::string ParseError;
	if (!FJson::Parse(Raw.str(), Suite, ParseError) || !Suite.IsObject())
	{
		std::cout << "FAIL could not read the suite: " << ParseError << std::endl;
		return 1;
	}

	const std::set<std::string> Claimed = {Runner, Profile, EngineRunner, EngineProfile, Suite.StringOr("lifecycle")};
	std::vector<std::string> Failures;
	int Ran = 0;
	if (const FJson* Scenarios = Suite.Find("scenarios"); Scenarios != nullptr && Scenarios->Kind == FJson::EKind::Array)
	{
		for (const FJson& Scenario : Scenarios->Items)
		{
			const std::string Id = Scenario.StringOr("id");
			bool bWaived = false;
			if (const FJson* Waivers = Scenario.Find("waivers"); Waivers != nullptr && Waivers->IsObject())
			{
				for (const auto& Waiver : Waivers->Members)
				{
					if (Claimed.count(Waiver.first) == 0) continue;
					std::cout << "waived " << Id << ": " << Waiver.second.String << std::endl;
					bWaived = true;
				}
			}
			if (bWaived) continue;
			++Ran;
			const std::string Failure = RunScenario(Scenario);
			if (!Failure.empty()) Failures.push_back(Id + ": " + Failure);
		}
	}

	if (Ran == 0) Failures.push_back("the suite has no scenario this runner can run");
	for (const std::string& Failure : Failures) std::cout << "FAIL " << Failure << std::endl;
	if (!Failures.empty()) return 1;
	std::cout << "ok   C++ client conformance (gaming-client/v0), " << Ran << " scenarios" << std::endl;
	return 0;
}
