// Error guidance and configuration, without an engine or a network.
//
// The client corpus (client_conformance_test.cpp) proves what the session
// hands over. This pins the lookup order, the docs URL, the REST error envelope,
// the config file, and every refusal `ResolveConfig` makes.
#include "HaivenClient.h"
#include "HaivenConfig.h"
#include "HaivenErrorGuidance.h"
#include "HaivenHandoffCore.h"

#include <iostream>
#include <string>
#include <type_traits>
#include <utility>
#include <vector>

namespace
{
	std::vector<std::string> Failures;

	void Check(const char* What, bool Condition)
	{
		if (!Condition) Failures.emplace_back(What);
	}

	bool EndsWith(const std::string& Value, std::string_view Suffix)
	{
		return Value.size() >= Suffix.size() && Value.compare(Value.size() - Suffix.size(), Suffix.size(), Suffix) == 0;
	}

	void Lookup()
	{
		using haiven::wire::Action;
		using haiven::wire::GuidanceFor;
		using haiven::wire::Surface;
		Check("a ws code maps to its record", GuidanceFor(Surface::Ws, "invalid_token").id == "credential.refused");
		Check("the record carries its action", GuidanceFor(Surface::Ws, "invalid_token").action == Action::SignInAgain);
		Check("a close is keyed by code and reason",
			GuidanceFor(Surface::WsClose, haiven::wire::CloseCode(1013, "auth_unavailable")).id == "server.auth-unavailable");
		Check("a reason picks its own mapping",
			GuidanceFor(Surface::Rest, "invalid_handoff_request", "redirect_not_allowed").id == "sign-in.redirect-not-registered");
		Check("an unmapped reason falls back to the code's mapping",
			GuidanceFor(Surface::Rest, "invalid_handoff_request", "minted_later").id
				== GuidanceFor(Surface::Rest, "invalid_handoff_request").id);
		Check("an unknown code gets the fallback", GuidanceFor(Surface::Ws, "minted_after_this_build").id == "unknown-code");
		Check("an unknown code is not recognised", !haiven::wire::IsRecognised(Surface::Ws, "minted_after_this_build"));
		Check("a known code is recognised", haiven::wire::IsRecognised(Surface::Sdk, "redirect_uri_localhost"));
		Check("a status without an envelope has guidance", GuidanceFor(Surface::HttpStatus, "503").id == "server.unavailable");

		const haiven::wire::ErrorGuidance& Guidance = GuidanceFor(Surface::Ws, "not_channel_member");
		Check("the sandbox docs URL is absolute https",
			haiven::wire::DocsUrl(Guidance, "sandbox").rfind("https://docs.sbx.haiven.gg/", 0) == 0);
		Check("the staging docs URL follows the environment",
			haiven::wire::DocsUrl(Guidance, "staging").rfind("https://docs.haiven.gg/", 0) == 0);
		Check("an unavailable environment uses the default docs",
			haiven::wire::DocsUrl(Guidance, "production") == haiven::wire::DocsUrl(Guidance));
		Check("the docs URL ends in the record's path", EndsWith(haiven::wire::DocsUrl(Guidance, "moon"), Guidance.docs_path));
	}

	void Errors()
	{
		using haiven::wire::Surface;
		const Haiven::FError Envelope = Haiven::ErrorFromHttpResponse(
			400, R"({"code":"invalid_handoff_request","message":"no","reason":"redirect_not_allowed"})");
		Check("an envelope is keyed on the rest surface", Envelope.Surface == Surface::Rest);
		Check("an envelope keeps its code", Envelope.Code == "invalid_handoff_request");
		Check("an envelope keeps its reason", Envelope.Reason == "redirect_not_allowed");
		Check("an envelope keeps its status", Envelope.Status == 400);
		Check("an envelope's reason picks the guidance", Envelope.Guidance.id == "sign-in.redirect-not-registered");

		const Haiven::FError Bare = Haiven::ErrorFromHttpResponse(503, "<html>busy</html>");
		Check("a body without an envelope is keyed by status", Bare.Surface == Surface::HttpStatus && Bare.Code == "503");
		const Haiven::FError Unreached = Haiven::ErrorFromHttpResponse(0, "", "timed out");
		Check("no response is transport_unreachable", Unreached.Surface == Surface::Sdk && Unreached.Code == "transport_unreachable");

		const Haiven::FError Unknown = Haiven::ErrorFromHttpResponse(409, R"({"code":"minted_later","message":"m"})");
		Check("an unknown REST code keeps its value", Unknown.Code == "minted_later" && !Unknown.bRecognised);
		Check("an unknown REST code gets the fallback", Unknown.Guidance.id == "unknown-code");

		const std::string Line = Haiven::DescribeError(Haiven::ErrorFromClose(1008, "unauthorized"), "sandbox");
		Check("the log line leads with the code", Line.rfind("haiven[1008:unauthorized]: ", 0) == 0);
		Check("the log line carries the next step and docs URL",
			Line.find(" | next: ") != std::string::npos && Line.find(" | https://docs.sbx.haiven.gg/") != std::string::npos);
		Check("a normal close is not an error", !Haiven::IsErrorClose(1000, "client disconnect"));
		Check("a local close is not an error", !Haiven::IsErrorClose(1006, "connection reset"));
		Check("a policy close with a reason is an error", Haiven::IsErrorClose(1008, "unauthorized"));
	}

