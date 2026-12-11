#pragma once

#include <string_view>

namespace Haiven::Detail
{
	// The decimal App ID followed by a 12-character Crockford code.
	inline std::string_view AppIdPrefix(std::string_view EnvironmentId)
	{
		const auto Dash = EnvironmentId.find('-');
		if (Dash == std::string_view::npos || Dash < 6 || Dash > 16 || EnvironmentId.size() != Dash + 13)
		{
			return {};
		}
		const auto Prefix = EnvironmentId.substr(0, Dash);
		if (Prefix.front() == '0' || Prefix.find_first_not_of("0123456789") != std::string_view::npos)
		{
			return {};
		}
		const auto Code = EnvironmentId.substr(Dash + 1);
		if (Code.find_first_not_of("0123456789abcdefghjkmnpqrstvwxyz") != std::string_view::npos)
		{
			return {};
		}
		return Prefix;
	}
}
