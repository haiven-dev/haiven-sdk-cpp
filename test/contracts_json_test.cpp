// Does the generated contract codec (Contracts/HaivenContractsJson.h) read and
// write the wire the way the contracts say?
//
// It is what the Unreal Blueprint nodes parse with, so the rules a Blueprint user
// relies on are pinned here, under a plain compiler: presence is kept apart from
// value, a wrong type or a missing required field fails with the field's name,
// an unknown member is ignored, and an unconstrained field round-trips as raw
// JSON.
#include "Contracts/HaivenContractsJson.h"
#include <iostream>
#include <string>
#include <type_traits>
#include <utility>
#include <vector>

namespace
{
	std::vector<std::string> Failures;

	void Check(const char* What, bool Condition)
	{
		if (!Condition)
		{
			Failures.emplace_back(What);
		}
	}

	bool SameJson(const std::string& Left, const std::string& Right)
	{
		Haiven::FJson A;
		Haiven::FJson B;
		std::string Error;
		return Haiven::FJson::Parse(Left, A, Error) && Haiven::FJson::Parse(Right, B, Error) && A.Equals(B);
	}
}

int main()
{
	using Haiven::ContractsJson::FromJson;
	using Haiven::ContractsJson::ToJson;
	std::string Error;

	// The game is configured by environment ID, but both v0 codecs must still
	// preserve the required wire ID, including numbers beyond double precision.
	{
		const std::string EntitlementsJson =
			R"({"iss":"haiven","aud":"game","sub":"u1","gameId":9007199254740993,"integrationId":"9007199254740993-k3f9x2m7q4wd","credentialId":"c1","iat":1,"refreshAfterSeconds":60,"domain":"entitlements","schemaVersion":0,"revision":"a","offlineUse":"read_only","asOf":"2026-12-06T00:00:00Z","entitlements":[]})";
		const std::string InventoryJson =
			R"({"iss":"haiven","aud":"game","sub":"u1","gameId":100427,"integrationId":"100427-k3f9x2m7q4wd","credentialId":"c1","iat":1,"refreshAfterSeconds":60,"domain":"inventory","schemaVersion":0,"revision":"a","offlineUse":"read_only","consumableUseUntil":120,"items":[]})";
		Haiven::Contracts::V0::OfflineEntitlementsSnapshot Entitlements;
		Haiven::Contracts::V0::OfflineInventorySnapshot Inventory;
		Check("an entitlement snapshot reads its required wire ID", FromJson(EntitlementsJson, Entitlements, Error));
		const std::string EntitlementsEcho = ToJson(Entitlements);
		Check("an entitlement snapshot round-trips", SameJson(EntitlementsEcho, EntitlementsJson));
		Check("the full entitlement wire ID is retained",
			EntitlementsEcho.find(R"("gameId":9007199254740993)") != std::string::npos);
		Check("an inventory snapshot reads its required wire ID", FromJson(InventoryJson, Inventory, Error));
		Check("an inventory snapshot round-trips", SameJson(ToJson(Inventory), InventoryJson));
		Inventory.IntegrationId = "legacy-environment";
		Check("a decoded snapshot uses the wire ID even with a legacy environment ID",
			ToJson(Inventory).find(R"("gameId":100427)") != std::string::npos);
		Inventory.AppId = 100428;
		bool bConflictingDecodedIdRejected = false;
		try
		{
			ToJson(Inventory);
		}
		catch (const std::invalid_argument& Problem)
		{
			bConflictingDecodedIdRejected = std::string(Problem.what()).find("appId") != std::string::npos;
		}
		Check("a decoded snapshot rejects a contradictory App ID", bConflictingDecodedIdRejected);
		const std::string NullGameId =
			R"({"iss":"haiven","aud":"game","sub":"u1","gameId":null,"integrationId":"100427-k3f9x2m7q4wd","credentialId":"c1","iat":1,"refreshAfterSeconds":60,"domain":"inventory","schemaVersion":0,"revision":"a","offlineUse":"read_only","consumableUseUntil":120,"items":[]})";
		Check("an inventory snapshot still rejects a null wire ID",
			!FromJson(NullGameId, Inventory, Error) && Error.find("gameId") != std::string::npos);

		const auto CheckSnapshotReadAliases = [](auto Snapshot, const std::string& LegacyJson, std::int64_t Id)
		{
			std::string ReadError;
			const std::string MatchingJson = "{\"appId\":" + std::to_string(Id) + "," + LegacyJson.substr(1);
			const std::string ConflictingJson = "{\"appId\":" + std::to_string(Id + 1) + "," + LegacyJson.substr(1);
			Check("a snapshot without appId keeps the legacy wire ID",
				FromJson(LegacyJson, Snapshot, ReadError) && !Snapshot.AppId && SameJson(ToJson(Snapshot), LegacyJson));
			Check("a snapshot reads matching App ID aliases", FromJson(MatchingJson, Snapshot, ReadError));
			Check("a snapshot round-trips matching App ID aliases", SameJson(ToJson(Snapshot), MatchingJson));
			Check("a snapshot rejects conflicting wire App IDs",
				!FromJson(ConflictingJson, Snapshot, ReadError) && ReadError == "appId: must match gameId");
			for (const char* InvalidId : {"null", "\"100427\"", "true", "100427.5", "9223372036854775808"})
			{
				const std::string InvalidJson = std::string("{\"appId\":") + InvalidId + "," + LegacyJson.substr(1);
				Check("a snapshot rejects a present non-integer appId",
					!FromJson(InvalidJson, Snapshot, ReadError) && ReadError.find("appId:") == 0);
			}
			const auto GameIdField = "\"gameId\":" + std::to_string(Id) + ",";
			std::string MissingGameId = MatchingJson;
			MissingGameId.erase(MissingGameId.find(GameIdField), GameIdField.size());
			Check("a snapshot accepts appId when gameId is absent",
				FromJson(MissingGameId, Snapshot, ReadError) && Snapshot.AppId == Id
				&& SameJson(ToJson(Snapshot), MatchingJson));
			const auto AppIdField = "\"appId\":" + std::to_string(Id) + ",";
			std::string MissingBoth = MissingGameId;
			MissingBoth.erase(MissingBoth.find(AppIdField), AppIdField.size());
			Check("a snapshot requires at least one wire ID",
				!FromJson(MissingBoth, Snapshot, ReadError) && ReadError.find("gameId:") == 0);
			std::string InvalidGameId = MatchingJson;
			InvalidGameId.replace(InvalidGameId.find(GameIdField), GameIdField.size(), "\"gameId\":null,");
			Check("a snapshot still rejects a null gameId with a present appId",
				!FromJson(InvalidGameId, Snapshot, ReadError) && ReadError.find("gameId:") == 0);
			Check("a failed snapshot read preserves the output",
				Snapshot.AppId == Id && SameJson(ToJson(Snapshot), MatchingJson));

			const auto SnapshotWithAliases = [&](const std::string& AppId, const std::string& GameId)
			{
				std::string Wire = MatchingJson;
				Wire.replace(Wire.find(GameIdField), GameIdField.size(), "\"gameId\":" + GameId + ",");
				const auto AppIdField = "\"appId\":" + std::to_string(Id) + ",";
				Wire.replace(Wire.find(AppIdField), AppIdField.size(), "\"appId\":" + AppId + ",");
				return Wire;
			};
			for (const auto& Pair : std::vector<std::pair<std::string, std::string>>{
				{"9007199254740993.5", "9007199254740994"},
				{"100427.000000000001", "100427"},
				{"1e-999", "0"},
				{"1e-9999999999999999999999999", "0"},
				{"-9223372036854775808.5", "-9223372036854775808"},
				{"9.223372036854775808e18", "9223372036854775807"},
				{"-9.223372036854775809e18", "-9223372036854775808"}})
			{
				Check("a non-integer appId cannot round to the matching gameId",
					!FromJson(SnapshotWithAliases(Pair.first, Pair.second), Snapshot, ReadError)
					&& ReadError.find("appId:") == 0);
				Check("a non-integer gameId cannot round to the matching appId",
					!FromJson(SnapshotWithAliases(Pair.second, Pair.first), Snapshot, ReadError)
					&& ReadError.find("gameId:") == 0);
			}
			for (const auto& Malformed : {"+1", "01", "1.", ".0", "1e", "1e+", "1e99999999999999999999999"})
			{
				Check("a malformed or overflowing appId is refused",
					!FromJson(SnapshotWithAliases(Malformed, "1"), Snapshot, ReadError));
				Check("a malformed or overflowing gameId is refused",
					!FromJson(SnapshotWithAliases("1", Malformed), Snapshot, ReadError));
			}
			for (const auto& Pair : std::vector<std::pair<std::string, std::string>>{
				{"100427.0", "100427"},
				{"1e3", "1000"},
				{"9007199254740993.0", "9007199254740993"},
				{"9.007199254740993E+15", "9007199254740993"},
				{"92233720368547758070e-1", "9223372036854775807"},
				{"-9.223372036854775808e18", "-9223372036854775808"},
				{"9007199254740993" + std::string(100, '0') + "e-100", "9007199254740993"},
				{"1000e-3", "1"},
				{"0.001e3", "1"},
				{"0.000e9999999999999999999999999", "0"},
				{"-0.0e-9999999999999999999999999", "0"}})
			{
				for (bool Swap : {false, true})
				{
					Check("mathematically integral decimal and exponent aliases decode",
						FromJson(SnapshotWithAliases(Swap ? Pair.second : Pair.first,
							Swap ? Pair.first : Pair.second), Snapshot, ReadError));
					Haiven::FJson Echo;
					Check("mathematically integral aliases encode valid JSON", Haiven::FJson::Parse(ToJson(Snapshot), Echo, ReadError));
					const auto* App = Echo.Find("appId");
					const auto* Game = Echo.Find("gameId");
					Check("mathematically integral aliases round-trip exactly",
						App && Game && App->Literal == Pair.second && Game->Literal == Pair.second);
				}
				std::string LegacyWithForm = LegacyJson;
				LegacyWithForm.replace(LegacyWithForm.find(GameIdField), GameIdField.size(), "\"gameId\":" + Pair.first + ",");
				Check("a legacy snapshot can read an integral decimal or exponent gameId",
					FromJson(LegacyWithForm, Snapshot, ReadError) && !Snapshot.AppId);
				Haiven::FJson LegacyEcho;
				Check("legacy integral aliases encode valid JSON", Haiven::FJson::Parse(ToJson(Snapshot), LegacyEcho, ReadError));
				const auto* Game = LegacyEcho.Find("gameId");
				Check("legacy integral gameId round-trips exactly without an appId",
					Game && Game->Literal == Pair.second && !LegacyEcho.Has("appId"));
			}
			Check("a mathematically integral appId must still match gameId",
				!FromJson(SnapshotWithAliases("100427.0", "100428"), Snapshot, ReadError)
				&& ReadError == "appId: must match gameId");
			for (const std::string Boundary : {"-9223372036854775808", "9223372036854775807"})
			{
				Check("matching signed 64-bit bounds decode",
					FromJson(SnapshotWithAliases(Boundary, Boundary), Snapshot, ReadError));
				Haiven::FJson Echo;
				Check("signed 64-bit bounds encode valid JSON", Haiven::FJson::Parse(ToJson(Snapshot), Echo, ReadError));
				const auto* App = Echo.Find("appId");
				const auto* Game = Echo.Find("gameId");
				Check("matching signed 64-bit bounds round-trip exactly",
					App && Game && App->Literal == Boundary && Game->Literal == Boundary);
			}
		};
		CheckSnapshotReadAliases(Haiven::Contracts::V0::OfflineEntitlementsSnapshot{}, EntitlementsJson, 9007199254740993LL);
		CheckSnapshotReadAliases(Haiven::Contracts::V0::OfflineInventorySnapshot{}, InventoryJson, 100427);
	}

	// Only numbers parsed from wire text need lexical provenance. Code that creates
	// a numeric JSON value from an already integral double can still decode it.
	{
		Haiven::FJson Value;
		Value.Kind = Haiven::FJson::EKind::Number;
		Value.Number = 100427.0;
		std::int64_t Id = 0;
		Check("a programmatically built integer-valued double decodes",
			Haiven::ContractsJson::Read(Value, Id, Error) && Id == 100427);
		const auto Exact = Haiven::ContractsJson::Write(std::int64_t{9007199254740993LL});
		Check("a programmatically built exact integer decodes",
			Haiven::ContractsJson::Read(Exact, Id, Error) && Id == 9007199254740993LL);
		Haiven::FJson Parsed;
		Check("an exponent remains valid for a general JSON number",
			Haiven::FJson::Parse("100427e0", Parsed, Error) && Parsed.Equals(Value) && Parsed.Dump() == "100427");
		double Number = 0.0;
		Check("an exponent can still decode as a double",
			Haiven::ContractsJson::Read(Parsed, Number, Error) && Number == 100427.0);
		Check("an underflowing wire number keeps its token even when the double is zero",
			Haiven::FJson::Parse("1e-999", Parsed, Error) && Parsed.Number == 0.0 && Parsed.NumberToken == "1e-999");
		Check("the underflowing token does not decode as an integer",
			!Haiven::ContractsJson::Read(Parsed, Id, Error));
		Check("an overflowing wire number is refused",
			!Haiven::FJson::Parse("1e999", Parsed, Error));
		for (const std::string Malformed : {"+1", "01", "1.", ".0", "1e", "1e+"})
			Check("malformed wire numbers are refused", !Haiven::FJson::Parse(Malformed, Parsed, Error));
		Check("parsing an integer resets the non-integer syntax provenance",
			Haiven::FJson::Parse("100427", Parsed, Error) && Haiven::ContractsJson::Read(Parsed, Id, Error) && Id == 100427);
	}

	{
		const auto CheckNewSnapshot = [](auto Snapshot)
		{
			Snapshot.IntegrationId = "100427-k3f9x2m7q4wd";
			Check("a new snapshot writes the App ID from its environment ID",
				ToJson(Snapshot).find(R"("gameId":100427)") != std::string::npos);
			Snapshot.AppId = 100427;
			const auto MatchingJson = ToJson(Snapshot);
			Check("a new snapshot writes matching App ID aliases",
				MatchingJson.find(R"("appId":100427)") != std::string::npos &&
				MatchingJson.find(R"("gameId":100427)") != std::string::npos);
			Snapshot.AppId = 100428;
			bool bConflictingIdRejected = false;
			try
			{
				ToJson(Snapshot);
			}
			catch (const std::invalid_argument& Problem)
			{
				bConflictingIdRejected = std::string(Problem.what()).find("appId") != std::string::npos;
			}
			Check("a new snapshot rejects a contradictory App ID", bConflictingIdRejected);
			Snapshot.AppId.reset();
			for (const char* InvalidId : {"", "100427-k3f9x2m7q4wd\n"})
			{
				Snapshot.IntegrationId = InvalidId;
				bool bRejected = false;
				try
				{
					ToJson(Snapshot);
				}
				catch (const std::invalid_argument& Problem)
				{
					bRejected = std::string(Problem.what()).find("gameId") != std::string::npos;
				}
				Check("a new snapshot needs a valid environment ID", bRejected);
			}
		};
		CheckNewSnapshot(Haiven::Contracts::V0::OfflineEntitlementsSnapshot{});
		CheckNewSnapshot(Haiven::Contracts::V0::OfflineInventorySnapshot{});
	}

	// A reply: success present, payload kept as raw JSON, an unknown member ignored.
	{
		const std::string Text =
			R"({"type":"chat.send","requestId":"r-1","success":true,"payload":{"messageId":"m-9","n":[1,2]},"later":1})";
		Haiven::Contracts::V0::WsServerReply Reply;
		Check("a reply parses", FromJson(Text, Reply, Error));
		Check("type", Reply.Type == "chat.send");
		Check("request id", Reply.RequestId == "r-1");
		Check("success is present and true", Reply.Success.has_value() && *Reply.Success);
		Check("payload kept as raw JSON", Reply.Payload.has_value() && SameJson(*Reply.Payload, R"({"messageId":"m-9","n":[1,2]})"));
		Check("error absent", !Reply.Error.has_value());
		Check(
			"a reply round-trips without the unknown member",
			SameJson(ToJson(Reply), R"({"type":"chat.send","requestId":"r-1","success":true,"payload":{"messageId":"m-9","n":[1,2]}})"));
	}

	// An event: success absent, not false; and absent members are not written.
	{
		Haiven::Contracts::V0::WsServerReply Event;
		Check("an event parses", FromJson(R"({"type":"chat.message","requestId":""})", Event, Error));
		Check("an event's success is absent", !Event.Success.has_value());
		Check("an absent optional is not written", SameJson(ToJson(Event), R"({"type":"chat.message","requestId":""})"));
	}

	// Failures name the field.
	{
		Haiven::Contracts::V0::WsServerReply Reply;
		Reply.Type = "untouched";
		Check("a missing required field fails", !FromJson(R"({"type":"chat.send"})", Reply, Error));
		Check("and names it", Error == "requestId: missing");
		Check("and leaves the output untouched", Reply.Type == "untouched");

		Check("a wrong type fails", !FromJson(R"({"type":1,"requestId":"r"})", Reply, Error));
		Check("and names it", Error == "type: expected a string");

		Check("a non-object fails", !FromJson("[]", Reply, Error));
		Check("malformed JSON fails", !FromJson("{", Reply, Error));
	}

	// Nested records, lists of records and of strings, and integer checking.
	{
		const std::string Text =
			R"({"count":3,"types":[{"type":"chat.send","count":2},{"type":"chat.typing","count":1}],"requestIds":["a","b"],"truncated":false})";
		Haiven::Contracts::V0::WsDroppedFrames Dropped;
		Check("dropped frames parse", FromJson(Text, Dropped, Error));
		Check("count", Dropped.Count == 3);
		Check("list of records", Dropped.Types.size() == 2 && Dropped.Types[1].Type == "chat.typing" && Dropped.Types[1].Count == 1);
		Check("list of strings", Dropped.RequestIds == std::vector<std::string>({"a", "b"}));
		Check("dropped frames round-trip", SameJson(ToJson(Dropped), Text));

		const std::string Fractional =
			R"({"count":3,"types":[{"type":"chat.send","count":2.5}],"requestIds":[],"truncated":false})";
		Check("a fractional integer fails", !FromJson(Fractional, Dropped, Error));
		Check("with the element's path", Error == "types: [0]: count: expected an integer");
	}

	// A list contract; its `data` is a string the contract says carries encoded JSON.
	{
		const std::string Text =
			R"([{"id":"n-1","userId":"u-1","kind":"system","variety":"info","title":"Hi","body":"B","data":"{\"k\":\"v\"}","isRead":false,"createdAt":"2026-01-01T00:00:00Z","updatedAt":"2026-01-01T00:00:00Z"}])";
		Haiven::Contracts::V0::NotificationList List;
		Check("a list contract parses", FromJson(Text, List, Error));
		Check("one notification", List.size() == 1 && List[0].Id == "n-1");
		Check("data is the encoded string", !List.empty() && List[0].Data == R"({"k":"v"})");
		Check("a list contract round-trips", SameJson(ToJson(List), Text));
	}

	// A standard status emoji: id and imageUrl are required and null, not omitted.
	{
		const std::string Text = R"({"id":null,"name":"unicorn","imageUrl":null})";
		Haiven::Contracts::V0::PresenceStatusEmoji Emoji;
		Check("a standard presence emoji parses", FromJson(Text, Emoji, Error));
		Check("null id and imageUrl stay null", !Emoji.Id.has_value() && Emoji.Name == "unicorn" && !Emoji.ImageUrl.has_value());
		Check("required nulls are written", SameJson(ToJson(Emoji), Text));

		Haiven::Contracts::V0::FriendRelationshipPresenceStatusEmoji Friend;
		Check("a standard friend emoji parses", FromJson(Text, Friend, Error));
		Check("friend required nulls are written", SameJson(ToJson(Friend), Text));

		Check("an omitted id fails", !FromJson(R"({"name":"unicorn","imageUrl":null})", Emoji, Error));
		Check("and names id", Error == "id: missing");
		Check("an omitted imageUrl fails", !FromJson(R"({"id":null,"name":"unicorn"})", Emoji, Error));
		Check("and names imageUrl", Error == "imageUrl: missing");
		Check("explicit null still parses", FromJson(Text, Emoji, Error) && !Emoji.Id.has_value() && !Emoji.ImageUrl.has_value());
	}

	// The three chat emoji. A reaction's emoji is the shared Emoji: a standard
	// emoji sends id and imageUrl as null, and a custom emoji sets both. A
	// customEmoji entry names a <:name:id> token, so it is always a custom emoji
	// with both set (and the contract requires it), and only set values
	// are tested for it.
	{
		const std::string Standard = R"({"id":null,"name":"unicorn","imageUrl":null})";
		const std::string Custom =
			R"({"id":"00000000-0000-4000-8000-000000000001","name":"legend","imageUrl":"https://cdn.example/e.png"})";
		// A custom-emoji entry has a non-optional id, so the standard checks
		// are compiled only for the type that allows them.
		const auto CheckEmoji = [&](auto Emoji, const char* Name, auto AllowsStandard)
		{
			const std::string Prefix = std::string(Name) + ": ";
			const auto Report = [&](const char* What, bool Condition)
			{
				if (!Condition)
				{
					Failures.push_back(Prefix + What);
				}
			};
			if constexpr (decltype(AllowsStandard)::value)
			{
				Report("a standard emoji parses", FromJson(Standard, Emoji, Error));
				Report("null id and imageUrl stay null", !Emoji.Id.has_value() && Emoji.Name == "unicorn" && !Emoji.ImageUrl.has_value());
				Report("required nulls are written", SameJson(ToJson(Emoji), Standard));
			}
			Report("a custom emoji parses", FromJson(Custom, Emoji, Error));
			Report("id and imageUrl are set",
				Emoji.Id == "00000000-0000-4000-8000-000000000001" && Emoji.Name == "legend" && Emoji.ImageUrl == "https://cdn.example/e.png");
			Report("a custom emoji round-trips", SameJson(ToJson(Emoji), Custom));
			Report("an omitted id fails",
				!FromJson(R"({"name":"legend","imageUrl":"https://cdn.example/e.png"})", Emoji, Error) && Error == "id: missing");
		};
		CheckEmoji(Haiven::Contracts::V0::ChatMessageCustomEmojiItem{}, "ChatMessageCustomEmojiItem", std::false_type{});
		CheckEmoji(
			Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem{}, "ChatMessageSubmissionMessageCustomEmojiItem", std::false_type{});
		CheckEmoji(Haiven::Contracts::V0::ChatMessageReactionEmoji{}, "ChatMessageReactionEmoji", std::true_type{});

		const std::string List =
			"[" + Custom + R"(,{"id":"00000000-0000-4000-8000-000000000002","name":"gg","imageUrl":"https://cdn.example/gg.png"}])";
		Haiven::Contracts::V0::ChatMessage Message;
		Check("a chat message with custom emoji parses",
			FromJson(R"({"id":"m3","channelId":"c1","customEmoji":)" + List + "}", Message, Error));
		Check("its list keeps every custom emoji",
			Message.CustomEmoji.has_value() && Message.CustomEmoji->size() == 2
			&& (*Message.CustomEmoji)[0].Id == "00000000-0000-4000-8000-000000000001"
			&& (*Message.CustomEmoji)[1].ImageUrl == "https://cdn.example/gg.png");

		Haiven::Contracts::V0::ChatMessageSubmission Submission;
		Check("a chat submission with custom emoji parses",
			FromJson(R"({"message":{"id":"m4","channelId":"c1","customEmoji":)" + List + R"(},"moderationState":"allowed"})",
				Submission, Error));
		Check("its list keeps every custom emoji",
			Submission.Message.CustomEmoji.has_value() && Submission.Message.CustomEmoji->size() == 2
			&& (*Submission.Message.CustomEmoji)[0].ImageUrl == "https://cdn.example/e.png"
			&& (*Submission.Message.CustomEmoji)[1].Id == "00000000-0000-4000-8000-000000000002");

		const std::string Reaction =
			R"({"channelId":"c1","messageId":"m3","emoji":)" + Standard + R"(,"user":{"id":"u1","displayName":"U"},"added":true})";
		Haiven::Contracts::V0::ChatMessageReaction Reacted;
		Check("a reaction with a standard emoji parses", FromJson(Reaction, Reacted, Error));
		Check("its emoji keeps null id and imageUrl", !Reacted.Emoji.Id.has_value() && !Reacted.Emoji.ImageUrl.has_value());
		Check("a reaction with a standard emoji round-trips", SameJson(ToJson(Reacted), Reaction));
	}

	// Preview 1 stored join codes and refresh times as raw JSON on the same members.
	{
		const std::string Session =
			R"({"sessionId":"s","state":"open","visibility":"private","maxMembers":4,"joinCode":"ABC123","metadata":{}})";
		Haiven::Contracts::V0::SessionUpdated Updated;
		Check("a session update parses", FromJson(Session, Updated, Error));
		Check("join code is stored as raw JSON", Updated.JoinCode.has_value() && *Updated.JoinCode == "\"ABC123\"");
		Check("join code text is decoded", Updated.JoinCodeString().has_value() && *Updated.JoinCodeString() == "ABC123");
		Check("a stored raw join code round-trips", SameJson(ToJson(Updated), Session));
		Updated.JoinCode = std::string("\"ABC123\"");
		Check("writing a saved quoted join code does not keep the quotes",
			SameJson(ToJson(Updated), Session));
		Updated.SetJoinCodeString(std::string("ABC123"));
		Check("setting decoded join text stores raw JSON", Updated.JoinCode.has_value() && *Updated.JoinCode == "\"ABC123\"");

		const std::string Ice =
			R"({"relayPolicy":"auto","expiresAt":null,"refreshAfter":null,"iceServers":[]})";
		Haiven::Contracts::V0::P2pIceServersReply Reply;
		Check("an ice reply parses", FromJson(Ice, Reply, Error));
		Check("a null refresh time is stored as the token null", Reply.RefreshAfter.has_value() && *Reply.RefreshAfter == "null");
		Check("a null refresh time decodes empty", !Reply.RefreshAfterString().has_value());
		Check("writing the token null stays JSON null", SameJson(ToJson(Reply), Ice));
		Reply.RefreshAfter = std::string("null");
		Check("a saved null token is not written as a string", SameJson(ToJson(Reply), Ice));

		Check(
			"a boolean join code fails",
			!FromJson(
				R"({"sessionId":"s","state":"open","visibility":"private","maxMembers":4,"joinCode":true,"metadata":{}})",
				Updated,
				Error));
		Check("and names the join code", Error == "joinCode: expected a string");
		Check(
			"an object refresh time fails",
			!FromJson(
				R"({"relayPolicy":"auto","expiresAt":null,"refreshAfter":{"at":1},"iceServers":[]})",
				Reply,
				Error));
		Check("and names the refresh time", Error == "refreshAfter: expected a string");
		Check("a string join code still parses", FromJson(Session, Updated, Error));
		Check("a null refresh time still parses", FromJson(Ice, Reply, Error));
	}

	// Raw text a caller stored that is not JSON is written as a string, not dropped.
	{
		Haiven::Contracts::V0::WsServerReply Reply;
		Reply.Type = "chat.send";
		Reply.RequestId = "r";
		Reply.Payload = std::string("not json");
		Check("non-JSON raw text is written as a string", SameJson(ToJson(Reply), R"({"type":"chat.send","requestId":"r","payload":"not json"})"));
	}

	for (const std::string& Failure : Failures)
	{
		std::cerr << "FAIL: " << Failure << "\n";
	}
	if (!Failures.empty())
	{
		std::cerr << "last error: " << Error << "\n";
		return 1;
	}
	std::cout << "contracts_json_test: ok\n";
	return 0;
}
