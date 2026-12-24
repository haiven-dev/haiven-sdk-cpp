// A game's configuration and the URLs it derives, validated with no network call.
//
// A game names its environment and its integration, and the SDK derives the
// REST, realtime, sign-in and exchange URLs from that environment's preset, so
// no four URLs can disagree. An explicit `ApiBaseUrl` overrides the preset for
// a mirror or a proxy, and moves every URL to its origin.
//
// Every problem is reported before anything is sent, as an `FError` on the
// `sdk` surface whose code comes from SdkErrorCode. `ReadConfigJson` reads the
// same keys from `haiven.json`, the file Studio downloads for a C++ host.
#pragma once

#include "HaivenErrorGuidance.h"
#include "HaivenJson.h"
#include "Vocabulary/Guidance.h"

#include <cstddef>
#include <string>
#include <string_view>
#include <utility>

namespace Haiven
{
	/// A game's configuration, in the canonical keys Studio's config download carries.
	struct FConfig
	{
		/// Copied from the config you download in Studio at https://haiven.gg. It selects the default REST, realtime, sign-in, and exchange URLs. Do not change it.
		std::string Environment;
		/// The public environment id. EnvironmentId() aliases this field.
		std::string IntegrationId;
		/// The sign-in redirect registered on the integration; empty when this host does not sign in.
		std::string RedirectUri;
		/// The app id from Studio, for calls that name the app: the app UUID in a
		/// Studio address.
		std::string AppId;
		/// An absolute https REST root ending in `/v0`, overriding the URLs from the Studio config.
		std::string ApiBaseUrl;
		/// The public environment id from Studio, using the existing member's storage.
		std::string& EnvironmentId() noexcept { return IntegrationId; }
		const std::string& EnvironmentId() const noexcept { return IntegrationId; }
	};

	/// A validated configuration with every URL derived.
	struct FResolvedConfig
	{
		std::string Environment;
		/// The public environment id. EnvironmentId() aliases this field.
		std::string IntegrationId;
		std::string RedirectUri;
		std::string AppId;
		/// The REST root, including `/v0`.
		std::string RestUrl;
		std::string RealtimeUrl;
		std::string SignInUrl;
		std::string ExchangeUrl;
		/// The validated environment id, using the existing member's storage.
		std::string& EnvironmentId() noexcept { return IntegrationId; }
		const std::string& EnvironmentId() const noexcept { return IntegrationId; }
	};

	namespace ConfigDetail
	{
		inline char Lower(char Char) { return Char >= 'A' && Char <= 'Z' ? static_cast<char>(Char - 'A' + 'a') : Char; }

		inline bool StartsWithNoCase(std::string_view Value, std::string_view Prefix)
		{
			if (Value.size() < Prefix.size()) return false;
			for (std::size_t Index = 0; Index < Prefix.size(); ++Index)
			{
				if (Lower(Value[Index]) != Prefix[Index]) return false;
			}
			return true;
		}

		inline bool EqualsNoCase(std::string_view Value, std::string_view Other)
		{
			return Value.size() == Other.size() && StartsWithNoCase(Value, Other);
		}

		/// The host of an `http://` URL, without userinfo or port; empty for any other scheme.
		inline std::string_view HttpHost(std::string_view Url)
		{
			constexpr std::string_view Scheme = "http://";
			if (!StartsWithNoCase(Url, Scheme)) return {};
			std::string_view Authority = Url.substr(Scheme.size());
			Authority = Authority.substr(0, Authority.find_first_of("/?#"));
			const std::size_t At = Authority.rfind('@');
			if (At != std::string_view::npos) Authority = Authority.substr(At + 1);
			if (!Authority.empty() && Authority.front() == '[') return Authority.substr(0, Authority.find(']') + 1);
			return Authority.substr(0, Authority.find(':'));
		}

		inline FError Refuse(std::string_view Code, std::string Message)
		{
			return MakeError(haiven::wire::Surface::Sdk, std::string(Code), std::move(Message));
		}
	}

