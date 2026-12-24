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
	/// How the launcher starts the game.
	struct DepotBuildLaunch
	{
		/// Path of the file to start, relative to the install folder.
		std::string Executable;

		/// Arguments passed to the executable, in order, without a shell.
		std::vector<std::string> Arguments;

		/// Folder the game starts in, relative to the install folder.
		std::optional<std::string> WorkingFolder;
	};

	/// What Haiven signs when a depot of a game build passes its checks: the game, the depot, the manifest and how to start the game.
	struct DepotBuild
	{
		/// Shared contract schema name.
		std::optional<std::string> SchemaName;

		/// Shared contract schema version.
		std::optional<std::string> SchemaVersion;

		/// Game the build belongs to.
		std::string GameId;

		/// Depot the manifest belongs to, such as windows.
		std::string Depot;

		/// SHA-256 digest of the bytes of the haiven.build.v0.DepotManifest protobuf message, as sha256: followed by lowercase hex.
		std::string ManifestId;

		/// How the launcher starts the game.
		DepotBuildLaunch Launch;
	};

}
