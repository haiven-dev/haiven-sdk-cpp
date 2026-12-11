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
	/// A pending friend request and the other user it involves.
	struct FriendRequest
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
	};

}
