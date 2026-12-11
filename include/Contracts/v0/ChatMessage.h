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
	/// One item in customEmoji. The platform emoji the content writes as <:name:id>, so a client can draw them without another request.
	struct ChatMessageCustomEmojiItem
	{
		/// The id of the platform emoji. It is the id its <:name:id> token writes.
		std::string Id;

		/// The human-readable name of this value.
		std::string Name;

		/// The URL of the emoji's image.
		std::string ImageUrl;
	};

	/// The message author's user summary at the time the message is sent.
	struct ChatMessageAuthor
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

	/// A chat message visible to a gaming client.
	struct ChatMessage
	{
		/// The identifier of the user who authored the message.
		std::optional<std::string> AuthorId;

		/// The message author's user summary at the time the message is sent.
		std::optional<ChatMessageAuthor> Author;

		/// The chat channel identifier.
		std::string ChannelId;

		/// The stable identifier of this value.
		std::string Id;

		/// The client-generated identifier used for submission correlation.
		std::optional<std::string> ClientMessageId;

		/// The parent message identifier when this message is a reply.
		std::optional<std::string> ParentMessageId;

		/// The user-authored message content.
		std::optional<std::string> Content;

		/// The platform emoji the content writes as <:name:id>, so a client can draw them without another request.
		std::optional<std::vector<ChatMessageCustomEmojiItem>> CustomEmoji;

		/// The time the value was created.
		std::optional<std::string> CreatedAt;

		/// The time the value was last updated.
		std::optional<std::string> UpdatedAt;
	};

}