	/// Answers every request with one scripted completion, as a host transport would.
	class FScriptedHttp final : public Haiven::IHttpTransport
	{
	public:
		void Send(Haiven::FHttpRequest, Haiven::FHttpComplete OnComplete) override
		{
			++Sent;
			OnComplete(Reply);
		}

		Haiven::FHttpResponse Reply;
		int Sent = 0;
	};

	/// FRestClient's own refusals keep their SDK code through OnRefused; only a
	/// transport's status 0 is transport_unreachable. The same split as the
	/// Unreal subsystem's REST path.
	void RestRefusals()
	{
		using haiven::wire::Surface;
		FScriptedHttp Http;
		Http.Reply.Error = "timed out";
		Haiven::FClientOptions Options;
		Options.BaseUrl = "https://sbx.haiven.gg/v0";
		std::string Token;
		Haiven::Rest::FRestRequest Request;
		Request.Method = "GET";
		Request.Path = "/apps/tags";
		int Completed = 0;
		Haiven::FHttpResponse Got;
		std::vector<Haiven::FError> Refused;
		const auto Keep = [&](const Haiven::FHttpResponse& Response) { ++Completed; Got = Response; };
		const auto Refuse = [&](const Haiven::FError& Error) { Refused.push_back(Error); };

		Haiven::FRestClient Client(Http, Options, [&] { return Token; });
		Client.Send(Request, Keep, Refuse);
		Check("no token is refused without a request", Http.Sent == 0 && Completed == 0 && Refused.size() == 1);
		if (Refused.size() == 1)
		{
			const Haiven::FError& NoToken = Refused.back();
			Check("no token keeps an empty SDK code", NoToken.Surface == Surface::Sdk && NoToken.Code.empty());
			Check("no token gets the unknown-code guidance", NoToken.Guidance.id == "unknown-code" && !NoToken.bRecognised);
			Check("no token says why", !NoToken.Message.empty() && NoToken.Status == 0);
		}
		Client.Send(Request, Keep);
		Check("without OnRefused a refusal still completes with status 0",
			Http.Sent == 0 && Completed == 1 && Got.Status == 0 && !Got.Error.empty() && Refused.size() == 1);
		Client.Send(Request, Keep, Haiven::FRestClient::FRestRefused());
		Check("an empty OnRefused leaves the refusal on OnComplete", Completed == 2 && Refused.size() == 1);

		Token = "bearer-1";
		for (const char* BaseUrl : {"", "http://sbx.haiven.gg/v0"})
		{
			Options.BaseUrl = BaseUrl;
			Haiven::FRestClient Insecure(Http, Options, [&] { return Token; });
			Refused.clear();
			Insecure.Send(Request, Keep, Refuse);
			Check("an empty or insecure base URL is refused without a request",
				Http.Sent == 0 && Completed == 2 && Refused.size() == 1);
			if (Refused.size() != 1) continue;
			const Haiven::FError& BadBase = Refused.back();
			Check("an empty or insecure base URL is config_invalid_base_url",
				BadBase.Surface == Surface::Sdk && BadBase.Code == "config_invalid_base_url" && BadBase.bRecognised);
			Check("an empty or insecure base URL gets its guidance", BadBase.Guidance.id == "config.base-url-invalid");
		}

		Options.BaseUrl = "https://sbx.haiven.gg/v0";
		Haiven::FRestClient Sending(Http, Options, [&] { return Token; });
		Refused.clear();
		for (const char* Path : {"//evil.example/x", "@evil.example/x"})
		{
			Haiven::Rest::FRestRequest Hostile = Request;
			Hostile.Path = Path;
			Sending.Send(Hostile, Keep, Refuse);
		}
		Haiven::Rest::FRestRequest Navigation = Request;
		Navigation.bNavigation = true;
		Sending.Send(Navigation, Keep, Refuse);
		Check("a hostile path or a navigation is refused without a request", Http.Sent == 0 && Refused.size() == 3);
		for (const Haiven::FError& Uncoded : Refused)
		{
			Check("a hostile path or a navigation keeps an empty code",
				Uncoded.Code.empty() && Uncoded.Guidance.id == "unknown-code");
		}

		Refused.clear();
		Sending.Send(Request, Keep, Refuse);
		const Haiven::FError Unreached = Haiven::ErrorFromHttpResponse(Got.Status, Got.Body, Got.Error);
		Check("a transport failure reaches the transport", Http.Sent == 1 && Completed == 3 && Refused.empty());
		Check("a transport's status 0 is transport_unreachable",
			Unreached.Surface == Surface::Sdk && Unreached.Code == "transport_unreachable");
		Check("a transport's status 0 gets the network guidance", Unreached.Guidance.id == "network.unreachable");
		Check("a transport's status 0 keeps its error", Unreached.Message == "timed out");
	}

