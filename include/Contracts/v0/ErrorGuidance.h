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
	/// One item in map. Every known surface and code pair with the guidance id it resolves to.
	struct ErrorGuidanceMapItem
	{
		/// Where a code was observed. rest is the error envelope code of an HTTP response, ws the error field of a WebSocket reply, ws-close a socket close written as close-code:reason, sdk a client-side code from sdk-error-code, and http-status the status of an HTTP failure that carried no error envelope.
		std::string Surface;

		/// The code as the surface carries it: a snake_case code, close-code:reason for ws-close, or a three-digit status for http-status.
		std::string Code;

		/// The additive reason a refusal carried. A mapping with a reason is more specific than the one for the same code without it; a client that receives an unlisted reason uses the mapping without one.
		std::optional<std::string> Reason;

		/// A stable guidance id: an area and a slug joined by a dot, or the fallback id unknown-code.
		std::string Guidance;

		/// Whether the pair has a bespoke mapping or inherits its category's guidance.
		std::string Via;

		/// The category the pair belongs to, present when via is category.
		std::optional<std::string> Category;
	};

	/// Present when the record is withdrawn. Its id stays reserved and is never reused.
	struct ErrorGuidanceRecordsItemTombstone
	{
		/// Why the record was withdrawn.
		std::string Reason;

		/// The record that took over, when there is one.
		std::optional<std::string> ReplacedBy;
	};

	/// One item in records. Every guidance record, active or tombstoned, in authored order.
	struct ErrorGuidanceRecordsItem
	{
		/// A stable guidance id: an area and a slug joined by a dot, or the fallback id unknown-code.
		std::string Id;

		/// One sentence saying what happened, for a developer.
		std::string What;

		/// The usual reasons it happens.
		std::string Cause;

		/// The single most useful thing to do next. It never contains a token, key or secret.
		std::string NextStep;

		/// What kind of step resolves the error: change configuration, sign the player in again, retry later, report it to Haiven, or wait for something outside the game.
		std::string Action;

		/// The docs path and anchor that explain this record. A client prefixes it with the docs origin of the configured environment from the setup manifest.
		std::string Docs;

		/// A haiven CLI command that diagnoses or fixes the error, when there is one.
		std::optional<std::string> Cli;

		/// The Studio anchor id where the developer fixes the error, when there is one.
		std::optional<std::string> Studio;

		/// Present when the record is withdrawn. Its id stays reserved and is never reused.
		std::optional<ErrorGuidanceRecordsItemTombstone> Tombstone;
	};

	/// One item in categories. The coarse categories that give a code without a bespoke record its guidance.
	struct ErrorGuidanceCategoriesItem
	{
		/// The category name.
		std::string Id;

		/// The guidance id every code in this category resolves to unless it has a bespoke mapping.
		std::string Guidance;
	};

	/// The guidance table SDKs, the CLI and the docs compile in: what each error code means for a developer, what to do next, and where the docs explain it, keyed by surface and code.
	struct ErrorGuidance
	{
		/// The guidance line this table belongs to.
		std::optional<std::string> GuidanceVersion;

		/// The guidance id a client uses for any surface and code pair the map does not list, including codes minted after it was built.
		std::string Fallback;

		/// The coarse categories that give a code without a bespoke record its guidance.
		std::vector<ErrorGuidanceCategoriesItem> Categories;

		/// Every guidance record, active or tombstoned, in authored order.
		std::vector<ErrorGuidanceRecordsItem> Records;

		/// Every known surface and code pair with the guidance id it resolves to.
		std::vector<ErrorGuidanceMapItem> Map;
	};

}