	/// Reads `haiven.json`, the config file Studio downloads for a C++ host: an
	/// object with `environment`, `integration_id`, `redirect_uri`, `app_id` and
	/// `api_base_url`, each a string and each optional. `environment_id` is the
	/// same value as `integration_id`: either key supplies it, and both must
	/// match when set. `integration_id` is not removed. False, with `OutError`,
	/// when the text is not such an object; `ResolveConfig` then validates the values.
	inline bool ReadConfigJson(const std::string& Text, FConfig& OutConfig, std::string& OutError)
	{
		FJson Object;
		std::string ParseError;
		if (!FJson::Parse(Text, Object, ParseError) || !Object.IsObject())
		{
			OutError = "haiven.json is not a JSON object.";
			return false;
		}
		FConfig Config;
		bool SawIntegrationId = false;
		const std::pair<const char*, std::string*> Keys[] = {
			{"environment", &Config.Environment},
			{"integration_id", &Config.IntegrationId},
			{"redirect_uri", &Config.RedirectUri},
			{"app_id", &Config.AppId},
			{"api_base_url", &Config.ApiBaseUrl},
		};
		for (const auto& Key : Keys)
		{
			const FJson* Value = Object.Find(Key.first);
			if (Value == nullptr || Value->Kind == FJson::EKind::Null) continue;
			if (!Value->IsString())
			{
				OutError = std::string("haiven.json: ") + Key.first + " must be a string.";
				return false;
			}
			if (std::string_view(Key.first) == "integration_id") SawIntegrationId = true;
			*Key.second = Value->String;
		}
		const FJson* EnvironmentId = Object.Find("environment_id");
		if (EnvironmentId != nullptr && EnvironmentId->Kind != FJson::EKind::Null)
		{
			if (!EnvironmentId->IsString())
			{
				OutError = "haiven.json: environment_id must be a string.";
				return false;
			}
			if (SawIntegrationId && Config.IntegrationId != EnvironmentId->String)
			{
				OutError = "haiven.json: environment_id and integration_id must match.";
				return false;
			}
			if (!SawIntegrationId) Config.IntegrationId = EnvironmentId->String;
		}
		OutConfig = std::move(Config);
		return true;
	}

	/// Validates `Config` and derives its URLs, with no network call. On failure
	/// returns false and sets `OutError` to an `sdk` error: an unknown or
	/// unavailable environment, a missing integration id, a `localhost`
	/// redirect, or an `ApiBaseUrl` that is not https or does not end in `/v0`.
	inline bool ResolveConfig(const FConfig& Config, FResolvedConfig& OutConfig, FError& OutError)
	{
		using namespace ConfigDetail;
		const std::string Environment =
			Config.Environment.empty() ? std::string(haiven::wire::guidance_data::kDefaultEnvironment) : Config.Environment;
		const haiven::wire::guidance_data::Environment* Preset = haiven::wire::guidance_detail::FindEnvironment(Environment);
		if (Preset == nullptr)
		{
			OutError = Refuse("config_environment_unknown",
				"The config value \"" + Environment + "\" is not one this SDK accepts. Download the config again from Studio at https://haiven.gg and do not change it.");
			return false;
		}
		if (!Preset->available)
		{
			OutError = Refuse("environment_not_available",
				"This Haiven site is not available to games yet. Use the config from Studio at https://haiven.gg.");
			return false;
		}
		if (Config.EnvironmentId().find_first_not_of(" \t\r\n") == std::string::npos)
		{
			OutError = Refuse("config_missing_integration_id", "EnvironmentId or IntegrationId is required.");
			return false;
		}
		// The handoff checks the rest of the redirect's shape when it begins.
		if (EqualsNoCase(HttpHost(Config.RedirectUri), "localhost"))
		{
			OutError = Refuse("redirect_uri_localhost",
				"RedirectUri must use the literal loopback address 127.0.0.1, not localhost.");
			return false;
		}

		FResolvedConfig Resolved;
		Resolved.Environment = Environment;
		Resolved.EnvironmentId() = Config.EnvironmentId();
		Resolved.RedirectUri = Config.RedirectUri;
		Resolved.AppId = Config.AppId;
		if (Config.ApiBaseUrl.empty())
		{
			Resolved.RestUrl = std::string(Preset->rest);
			Resolved.RealtimeUrl = std::string(Preset->realtime);
			Resolved.SignInUrl = std::string(Preset->sign_in);
			Resolved.ExchangeUrl = std::string(Preset->exchange);
		}
		else
		{
			constexpr std::string_view Https = "https://";
			constexpr std::string_view Version = "/v0";
			std::string Rest = Config.ApiBaseUrl;
			while (!Rest.empty() && Rest.back() == '/') Rest.pop_back();
			const std::string_view Authority = std::string_view(Rest).substr(StartsWithNoCase(Rest, Https) ? Https.size() : 0);
			if (!StartsWithNoCase(Rest, Https) || Rest.find_first_of("?#") != std::string::npos
				|| Authority.empty() || Authority.front() == '/'
				|| Rest.size() < Https.size() + Version.size() + 1
				|| Rest.compare(Rest.size() - Version.size(), Version.size(), Version) != 0)
			{
				OutError = Refuse("config_invalid_base_url",
					"ApiBaseUrl must be an https URL ending in /v0, with no query or fragment.");
				return false;
			}
			const std::string Origin = Rest.substr(0, Rest.size() - Version.size());
			Resolved.RestUrl = Rest;
			Resolved.RealtimeUrl = "wss://" + Origin.substr(Https.size()) + std::string(Version) + "/ws";
			Resolved.SignInUrl = Origin + "/connect/game";
			Resolved.ExchangeUrl = Rest + "/auth/handoff/exchange";
		}
		OutConfig = std::move(Resolved);
		return true;
	}
}
