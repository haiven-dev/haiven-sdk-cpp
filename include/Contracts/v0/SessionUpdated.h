// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// The nullability of a presence discriminant is deliberate and is NOT derived
// from `required`.

#pragma once

#include <optional>
#include <string>
#include <vector>
#include "../../HaivenJson.h"

namespace Haiven::Contracts::V0
{
	/// The host changed the session's state, visibility or metadata.
	struct SessionUpdated
	{
		/// The session.
		std::string SessionId;

		/// Whether the session takes joins: open does and locked does not.
		std::string State;

		/// Who may find and join the session.
		std::string Visibility;

		/// The most members the session holds.
		int MaxMembers;

		/// The six-character code of a private session: null otherwise.
		/// Preview 1 stored raw JSON here, including a quoted string or the token null.
		std::optional<std::string> JoinCode;

		/// Decoded text of JoinCode. Empty when that member is absent or JSON null.
		std::optional<std::string> JoinCodeString() const
		{
			if (!JoinCode)
			{
				return std::nullopt;
			}
			FJson Parsed;
			std::string Error;
			if (!FJson::Parse(*JoinCode, Parsed, Error))
			{
				return JoinCode;
			}
			if (Parsed.Kind == FJson::EKind::Null)
			{
				return std::nullopt;
			}
			if (Parsed.IsString())
			{
				return Parsed.String;
			}
			return JoinCode;
		}

		/// Stores decoded text as the raw JSON JoinCode keeps.
		void SetJoinCodeString(const std::optional<std::string>& Text)
		{
			if (!Text)
			{
				JoinCode = std::string("null");
				return;
			}
			JoinCode = FJson::MakeString(*Text).Dump();
		}

		/// The game's own key and value pairs.
		std::string Metadata;
	};

}
