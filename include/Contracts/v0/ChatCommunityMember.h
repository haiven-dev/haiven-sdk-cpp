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
	struct ChatCommunityMemberUser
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

	/// A member of a chat community.
	struct ChatCommunityMember
	{
		/// The chat community identifier.
		std::string CommunityId;

		/// The user identifier.
		std::string UserId;

		/// The user summary for this chat participant.
		std::optional<ChatCommunityMemberUser> User;

		/// The number of active members in the community after this membership change.
		int MemberCount;
	};

}
