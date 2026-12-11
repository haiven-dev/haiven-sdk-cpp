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
	/// A chat channel visible to a gaming client.
	struct ChatChannel
	{
		/// The chat community identifier.
		std::string CommunityId;

		/// The chat channel identifier.
		std::string ChannelId;

		/// The identifier of the user who created the channel.
		std::string CreatedByUserId;

		/// The human-readable name of this channel.
		std::string Name;

		/// The category used to group the channel.
		std::string Category;

		/// The display order of the channel within its category.
		int Position;

		/// Whether the recipient may post in this channel. Set only on an event sent to one user: chat.channel when the channel becomes theirs to see and chat.channel.updated when their right to post in it changes.
		std::optional<bool> CanSend;
	};

}
