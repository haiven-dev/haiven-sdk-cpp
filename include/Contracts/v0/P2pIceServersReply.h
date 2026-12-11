// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// The nullability of a presence discriminant is deliberate and is NOT derived
// from `required`.

#pragma once

#include <optional>
#include <string>
#include <vector>
#include "../../HaivenJson.h"

namespace Haiven::Contracts::V0
{
	/// One item in iceServers. Servers to pass to RTCPeerConnection.
	struct P2pIceServersReplyIceServersItem
	{
		/// STUN and TURN URLs of one server.
		std::vector<std::string> Urls;

		/// The TURN username: absent for STUN.
		std::optional<std::string> Username;

		/// The TURN password: absent for STUN.
		std::optional<std::string> Credential;
	};

	/// STUN and TURN servers for the caller's session participation, with when to fetch them again.
	struct P2pIceServersReply
	{
		/// Whether direct candidates are allowed: auto allows them and relay-only does not.
		std::string RelayPolicy;

		/// The time at which this value expires.
		std::optional<std::string> ExpiresAt;

		/// When to fetch new credentials: null with STUN only.
		/// Preview 1 stored raw JSON here, including a quoted string or the token null.
		std::optional<std::string> RefreshAfter;

		/// Decoded text of RefreshAfter. Empty when that member is absent or JSON null.
		std::optional<std::string> RefreshAfterString() const
		{
			if (!RefreshAfter)
			{
				return std::nullopt;
			}
			FJson Parsed;
			std::string Error;
			if (!FJson::Parse(*RefreshAfter, Parsed, Error))
			{
				return RefreshAfter;
			}
			if (Parsed.Kind == FJson::EKind::Null)
			{
				return std::nullopt;
			}
			if (Parsed.IsString())
			{
				return Parsed.String;
			}
			return RefreshAfter;
		}

		/// Stores decoded text as the raw JSON RefreshAfter keeps.
		void SetRefreshAfterString(const std::optional<std::string>& Text)
		{
			if (!Text)
			{
				RefreshAfter = std::string("null");
				return;
			}
			RefreshAfter = FJson::MakeString(*Text).Dump();
		}

		/// Servers to pass to RTCPeerConnection.
		std::vector<P2pIceServersReplyIceServersItem> IceServers;
	};

}
