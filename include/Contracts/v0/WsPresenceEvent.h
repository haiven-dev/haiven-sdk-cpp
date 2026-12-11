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
	/// The user's self-set status.
	struct WsPresenceEventStatus
	{
		/// The status emoji, or the empty string when there is none.
		std::string Emoji;

		/// The status text, or the empty string when there is none.
		std::string Text;

		/// When this status lapses, or null when it does not.
		std::optional<std::string> ExpiresAt;
	};

	/// Whether the user is reachable, and until when.
	struct WsPresenceEventAvailability
	{
		/// The availability state.
		std::string State;

		/// When this availability lapses, or null when it does not.
		std::optional<std::string> ExpiresAt;
	};

	/// The payload of a presence update.
	struct WsPresenceEvent
	{
		/// The user whose presence changed.
		std::string UserId;

		/// Whether the user is reachable, and until when.
		WsPresenceEventAvailability Availability;

		/// The user's self-set status.
		WsPresenceEventStatus Status;
	};

}
