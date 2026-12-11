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
	/// The payload a client sends on a notifications.get frame, selecting one notification.
	struct WsNotificationGetRequest
	{
		/// The notification to fetch.
		std::string Id;
	};

}
