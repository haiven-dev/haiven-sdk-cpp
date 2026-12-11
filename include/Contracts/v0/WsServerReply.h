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
	/// A server frame that answers one frame the client sent.
	struct WsServerReply
	{
		/// The frame discriminator, echoing the type of the frame being answered or naming an auth outcome.
		std::string Type;

		/// The identifier the client sent on the frame this answers, or the empty string when the server initiated it.
		std::string RequestId;

		/// Whether the frame this answers was accepted.
		/// OPTIONAL DESPITE BEING REQUIRED: presence is the discriminant, so a reader
		/// must be able to ask. A bare bool classifies every event as a failed reply.
		std::optional<bool> Success;

		/// The result body, present when the frame succeeded and the type carries one.
		std::optional<std::string> Payload;

		/// A machine-readable error code from the published vocabulary, present only when success is false.
		std::optional<std::string> Error;
	};

}
