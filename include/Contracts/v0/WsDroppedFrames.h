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
	/// One item in types. The discarded frames grouped by type, so a client can say what was lost rather than only how much.
	struct WsDroppedFramesTypesItem
	{
		/// The frame type that was discarded.
		std::string Type;

		/// How many frames of this type were discarded.
		int Count;
	};

	/// A report of the server-originated frames discarded while a session was expired.
	struct WsDroppedFrames
	{
		/// How many frames were discarded during the expiry episode.
		int Count;

		/// The discarded frames grouped by type, so a client can say what was lost rather than only how much.
		std::vector<WsDroppedFramesTypesItem> Types;

		/// The identifiers of the discarded replies, oldest first.
		std::vector<std::string> RequestIds;

		/// Whether more correlated replies were discarded than the list names.
		bool Truncated;
	};

}
