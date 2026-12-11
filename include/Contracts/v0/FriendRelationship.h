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
	struct FriendRelationshipPresenceStatusEmoji
	{
		/// The stable identifier of this value.
		std::optional<std::string> Id;

		/// The human-readable name of this value.
		std::string Name;

		/// The URL of the emoji's image, or null for a standard emoji, which is drawn from its character.
		std::optional<std::string> ImageUrl;
	};

	/// The user's current custom status.
	struct FriendRelationshipPresenceStatus
	{
		/// The emoji associated with the user's status.
		FriendRelationshipPresenceStatusEmoji Emoji;

		/// The text associated with the user's status.
		std::string Text;

		/// The time at which this value expires.
		std::string ExpiresAt;
	};

	/// The user's current availability state.
	struct FriendRelationshipPresenceAvailability
	{
		/// The current state represented by this value.
		std::string State;

		/// The time at which this value expires.
		std::string ExpiresAt;
	};

	/// The friend's current availability and status.
	struct FriendRelationshipPresence
	{
		/// The user identifier.
		std::string UserId;

		/// The user's current availability state.
		FriendRelationshipPresenceAvailability Availability;

		/// The user's current custom status.
		FriendRelationshipPresenceStatus Status;
	};

	/// An accepted friendship as seen by one of its two users.
	struct FriendRelationship
	{
		/// The stable identifier of this value.
		std::string Id;

		/// The identifier of the other user in the friendship or friend request.
		std::string FriendId;

		/// The user's username.
		std::string Username;

		/// The member name shown to other users.
		std::string DisplayName;

		/// The URL of the user's profile image.
		std::string ProfileImageUrl;

		/// The item reference of the avatar frame the user has equipped; resolve it against the avatar frame catalog.
		std::string AvatarFrame;

		/// The time the value was created.
		std::string CreatedAt;

		/// The viewing user's display order for this friend.
		int SortOrder;

		/// Whether the viewing user has marked this friend as a favorite.
		bool Favorite;

		/// The friend's current availability and status.
		FriendRelationshipPresence Presence;
	};

}
