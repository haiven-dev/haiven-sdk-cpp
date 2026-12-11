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
	/// The payload a client sends on a chat.send frame, posting a message to a channel.
	struct WsChatSendRequest
	{
		/// The channel to post the message to.
		std::string ChannelId;

		/// The message text.
		std::string Content;

		/// The message this one replies to, omitted when it is not a reply.
		std::optional<std::string> ParentMessageId;

		/// An identifier the client chooses to recognise its own message on the broadcast that follows.
		std::optional<std::string> ClientMessageId;
	};

}
