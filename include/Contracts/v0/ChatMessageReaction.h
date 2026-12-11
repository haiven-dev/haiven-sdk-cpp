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
	/// The player who added or removed the reaction.
	struct ChatMessageReactionUser
	{
		/// The stable identifier of this value.
		std::string Id;

		/// The member name shown to other users.
		std::string DisplayName;
	};

	/// The emoji of the reaction.
	struct ChatMessageReactionEmoji
	{
		/// The stable identifier of this value.
		std::optional<std::string> Id;

		/// The human-readable name of this value.
		std::string Name;

		/// The URL of the emoji's image, or null for a standard emoji, which is drawn from its character.
		std::optional<std::string> ImageUrl;
	};

	/// A reaction a player added to or removed from a chat message, sent to the channel's members.
	struct ChatMessageReaction
	{
		/// The chat channel identifier.
		std::string ChannelId;

		/// The chat message identifier.
		std::string MessageId;

		/// The emoji of the reaction.
		ChatMessageReactionEmoji Emoji;

		/// The player who added or removed the reaction.
		ChatMessageReactionUser User;

		/// Whether the player added the reaction; false when they removed it.
		bool Added;
	};

}
