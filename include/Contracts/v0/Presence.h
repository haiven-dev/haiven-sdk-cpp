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
	/// The emoji associated with the user's status.
	struct PresenceStatusEmoji
	{
		/// The stable identifier of this value.
		std::optional<std::string> Id;

		/// The human-readable name of this value.
		std::string Name;

		/// The URL of the emoji's image, or null for a standard emoji, which is drawn from its character.
		std::optional<std::string> ImageUrl;
	};

	/// The user's current custom status.
	struct PresenceStatus
	{
		/// The emoji associated with the user's status.
		PresenceStatusEmoji Emoji;

		/// The text associated with the user's status.
		std::string Text;

		/// The time at which this value expires.
		std::string ExpiresAt;
	};

	/// The user's current availability state.
	struct PresenceAvailability
	{
		/// The current state represented by this value.
		std::string State;

		/// The time at which this value expires.
		std::string ExpiresAt;
	};

	/// A user's current availability and status.
	struct Presence
	{
		/// The user identifier.
		std::string UserId;

		/// The user's current availability state.
		PresenceAvailability Availability;

		/// The user's current custom status.
		PresenceStatus Status;
	};

}
