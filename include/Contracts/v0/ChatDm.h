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
	/// The user summary for this chat participant.
	struct ChatDmFriendUser
	{
		/// The stable identifier of this value.
		std::string Id;

		/// The user's username.
		std::string Username;

		/// The member name shown to other users.
		std::string DisplayName;

		/// The URL of the user's profile image.
		std::optional<std::string> ProfileImageUrl;

		/// The item reference of the avatar frame the user has equipped; resolve it against the avatar frame catalog.
		std::optional<std::string> AvatarFrame;
	};

	/// The other participant in the direct-message channel.
	struct ChatDmFriend
	{
		/// The stable identifier of this value.
		std::string Id;

		/// The user summary for this chat participant.
		std::optional<ChatDmFriendUser> User;

		/// The time the user left the direct-message channel, or null while active.
		std::string LeftAt;
	};

	/// A direct-message channel and its other participant.
	struct ChatDm
	{
		/// The chat channel identifier.
		std::string ChannelId;

		/// The other participant in the direct-message channel.
		ChatDmFriend Friend;

		/// Whether the direct-message channel is read-only because its members are no longer friends; its history stays readable but sends are refused.
		bool ReadOnly;
	};

}
