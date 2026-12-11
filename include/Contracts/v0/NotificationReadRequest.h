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
	/// A request to mark a notification category as read.
	struct NotificationReadRequest
	{
		/// The notification category used for grouping and read state.
		std::string Kind;
	};

}