	void Config()
	{
		Haiven::FConfig Config;
		Haiven::FResolvedConfig Resolved;
		Haiven::FError Error;

		Config.IntegrationId = "integration";
		Check("the default environment resolves", Haiven::ResolveConfig(Config, Resolved, Error));
		Check("the resolved id keeps both property names",
			Resolved.EnvironmentId() == "integration" && Resolved.IntegrationId == "integration");
		Check("the default environment is sandbox", Resolved.Environment == "sandbox");
		Check("sandbox derives realtime", Resolved.RealtimeUrl == "wss://sbx.haiven.gg/v0/ws");
		const Haiven::FClientOptions Options = Haiven::FClientOptions::From(Resolved);
		Check("client options take the derived URLs",
			Options.BaseUrl == "https://sbx.haiven.gg/v0" && Options.RealtimeUrl == Resolved.RealtimeUrl);

		Config.Environment = "staging";
		Check("staging resolves", Haiven::ResolveConfig(Config, Resolved, Error) && Resolved.RestUrl == "https://haiven.gg/v0");

		Config.ApiBaseUrl = "https://mirror.example/v0/";
		Check("an override resolves", Haiven::ResolveConfig(Config, Resolved, Error));
		Check("an override moves realtime", Resolved.RealtimeUrl == "wss://mirror.example/v0/ws");
		Check("an override moves sign-in", Resolved.SignInUrl == "https://mirror.example/connect/game");

		for (const char* Bad : {"http://mirror.example/v0", "https://mirror.example/v1", "https://mirror.example/v0?x=1", "https:///v0"})
		{
			Config.ApiBaseUrl = Bad;
			Check("a bad override is refused",
				!Haiven::ResolveConfig(Config, Resolved, Error) && Error.Code == "config_invalid_base_url");
		}
		Config.ApiBaseUrl.clear();

		Config.RedirectUri = "http://LocalHost:28823/haiven/callback";
		Check("a localhost redirect is refused",
			!Haiven::ResolveConfig(Config, Resolved, Error) && Error.Code == "redirect_uri_localhost");
		Config.RedirectUri = "http://127.0.0.1:28823/haiven/callback";
		Check("a literal loopback redirect resolves", Haiven::ResolveConfig(Config, Resolved, Error));

		Config.IntegrationId = "  ";
		Check("a blank integration id is refused",
			!Haiven::ResolveConfig(Config, Resolved, Error) && Error.Code == "config_missing_integration_id");
		Check("the refusal carries its guidance", Error.Guidance.id == "config.integration-id-missing");
		Config.IntegrationId.clear();
		Config.EnvironmentId() = "integration";
		Check("environmentId alone resolves",
			Haiven::ResolveConfig(Config, Resolved, Error) && Resolved.EnvironmentId() == "integration" && Resolved.IntegrationId == "integration");
		Config.IntegrationId = "other";
		Check("both names access the most recent write", Config.EnvironmentId() == "other"
			&& Haiven::ResolveConfig(Config, Resolved, Error) && Resolved.EnvironmentId() == "other");
		Config.EnvironmentId().clear();
		Check("clearing either name clears the id", Config.IntegrationId.empty());
		Config.IntegrationId = "integration";

		Config.Environment = "production";
		Check("an unavailable environment is refused",
			!Haiven::ResolveConfig(Config, Resolved, Error) && Error.Code == "environment_not_available");
		Config.Environment = "moon";
		Check("an unknown environment is refused",
			!Haiven::ResolveConfig(Config, Resolved, Error) && Error.Code == "config_environment_unknown");

		static_assert(std::is_aggregate_v<Haiven::FConfig>);
		static_assert(std::is_aggregate_v<Haiven::FResolvedConfig>);
		static_assert(std::is_same_v<decltype(&Haiven::FConfig::IntegrationId), std::string Haiven::FConfig::*>);
		static_assert(std::is_same_v<decltype(&Haiven::FResolvedConfig::IntegrationId), std::string Haiven::FResolvedConfig::*>);
		static_assert(std::is_same_v<decltype(std::declval<Haiven::FConfig&>().EnvironmentId()), std::string&>);
		static_assert(std::is_same_v<decltype(std::declval<Haiven::FResolvedConfig&>().EnvironmentId()), std::string&>);
		static_assert(std::is_same_v<decltype(std::declval<const Haiven::FConfig&>().EnvironmentId()), const std::string&>);
		static_assert(std::is_same_v<decltype(std::declval<const Haiven::FResolvedConfig&>().EnvironmentId()), const std::string&>);
		Haiven::FConfig Legacy{"sandbox", "legacy-id", "http://127.0.0.1:28823/haiven/callback", "", ""};
		const auto& [Deployment, Id, Redirect, App, Base] = Legacy;
		Check("legacy config structured binding retains field order", Deployment == "sandbox" && Id == "legacy-id"
			&& Redirect == Legacy.RedirectUri && App.empty() && Base.empty());
		Haiven::FResolvedConfig LegacyResolved{"sandbox", "legacy-id", "redirect", "app", "rest", "realtime", "sign-in", "exchange"};
		const auto& [ResolvedDeployment, ResolvedId, ResolvedRedirect, ResolvedApp, Rest, Realtime, SignIn, Exchange] = LegacyResolved;
		Check("legacy resolved positional and structured binding retain field order", ResolvedDeployment == "sandbox"
			&& ResolvedId == "legacy-id" && ResolvedRedirect == "redirect" && ResolvedApp == "app"
			&& Rest == "rest" && Realtime == "realtime" && SignIn == "sign-in" && Exchange == "exchange");
#if defined(__cpp_designated_initializers) && __cpp_designated_initializers >= 201707L
		Haiven::FConfig Designated{.Environment = "sandbox", .IntegrationId = "designated-id", .RedirectUri = {}, .AppId = {}, .ApiBaseUrl = {}};
		Haiven::FResolvedConfig DesignatedResolved{.Environment = "sandbox", .IntegrationId = "designated-id", .RedirectUri = {},
			.AppId = {}, .RestUrl = {}, .RealtimeUrl = {}, .SignInUrl = {}, .ExchangeUrl = {}};
		Check("legacy designated initializers retain the id", Designated.EnvironmentId() == "designated-id"
			&& DesignatedResolved.EnvironmentId() == "designated-id");
#endif
		Check("legacy positional config resolves", Haiven::ResolveConfig(Legacy, Resolved, Error)
			&& Resolved.EnvironmentId() == "legacy-id" && Resolved.RedirectUri == Legacy.RedirectUri);
		Resolved.IntegrationId = "override";
		Check("legacy resolved config id override remains visible", Resolved.EnvironmentId() == "override"
			&& Haiven::FClientOptions::From(Resolved).EnvironmentId == "override");
		Check("re-resolving restores a common id", Haiven::ResolveConfig(Legacy, Resolved, Error));
		Resolved.EnvironmentId() = "new-override";
		Check("resolved environment id override remains visible", Resolved.IntegrationId == "new-override"
			&& Haiven::FClientOptions::From(Resolved).EnvironmentId == "new-override");
		Haiven::FResolvedConfig ResolvedCopy = Resolved;
		ResolvedCopy.IntegrationId = "copy-override";
		Haiven::FResolvedConfig ResolvedAssigned;
		ResolvedAssigned = ResolvedCopy;
		ResolvedAssigned.EnvironmentId() = "assigned-override";
		Check("resolved copies and assignments own their id", ResolvedCopy.EnvironmentId() == "copy-override"
			&& ResolvedAssigned.IntegrationId == "assigned-override" && Resolved.EnvironmentId() == "new-override");

		Haiven::FConfig Read;
		std::string ReadError;
		Check("haiven.json reads",
			Haiven::ReadConfigJson(R"({"environment":"staging","integration_id":"i","redirect_uri":"r","app_id":null})", Read, ReadError));
		Check("haiven.json keys land", Read.Environment == "staging" && Read.IntegrationId == "i" && Read.RedirectUri == "r");
		Check("a non-string value is refused", !Haiven::ReadConfigJson(R"({"integration_id":7})", Read, ReadError));
		Check("a non-object is refused", !Haiven::ReadConfigJson("[]", Read, ReadError));
		Check("environment_id supplies the integration id",
			Haiven::ReadConfigJson(R"({"environment_id":"env-1"})", Read, ReadError)
			&& Read.IntegrationId == "env-1" && Read.EnvironmentId() == "env-1");
		Read.IntegrationId = "updated";
		Check("legacy parsed config id can be changed", Read.EnvironmentId() == "updated"
			&& Haiven::ResolveConfig(Read, Resolved, Error) && Resolved.EnvironmentId() == "updated");
		Check("matching id keys load",
			Haiven::ReadConfigJson(R"({"integration_id":"env-1","environment_id":"env-1"})", Read, ReadError)
			&& Read.IntegrationId == "env-1" && Read.EnvironmentId() == "env-1");
		Read.EnvironmentId() = "new-name";
		Check("parsed environment id can be changed", Read.IntegrationId == "new-name"
			&& Haiven::ResolveConfig(Read, Resolved, Error) && Resolved.IntegrationId == "new-name");
		Haiven::FConfig ParsedCopy = Read;
		ParsedCopy.IntegrationId = "copy-override";
		Haiven::FConfig ParsedAssigned;
		ParsedAssigned = ParsedCopy;
		ParsedAssigned.EnvironmentId() = "assigned-override";
		Check("parsed copies and assignments own their id", ParsedCopy.EnvironmentId() == "copy-override"
			&& ParsedAssigned.IntegrationId == "assigned-override" && Read.EnvironmentId() == "new-name");
		Check("legacy id alone populates both names",
			Haiven::ReadConfigJson(R"({"integration_id":"legacy"})", Read, ReadError)
			&& Read.EnvironmentId() == "legacy" && Read.IntegrationId == "legacy");
		Read.IntegrationId.clear();
		Check("clearing the parsed legacy id is refused", !Haiven::ResolveConfig(Read, Resolved, Error)
			&& Error.Code == "config_missing_integration_id");
		Check("disagreeing id keys are refused",
			!Haiven::ReadConfigJson(R"({"integration_id":"a","environment_id":"b"})", Read, ReadError)
			&& ReadError.find("must match") != std::string::npos);
		Check("matching id keys use exact text",
			!Haiven::ReadConfigJson(R"({"integration_id":"env-id","environment_id":"ENV-ID"})", Read, ReadError));
		Check("id keys containing whitespace are still distinct inputs",
			!Haiven::ReadConfigJson(R"({"integration_id":" ","environment_id":"env-id"})", Read, ReadError));
	}

