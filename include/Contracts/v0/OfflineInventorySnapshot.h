// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// The nullability of a presence discriminant is deliberate and is NOT derived
// from `required`.

#pragma once

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace Haiven::ContractsJson::Detail { struct WireFields; }

namespace Haiven::Contracts::V0
{
	/// One item in items. The item records of the answer in its order.
	struct OfflineInventorySnapshotItemsItem
	{
		/// The item reference, such as game_item/zr_neon_skin.
		std::string Ref;

		/// The item kind. Absent in a snapshot: only a web bearer's answer carries it.
		std::optional<std::string> Kind;

		/// haiven for what Haiven gave the player, game for an item this game defined or lists for access.
		std::string Source;

		/// Whether quantity is a balance the game spends. A durable item has quantity 1.
		bool Consumable;

		/// How many units the player holds.
		int Quantity;

		/// Who may spend the consumable: client or server. The SDK spends offline only when it is client.
		std::optional<std::string> ConsumeAccess;
	};

	/// The payload of the signed inventory snapshot a game credential reads from GET /users/me/inventory. The SDK may spend consumables from it only until consumableUseUntil.
	struct OfflineInventorySnapshot
	{
		/// The deployment's game credential issuer.
		std::string Iss;

		/// Always haiven-offline. A game credential carries the API's audience instead.
		std::string Aud;

		/// The player's account id.
		std::string Sub;

		/// The public App ID of the game the snapshot is for. Absent on a snapshot signed before this name was added.
		std::optional<std::int64_t> AppId;

		/// The integration of the game credential the snapshot was signed for.
		std::string IntegrationId;

		/// The id (jti) of that game credential.
		std::string CredentialId;

		/// When the snapshot was signed in seconds since the Unix epoch.
		int Iat;

		/// How old the snapshot gets before the SDK reads a fresh one.
		int RefreshAfterSeconds;

		/// Which records the snapshot holds. The SDK does not use a snapshot whose domain it does not know.
		std::string Domain;

		/// The payload version. The SDK does not use a snapshot whose version is higher than it knows.
		int SchemaVersion;

		/// The revision of the records: the ETag of the answer the snapshot came in.
		std::string Revision;

		/// The rule for durable records offline: none and display unlock nothing and provisional_use unlocks content until the next read. The SDK reads an unknown rule as none.
		std::string OfflineUse;

		/// Until when in seconds since the Unix epoch the game may spend consumables from this snapshot.
		int ConsumableUseUntil;

		/// The item records of the answer in its order.
		std::vector<OfflineInventorySnapshotItemsItem> Items;

	private:
		friend struct Haiven::ContractsJson::Detail::WireFields;
		std::optional<std::int64_t> GameId;
	};

}
