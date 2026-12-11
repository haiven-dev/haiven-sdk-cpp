// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// The nullability of a presence discriminant is deliberate and is NOT derived
// from `required`.

#pragma once

#include <string>
//
// The payload a client sends on a chat.channel.active frame, naming the channel it has open.

namespace Haiven::Contracts::V0
{
	using WsChatActiveChannelRequest = std::string;
}
