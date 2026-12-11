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
	/// The SDK identity reported by the connecting client when available.
	struct WsHandshakeSdk
	{
		/// The SDK distribution name identifying the transport layer sending the frame. Integration health records a name or version over 64 characters as undeclared.
		std::string Name;

		/// The version of the SDK distribution named by name. Integration health records a name or version over 64 characters as undeclared.
		std::string Version;

		/// The engine or runtime the SDK runs in; optional. The same values as an analytics batch's context.platform.
		std::optional<std::string> Platform;
	};

	/// The gaming surface contract selected for this connection.
	struct WsHandshakeContract
	{
		/// The stable API surface selected for this connection.
		std::string Surface;

		/// The selected compatibility major for the API surface.
		int SurfaceMajor;

		/// The exact selected revision within the surface major.
		std::string SurfaceRevision;

		/// The SHA-256 digest of the selected surface description.
		std::string DescriptionDigest;

		/// The optional protocol capabilities selected for this connection.
		std::vector<std::string> Capabilities;

		/// The WebSocket subprotocol selected for this connection.
		std::string Subprotocol;
	};

	/// The negotiated contract and optional SDK identity for a WebSocket connection.
	struct WsHandshake
	{
		/// The server-generated WebSocket connection identifier.
		std::string ConnectionId;

		/// The gaming surface contract selected for this connection.
		WsHandshakeContract Contract;

		/// The SDK identity reported by the connecting client when available.
		std::optional<WsHandshakeSdk> Sdk;
	};

}
