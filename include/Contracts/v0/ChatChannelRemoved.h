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
	/// A community channel the recipient can no longer see, because its view setting or their roles or groups changed. The server has stopped sending its messages.
	struct ChatChannelRemoved
	{
		/// The chat community identifier.
		std::string CommunityId;

		/// The chat channel identifier.
		std::string ChannelId;
	};

}
