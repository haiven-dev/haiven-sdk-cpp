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
	/// A member or game-defined global chat was declared in a peer-to-peer session. The payload carries kind, and key when the chat is global.
	struct SessionChatDeclared
	{
		/// The session.
		std::string SessionId;

		/// The new session chat channel.
		std::string ChatChannelId;

		/// The kind of chat declared.
		std::string Kind;

		/// The key of a game-defined global chat.
		std::optional<std::string> Key;

		/// Every member of the chat in user ID order. The declaring player is one of them.
		std::vector<std::string> MemberUserIds;
	};

}
