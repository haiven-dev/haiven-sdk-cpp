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
	/// The host's report that the data channel to a guest is open.
	struct SessionPeerConnected
	{
		/// The session the guest belongs to.
		std::string SessionId;

		/// The guest whose data channel opened.
		std::string UserId;
	};

}