	void Handoff()
	{
		Haiven::Handoff::FCore Core;
		Haiven::Handoff::FConfig Config;
		Config.EntryUrl = "http://example.com/connect/game";
		Config.ExchangeUrl = "https://example.com/v0/auth/handoff/exchange";
		Config.IntegrationId = "integration";
		Config.RedirectUrl = "http://127.0.0.1:28823/haiven/callback";
		const std::vector<std::uint8_t> Entropy(32, 7);
		std::string Url, State, Error;
		Check("an insecure entry URL is refused", !Core.Begin(Config, Entropy, Entropy, {}, Url, State, Error));
		Check("with config_invalid_base_url", Core.GetLastErrorCode() == "config_invalid_base_url");
		Config.EntryUrl = "https://example.com/connect/game";
		Check("a valid handoff begins", Core.Begin(Config, Entropy, Entropy, {}, Url, State, Error));
		Check("a success clears the code", Core.GetLastErrorCode().empty());
		Haiven::Handoff::FExchange Exchange;
		Check("a cancelled sign-in is refused",
			!Core.ConsumeCallback(Config.RedirectUrl + "?state=" + State + "&error=access_denied", {}, Exchange, Error));
		Check("with login_cancelled", Core.GetLastErrorCode() == "login_cancelled");
		Check("a consumed state is refused", !Core.ConsumeCallback(Config.RedirectUrl + "?state=" + State, {}, Exchange, Error));
		Check("with state_mismatch", Core.GetLastErrorCode() == "state_mismatch");
		Haiven::Handoff::FCredential Credential;
		Check("a refresh credential is refused",
			!Core.StoreExchangeResponse(R"({"access_token":"a","token_type":"Bearer","expires_in":1,"refresh_token":"r"})", {},
				Credential, Error));
		Check("with invalid_credential", Core.GetLastErrorCode() == "invalid_credential");
	}
}

int main()
{
	Lookup();
	Errors();
	RestRefusals();
	Config();
	Handoff();
	for (const std::string& Failure : Failures) std::cout << "FAIL " << Failure << std::endl;
	if (!Failures.empty()) return 1;
	std::cout << "ok   C++ error guidance and configuration" << std::endl;
	return 0;
}
