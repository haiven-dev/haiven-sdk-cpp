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
	/// One item in entitlements. The entitlement records of the answer in its order.
	struct OfflineEntitlementsSnapshotEntitlementsItem
	{
		/// The entitlement's code, such as avatar_frame/founder_champion.
		std::string Code;

		/// The entitlement kind: item, subscription or founder.
		std::string Kind;

		/// haiven for what Haiven gave the player, game for an item this game defined or lists for access.
		std::string Source;

		/// The entitlement state. active is the only state today.
		std::string State;

		/// When the entitlement started.
		std::string ValidFrom;

		/// When the entitlement ends; null when it does not. A subscription ends offline at this time.
		std::optional<std::string> ValidTo;

		/// The account's Founder No.; only the founder entitlement carries it.
		std::optional<int> FounderNumber;
	};

	/// The payload of the signed entitlements snapshot a game credential reads from GET /users/me/entitlements. The SDK verifies the ES256 signature against the key set and treats the records as provisional until the next read.
	struct OfflineEntitlementsSnapshot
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

		/// When the records were read.
		std::string AsOf;

		/// The entitlement records of the answer in its order.
		std::vector<OfflineEntitlementsSnapshotEntitlementsItem> Entitlements;

	private:
		friend struct Haiven::ContractsJson::Detail::WireFields;
		std::optional<std::int64_t> GameId;
	};

}
