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
	/// Identifies the SDK transport layer sending the frame; observability metadata and never an authentication input.
	struct WsAuthRequestSdk
	{
		/// The SDK distribution name identifying the transport layer sending the frame. Integration health records a name or version over 64 characters as undeclared.
		std::string Name;

		/// The version of the SDK distribution named by name. Integration health records a name or version over 64 characters as undeclared.
		std::string Version;

		/// The engine or runtime the SDK runs in; optional. The same values as an analytics batch's context.platform.
		std::optional<std::string> Platform;
	};

	/// The payload a client sends on an auth frame, on the first handshake or re-authenticating an open socket. A bare token string is accepted in its place.
	struct WsAuthRequest
	{
		/// The bearer token. On a re-auth it must resolve to the same identity the socket already authenticated with.
		std::string Token;

		/// Identifies the SDK transport layer sending the frame; observability metadata and never an authentication input.
		WsAuthRequestSdk Sdk;
	};

}
