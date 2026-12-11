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
	/// One item in keys. The public half of every key that signs snapshots.
	struct OfflineKeySetKeysItem
	{
		/// The key type, always EC.
		std::string Kty;

		/// The curve, always P-256.
		std::string Crv;

		/// The signing algorithm, always ES256.
		std::string Alg;

		/// The key use, always sig.
		std::string Use;

		/// The kid in the header of the snapshots this key signs.
		std::string Kid;

		/// The x coordinate in base64url.
		std::string X;

		/// The y coordinate in base64url.
		std::string Y;
	};

	/// The payload of the key set GET /public/offline/keys serves, signed by a root key the SDK ships with. It holds the public half of every key that signs snapshots.
	struct OfflineKeySet
	{
		/// The deployment's game credential issuer. The SDK checks it against its environment.
		std::string Iss;

		/// Of two key sets signed by one root key the SDK keeps the higher version.
		int Version;

		/// The public half of every key that signs snapshots.
		std::vector<OfflineKeySetKeysItem> Keys;
	};

}
