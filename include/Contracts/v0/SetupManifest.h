// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// The nullability of a presence discriminant is deliberate and is NOT derived
// from `required`.

#pragma once

#include <optional>
#include <string>
#include <vector>

namespace Haiven::Contracts::V0
{
	/// One item in steps. The setup steps in the order a developer does them.
	struct SetupManifestEnginesItemStepsItem
	{
		/// A stable step id: the engine id and a step slug joined by a dot.
		std::string Id;

		/// What the developer does in this step.
		std::string Title;

		/// Shell commands a person or agent can run for this step, with placeholders version, integration_id, environment, config_file and asset:<asset id>. Empty when the step happens in an editor or in Studio.
		std::vector<std::string> Commands;

		/// The canonical config keys this step sets.
		std::vector<std::string> ConfigKeys;

		/// How haiven setup check verifies the step, when it can.
		std::optional<std::string> Check;

		/// The guidance ids shown when the step's check fails.
		std::optional<std::vector<std::string>> Guidance;

		/// The Studio anchor id where the step happens, when it happens in Studio.
		std::optional<std::string> Studio;

		/// The docs path, relative to the Haiven deployment's docs origin, that explains the step.
		std::string Docs;
	};

	/// The install assets, recommended first.
	struct SetupManifestEnginesItemInstall
	{
		/// A release asset id: the release file name without its version and extension. Source assets end in -source.
		std::string Recommended;

		/// A release asset id: the release file name without its version and extension. Source assets end in -source.
		std::optional<std::string> Advanced;
	};

	/// Where the game config Studio hands over lives in the project, and its format. It holds the canonical config keys, spelled as the manifest spells them.
	struct SetupManifestEnginesItemConfigFile
	{
		/// The file path, relative to the project root.
		std::string Path;

		/// json is one object with a member per key; ini is an Unreal config section with key="value" lines; godot-cfg is a Godot ConfigFile section with key="value" lines.
		std::string Format;

		/// The section that holds the keys, without brackets, for the ini and godot-cfg formats.
		std::optional<std::string> Section;
	};

	/// One item in engines. The ordered setup steps for each engine.
	struct SetupManifestEnginesItem
	{
		/// The engine id.
		std::string Id;

		/// A display name.
		std::string Title;

		/// The SDK release target that resolves this engine's asset ids.
		std::string SdkTarget;

		/// The loopback redirect Studio registers for this engine by default, or null when the engine has no default.
		std::optional<std::string> DefaultRedirect;

		/// Where the game config Studio hands over lives in the project, and its format. It holds the canonical config keys, spelled as the manifest spells them.
		SetupManifestEnginesItemConfigFile ConfigFile;

		/// The install assets, recommended first.
		SetupManifestEnginesItemInstall Install;

		/// The setup steps in the order a developer does them.
		std::vector<SetupManifestEnginesItemStepsItem> Steps;
	};

	/// One item in config_keys. The canonical game configuration keys. Engine-native config files spell them in their own style.
	struct SetupManifestConfigKeysItem
	{
		/// The canonical snake_case key.
		std::string Key;

		/// Whether every config must set it.
		bool Required;

		/// What the key holds.
		std::string Description;
	};

	/// One item in environments. Every Haiven deployment preset a game can be configured for, including ones that are not available yet.
	struct SetupManifestEnvironmentsItem
	{
		/// The Haiven deployment preset name a game config uses.
		std::string Id;

		/// A display name.
		std::string Title;

		/// The Haiven deployment code for this preset: sbx, stg, or prd.
		std::string IntegrationEnvironment;

		/// Whether games can use this Haiven deployment now. An SDK refuses an unavailable one at construction with environment_not_available.
		bool Available;

		/// The https origin serving the REST API, sign-in and exchange.
		std::optional<std::string> Origin;

		/// The host serving the realtime socket.
		std::optional<std::string> Host;

		/// The https origin of the docs for this Haiven deployment; guidance docs paths are appended to it.
		std::optional<std::string> DocsOrigin;

		/// Why the Haiven deployment is limited or unavailable.
		std::optional<std::string> Note;
	};

	/// How an SDK derives each URL from an available Haiven deployment's origin and host.
	struct SetupManifestUrlTemplates
	{
		/// A URL template using the placeholders origin and host.
		std::string Rest;

		/// A URL template using the placeholders origin and host.
		std::string Realtime;

		/// A URL template using the placeholders origin and host.
		std::string SignIn;

		/// A URL template using the placeholders origin and host.
		std::string Exchange;
	};

	/// The ordered setup a game developer follows per engine, and the Haiven deployment presets an SDK derives its URLs from, so the SDKs, the CLI, the docs and Studio show the same steps.
	struct SetupManifest
	{
		/// The guidance line this manifest belongs to.
		std::optional<std::string> GuidanceVersion;

		/// The Haiven deployment preset used when a config has no environment value.
		std::string DefaultEnvironment;

		/// How an SDK derives each URL from an available Haiven deployment's origin and host.
		SetupManifestUrlTemplates UrlTemplates;

		/// Every Haiven deployment preset a game can be configured for, including ones that are not available yet.
		std::vector<SetupManifestEnvironmentsItem> Environments;

		/// The canonical game configuration keys. Engine-native config files spell them in their own style.
		std::vector<SetupManifestConfigKeysItem> ConfigKeys;

		/// The ordered setup steps for each engine.
		std::vector<SetupManifestEnginesItem> Engines;
	};

}
