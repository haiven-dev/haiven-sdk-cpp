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
	/// The payload a client sends on a notifications.read frame, marking a whole category read.
	struct WsNotificationReadRequest
	{
		/// The notification category to mark read, one of chat, user or general.
		std::string Kind;
	};

}
