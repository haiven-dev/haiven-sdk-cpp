// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// Read and Write for every generated contract struct, over the SDK's own JSON
// reader (HaivenJson.h): no engine and no third-party types, like the structs.
// Read never throws and fails with a path to the offending field; it rejects
// a wrong type and a missing required field, and ignores members it does not
// know, because the server may add one tomorrow. An unconstrained field keeps
// its raw JSON text; Write emits it back as JSON, or as a JSON string if the
// text a caller stored is not JSON.

#pragma once

#include "../HaivenEnvironmentId.h"
#include "../HaivenJson.h"
#include "HaivenContracts.h"

#include <charconv>
#include <climits>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <map>
#include <optional>
#include <stdexcept>
#include <string>
#include <system_error>
#include <utility>
#include <vector>

namespace Haiven
{
	namespace ContractsJson
	{
		inline bool Read(const FJson& Json, std::string& Out, std::string& Error)
		{
			if (Json.Kind != FJson::EKind::String)
			{
				Error = "expected a string";
				return false;
			}
			Out = Json.String;
			return true;
		}

		inline bool Read(const FJson& Json, int& Out, std::string& Error)
		{
			if (Json.Kind != FJson::EKind::Number || std::floor(Json.Number) != Json.Number
				|| Json.Number < static_cast<double>(INT_MIN) || Json.Number > static_cast<double>(INT_MAX))
			{
				Error = "expected an integer";
				return false;
			}
			Out = static_cast<int>(Json.Number);
			return true;
		}

		inline bool Read(const FJson& Json, std::int64_t& Out, std::string& Error)
		{
			// Decode the exact mathematical value of parsed wire numbers.
			const auto& Text = Json.Literal.empty() ? Json.NumberToken : Json.Literal;
			if (Json.Kind == FJson::EKind::Number && !Text.empty())
			{
				if (JsonDetail::ParseInt64Token(Text, Out)) return true;
				Error = Json.Literal.empty() ? "expected an integer" : "expected a 64-bit integer";
				return false;
			}
			// The double fallback is for numeric values constructed by callers.
			// 2^63 is exactly representable, so the upper bound is exclusive.
			if (Json.Kind != FJson::EKind::Number || std::floor(Json.Number) != Json.Number
				|| Json.Number < -9223372036854775808.0 || Json.Number >= 9223372036854775808.0)
			{
				Error = "expected an integer";
				return false;
			}
			Out = static_cast<std::int64_t>(Json.Number);
			return true;
		}

		inline bool Read(const FJson& Json, double& Out, std::string& Error)
		{
			if (Json.Kind != FJson::EKind::Number)
			{
				Error = "expected a number";
				return false;
			}
			Out = Json.Number;
			return true;
		}

		inline bool Read(const FJson& Json, bool& Out, std::string& Error)
		{
			if (Json.Kind != FJson::EKind::Bool)
			{
				Error = "expected a boolean";
				return false;
			}
			Out = Json.Bool;
			return true;
		}

		inline FJson Write(const std::string& Value) { return FJson::MakeString(Value); }

		inline FJson Write(int Value)
		{
			FJson Json;
			Json.Kind = FJson::EKind::Number;
			Json.Number = Value;
			return Json;
		}

		inline FJson Write(std::int64_t Value)
		{
			FJson Json;
			Json.Kind = FJson::EKind::Number;
			Json.Number = static_cast<double>(Value);
			Json.Literal = std::to_string(Value);
			return Json;
		}

		inline FJson Write(double Value)
		{
			FJson Json;
			Json.Kind = FJson::EKind::Number;
			Json.Number = Value;
			return Json;
		}

		inline FJson Write(bool Value)
		{
			FJson Json;
			Json.Kind = FJson::EKind::Bool;
			Json.Bool = Value;
			return Json;
		}

		namespace Detail
		{
			/// Raw JSON back to a value; text that is not JSON is kept as a string.
			inline FJson WriteRaw(const std::string& Raw)
			{
				FJson Parsed;
				std::string Ignored;
				return FJson::Parse(Raw, Parsed, Ignored) ? Parsed : FJson::MakeString(Raw);
			}
		}

		// Every record's overloads, declared before the templates below so the
		// templates' unqualified calls find them.

		namespace Detail
		{
			/// Copies required wire values without exposing them on the contract.
			struct WireFields
			{
				template <typename T>
				static decltype(auto) GameId(T& Value) { return (Value.GameId); }
			};
		}
		/// Reads a AccountIdentityLinkFailed from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::AccountIdentityLinkFailed& Out, std::string& Error);
		/// Writes a AccountIdentityLinkFailed as JSON.
		inline FJson Write(const Haiven::Contracts::V0::AccountIdentityLinkFailed& Value);
		/// Reads a AccountIdentityLinked from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::AccountIdentityLinked& Out, std::string& Error);
		/// Writes a AccountIdentityLinked as JSON.
		inline FJson Write(const Haiven::Contracts::V0::AccountIdentityLinked& Value);
		/// Reads a AgegateUpdated from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::AgegateUpdated& Out, std::string& Error);
		/// Writes a AgegateUpdated as JSON.
		inline FJson Write(const Haiven::Contracts::V0::AgegateUpdated& Value);
		/// Reads a ChatChannelRemoved from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatChannelRemoved& Out, std::string& Error);
		/// Writes a ChatChannelRemoved as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatChannelRemoved& Value);
		/// Reads a ChatChannel from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatChannel& Out, std::string& Error);
		/// Writes a ChatChannel as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatChannel& Value);
		/// Reads a ChatCommunityDeleted from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatCommunityDeleted& Out, std::string& Error);
		/// Writes a ChatCommunityDeleted as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatCommunityDeleted& Value);
		/// Reads a ChatCommunityMemberUser from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatCommunityMemberUser& Out, std::string& Error);
		/// Writes a ChatCommunityMemberUser as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatCommunityMemberUser& Value);
		/// Reads a ChatCommunityMember from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatCommunityMember& Out, std::string& Error);
		/// Writes a ChatCommunityMember as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatCommunityMember& Value);
		/// Reads a ChatCommunityUpdate from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatCommunityUpdate& Out, std::string& Error);
		/// Writes a ChatCommunityUpdate as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatCommunityUpdate& Value);
		/// Reads a ChatDmFriendUser from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatDmFriendUser& Out, std::string& Error);
		/// Writes a ChatDmFriendUser as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatDmFriendUser& Value);
		/// Reads a ChatDmFriend from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatDmFriend& Out, std::string& Error);
		/// Writes a ChatDmFriend as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatDmFriend& Value);
		/// Reads a ChatDm from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatDm& Out, std::string& Error);
		/// Writes a ChatDm as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatDm& Value);
		/// Reads a ChatEditRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatEditRequest& Out, std::string& Error);
		/// Writes a ChatEditRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatEditRequest& Value);
		/// Reads a ChatMessageModerated from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageModerated& Out, std::string& Error);
		/// Writes a ChatMessageModerated as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageModerated& Value);
		/// Reads a ChatMessageReactionUser from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageReactionUser& Out, std::string& Error);
		/// Writes a ChatMessageReactionUser as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageReactionUser& Value);
		/// Reads a ChatMessageReactionEmoji from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageReactionEmoji& Out, std::string& Error);
		/// Writes a ChatMessageReactionEmoji as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageReactionEmoji& Value);
		/// Reads a ChatMessageReaction from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageReaction& Out, std::string& Error);
		/// Writes a ChatMessageReaction as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageReaction& Value);
		/// Reads a ChatMessageSubmissionMessageCustomEmojiItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem& Out, std::string& Error);
		/// Writes a ChatMessageSubmissionMessageCustomEmojiItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem& Value);
		/// Reads a ChatMessageSubmissionMessageAuthor from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageSubmissionMessageAuthor& Out, std::string& Error);
		/// Writes a ChatMessageSubmissionMessageAuthor as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageSubmissionMessageAuthor& Value);
		/// Reads a ChatMessageSubmissionMessage from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageSubmissionMessage& Out, std::string& Error);
		/// Writes a ChatMessageSubmissionMessage as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageSubmissionMessage& Value);
		/// Reads a ChatMessageSubmission from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageSubmission& Out, std::string& Error);
		/// Writes a ChatMessageSubmission as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageSubmission& Value);
		/// Reads a ChatMessageCustomEmojiItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageCustomEmojiItem& Out, std::string& Error);
		/// Writes a ChatMessageCustomEmojiItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageCustomEmojiItem& Value);
		/// Reads a ChatMessageAuthor from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageAuthor& Out, std::string& Error);
		/// Writes a ChatMessageAuthor as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageAuthor& Value);
		/// Reads a ChatMessage from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessage& Out, std::string& Error);
		/// Writes a ChatMessage as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessage& Value);
		/// Reads a ChatSendRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatSendRequest& Out, std::string& Error);
		/// Writes a ChatSendRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatSendRequest& Value);
		/// Reads a ChatTyping from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatTyping& Out, std::string& Error);
		/// Writes a ChatTyping as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatTyping& Value);
		/// Reads a ContentSafetyInput from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ContentSafetyInput& Out, std::string& Error);
		/// Writes a ContentSafetyInput as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ContentSafetyInput& Value);
		/// Reads a DepotBuildLaunch from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::DepotBuildLaunch& Out, std::string& Error);
		/// Writes a DepotBuildLaunch as JSON.
		inline FJson Write(const Haiven::Contracts::V0::DepotBuildLaunch& Value);
		/// Reads a DepotBuild from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::DepotBuild& Out, std::string& Error);
		/// Writes a DepotBuild as JSON.
		inline FJson Write(const Haiven::Contracts::V0::DepotBuild& Value);
		/// Reads a EntitlementsUpdated from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::EntitlementsUpdated& Out, std::string& Error);
		/// Writes a EntitlementsUpdated as JSON.
		inline FJson Write(const Haiven::Contracts::V0::EntitlementsUpdated& Value);
		/// Reads a ErrorGuidanceMapItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidanceMapItem& Out, std::string& Error);
		/// Writes a ErrorGuidanceMapItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidanceMapItem& Value);
		/// Reads a ErrorGuidanceRecordsItemTombstone from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidanceRecordsItemTombstone& Out, std::string& Error);
		/// Writes a ErrorGuidanceRecordsItemTombstone as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidanceRecordsItemTombstone& Value);
		/// Reads a ErrorGuidanceRecordsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidanceRecordsItem& Out, std::string& Error);
		/// Writes a ErrorGuidanceRecordsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidanceRecordsItem& Value);
		/// Reads a ErrorGuidanceCategoriesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidanceCategoriesItem& Out, std::string& Error);
		/// Writes a ErrorGuidanceCategoriesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidanceCategoriesItem& Value);
		/// Reads a ErrorGuidance from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidance& Out, std::string& Error);
		/// Writes a ErrorGuidance as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidance& Value);
		/// Reads a FriendRelationshipPresenceStatusEmoji from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationshipPresenceStatusEmoji& Out, std::string& Error);
		/// Writes a FriendRelationshipPresenceStatusEmoji as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationshipPresenceStatusEmoji& Value);
		/// Reads a FriendRelationshipPresenceStatus from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationshipPresenceStatus& Out, std::string& Error);
		/// Writes a FriendRelationshipPresenceStatus as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationshipPresenceStatus& Value);
		/// Reads a FriendRelationshipPresenceAvailability from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationshipPresenceAvailability& Out, std::string& Error);
		/// Writes a FriendRelationshipPresenceAvailability as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationshipPresenceAvailability& Value);
		/// Reads a FriendRelationshipPresence from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationshipPresence& Out, std::string& Error);
		/// Writes a FriendRelationshipPresence as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationshipPresence& Value);
		/// Reads a FriendRelationship from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationship& Out, std::string& Error);
		/// Writes a FriendRelationship as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationship& Value);
		/// Reads a FriendRemoved from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRemoved& Out, std::string& Error);
		/// Writes a FriendRemoved as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRemoved& Value);
		/// Reads a FriendRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRequest& Out, std::string& Error);
		/// Writes a FriendRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRequest& Value);
		/// Reads a LocalSafetyAssessment from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::LocalSafetyAssessment& Out, std::string& Error);
		/// Writes a LocalSafetyAssessment as JSON.
		inline FJson Write(const Haiven::Contracts::V0::LocalSafetyAssessment& Value);
		/// Reads a Motd from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::Motd& Out, std::string& Error);
		/// Writes a Motd as JSON.
		inline FJson Write(const Haiven::Contracts::V0::Motd& Value);
		/// Reads a NotificationDelete from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationDelete& Out, std::string& Error);
		/// Writes a NotificationDelete as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationDelete& Value);
		/// Reads a NotificationGetRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationGetRequest& Out, std::string& Error);
		/// Writes a NotificationGetRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationGetRequest& Value);
		/// Reads a NotificationListItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationListItem& Out, std::string& Error);
		/// Writes a NotificationListItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationListItem& Value);
		/// Reads a NotificationReadRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationReadRequest& Out, std::string& Error);
		/// Writes a NotificationReadRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationReadRequest& Value);
		/// Reads a NotificationUpdateRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationUpdateRequest& Out, std::string& Error);
		/// Writes a NotificationUpdateRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationUpdateRequest& Value);
		/// Reads a Notification from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::Notification& Out, std::string& Error);
		/// Writes a Notification as JSON.
		inline FJson Write(const Haiven::Contracts::V0::Notification& Value);
		/// Reads a OfflineEntitlementsSnapshotEntitlementsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineEntitlementsSnapshotEntitlementsItem& Out, std::string& Error);
		/// Writes a OfflineEntitlementsSnapshotEntitlementsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineEntitlementsSnapshotEntitlementsItem& Value);
		/// Reads a OfflineEntitlementsSnapshot from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineEntitlementsSnapshot& Out, std::string& Error);
		/// Writes a OfflineEntitlementsSnapshot as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineEntitlementsSnapshot& Value);
		/// Reads a OfflineInventorySnapshotItemsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineInventorySnapshotItemsItem& Out, std::string& Error);
		/// Writes a OfflineInventorySnapshotItemsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineInventorySnapshotItemsItem& Value);
		/// Reads a OfflineInventorySnapshot from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineInventorySnapshot& Out, std::string& Error);
		/// Writes a OfflineInventorySnapshot as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineInventorySnapshot& Value);
		/// Reads a OfflineKeySetKeysItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineKeySetKeysItem& Out, std::string& Error);
		/// Writes a OfflineKeySetKeysItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineKeySetKeysItem& Value);
		/// Reads a OfflineKeySet from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineKeySet& Out, std::string& Error);
		/// Writes a OfflineKeySet as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineKeySet& Value);
		/// Reads a P2pIceServersReplyIceServersItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pIceServersReplyIceServersItem& Out, std::string& Error);
		/// Writes a P2pIceServersReplyIceServersItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pIceServersReplyIceServersItem& Value);
		/// Reads a P2pIceServersReply from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pIceServersReply& Out, std::string& Error);
		/// Writes a P2pIceServersReply as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pIceServersReply& Value);
		/// Reads a P2pSignalAckEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pSignalAckEvent& Out, std::string& Error);
		/// Writes a P2pSignalAckEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pSignalAckEvent& Value);
		/// Reads a P2pSignalAck from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pSignalAck& Out, std::string& Error);
		/// Writes a P2pSignalAck as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pSignalAck& Value);
		/// Reads a P2pSignalReceived from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pSignalReceived& Out, std::string& Error);
		/// Writes a P2pSignalReceived as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pSignalReceived& Value);
		/// Reads a P2pSignal from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pSignal& Out, std::string& Error);
		/// Writes a P2pSignal as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pSignal& Value);
		/// Reads a PresenceStatusEmoji from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::PresenceStatusEmoji& Out, std::string& Error);
		/// Writes a PresenceStatusEmoji as JSON.
		inline FJson Write(const Haiven::Contracts::V0::PresenceStatusEmoji& Value);
		/// Reads a PresenceStatus from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::PresenceStatus& Out, std::string& Error);
		/// Writes a PresenceStatus as JSON.
		inline FJson Write(const Haiven::Contracts::V0::PresenceStatus& Value);
		/// Reads a PresenceAvailability from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::PresenceAvailability& Out, std::string& Error);
		/// Writes a PresenceAvailability as JSON.
		inline FJson Write(const Haiven::Contracts::V0::PresenceAvailability& Value);
		/// Reads a Presence from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::Presence& Out, std::string& Error);
		/// Writes a Presence as JSON.
		inline FJson Write(const Haiven::Contracts::V0::Presence& Value);
		/// Reads a SafetyBundleManifest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SafetyBundleManifest& Out, std::string& Error);
		/// Writes a SafetyBundleManifest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SafetyBundleManifest& Value);
		/// Reads a SessionChatDeclared from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionChatDeclared& Out, std::string& Error);
		/// Writes a SessionChatDeclared as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionChatDeclared& Value);
		/// Reads a SessionClosed from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionClosed& Out, std::string& Error);
		/// Writes a SessionClosed as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionClosed& Value);
		/// Reads a SessionMemberJoined from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionMemberJoined& Out, std::string& Error);
		/// Writes a SessionMemberJoined as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionMemberJoined& Value);
		/// Reads a SessionMemberLeft from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionMemberLeft& Out, std::string& Error);
		/// Writes a SessionMemberLeft as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionMemberLeft& Value);
		/// Reads a SessionPeerConnected from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionPeerConnected& Out, std::string& Error);
		/// Writes a SessionPeerConnected as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionPeerConnected& Value);
		/// Reads a SessionResumeReply from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionResumeReply& Out, std::string& Error);
		/// Writes a SessionResumeReply as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionResumeReply& Value);
		/// Reads a SessionResumeRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionResumeRequest& Out, std::string& Error);
		/// Writes a SessionResumeRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionResumeRequest& Value);
		/// Reads a SessionUpdated from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionUpdated& Out, std::string& Error);
		/// Writes a SessionUpdated as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionUpdated& Value);
		/// Reads a SetupManifestEnginesItemStepsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnginesItemStepsItem& Out, std::string& Error);
		/// Writes a SetupManifestEnginesItemStepsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnginesItemStepsItem& Value);
		/// Reads a SetupManifestEnginesItemInstall from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnginesItemInstall& Out, std::string& Error);
		/// Writes a SetupManifestEnginesItemInstall as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnginesItemInstall& Value);
		/// Reads a SetupManifestEnginesItemConfigFile from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnginesItemConfigFile& Out, std::string& Error);
		/// Writes a SetupManifestEnginesItemConfigFile as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnginesItemConfigFile& Value);
		/// Reads a SetupManifestEnginesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnginesItem& Out, std::string& Error);
		/// Writes a SetupManifestEnginesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnginesItem& Value);
		/// Reads a SetupManifestConfigKeysItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestConfigKeysItem& Out, std::string& Error);
		/// Writes a SetupManifestConfigKeysItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestConfigKeysItem& Value);
		/// Reads a SetupManifestEnvironmentsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnvironmentsItem& Out, std::string& Error);
		/// Writes a SetupManifestEnvironmentsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnvironmentsItem& Value);
		/// Reads a SetupManifestUrlTemplates from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestUrlTemplates& Out, std::string& Error);
		/// Writes a SetupManifestUrlTemplates as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestUrlTemplates& Value);
		/// Reads a SetupManifest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifest& Out, std::string& Error);
		/// Writes a SetupManifest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifest& Value);
		/// Reads a SignedDepotBuildSignaturesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SignedDepotBuildSignaturesItem& Out, std::string& Error);
		/// Writes a SignedDepotBuildSignaturesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SignedDepotBuildSignaturesItem& Value);
		/// Reads a SignedDepotBuild from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SignedDepotBuild& Out, std::string& Error);
		/// Writes a SignedDepotBuild as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SignedDepotBuild& Value);
		/// Reads a WsAuthExpiredDroppedTypesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsAuthExpiredDroppedTypesItem& Out, std::string& Error);
		/// Writes a WsAuthExpiredDroppedTypesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsAuthExpiredDroppedTypesItem& Value);
		/// Reads a WsAuthExpiredDropped from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsAuthExpiredDropped& Out, std::string& Error);
		/// Writes a WsAuthExpiredDropped as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsAuthExpiredDropped& Value);
		/// Reads a WsAuthRequestSdk from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsAuthRequestSdk& Out, std::string& Error);
		/// Writes a WsAuthRequestSdk as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsAuthRequestSdk& Value);
		/// Reads a WsAuthRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsAuthRequest& Out, std::string& Error);
		/// Writes a WsAuthRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsAuthRequest& Value);
		/// Reads a WsChatChannelEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatChannelEvent& Out, std::string& Error);
		/// Writes a WsChatChannelEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatChannelEvent& Value);
		/// Reads a WsChatDmEventFriend from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatDmEventFriend& Out, std::string& Error);
		/// Writes a WsChatDmEventFriend as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatDmEventFriend& Value);
		/// Reads a WsChatDmEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatDmEvent& Out, std::string& Error);
		/// Writes a WsChatDmEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatDmEvent& Value);
		/// Reads a WsChatEditRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatEditRequest& Out, std::string& Error);
		/// Writes a WsChatEditRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatEditRequest& Value);
		/// Reads a WsChatMemberEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatMemberEvent& Out, std::string& Error);
		/// Writes a WsChatMemberEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatMemberEvent& Value);
		/// Reads a WsChatMessageEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatMessageEvent& Out, std::string& Error);
		/// Writes a WsChatMessageEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatMessageEvent& Value);
		/// Reads a WsChatSendRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatSendRequest& Out, std::string& Error);
		/// Writes a WsChatSendRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatSendRequest& Value);
		/// Reads a WsChatServerEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatServerEvent& Out, std::string& Error);
		/// Writes a WsChatServerEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatServerEvent& Value);
		/// Reads a WsChatTypingEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatTypingEvent& Out, std::string& Error);
		/// Writes a WsChatTypingEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatTypingEvent& Value);
		/// Reads a WsChatTypingRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatTypingRequest& Out, std::string& Error);
		/// Writes a WsChatTypingRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatTypingRequest& Value);
		/// Reads a WsClientFrame from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsClientFrame& Out, std::string& Error);
		/// Writes a WsClientFrame as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsClientFrame& Value);
		/// Reads a WsDroppedFramesTypesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsDroppedFramesTypesItem& Out, std::string& Error);
		/// Writes a WsDroppedFramesTypesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsDroppedFramesTypesItem& Value);
		/// Reads a WsDroppedFrames from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsDroppedFrames& Out, std::string& Error);
		/// Writes a WsDroppedFrames as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsDroppedFrames& Value);
		/// Reads a WsHandshakeSdk from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsHandshakeSdk& Out, std::string& Error);
		/// Writes a WsHandshakeSdk as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsHandshakeSdk& Value);
		/// Reads a WsHandshakeContract from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsHandshakeContract& Out, std::string& Error);
		/// Writes a WsHandshakeContract as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsHandshakeContract& Value);
		/// Reads a WsHandshake from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsHandshake& Out, std::string& Error);
		/// Writes a WsHandshake as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsHandshake& Value);
		/// Reads a WsNotificationGetRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsNotificationGetRequest& Out, std::string& Error);
		/// Writes a WsNotificationGetRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsNotificationGetRequest& Value);
		/// Reads a WsNotificationReadRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsNotificationReadRequest& Out, std::string& Error);
		/// Writes a WsNotificationReadRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsNotificationReadRequest& Value);
		/// Reads a WsNotificationUpdateRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsNotificationUpdateRequest& Out, std::string& Error);
		/// Writes a WsNotificationUpdateRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsNotificationUpdateRequest& Value);
		/// Reads a WsNotification from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsNotification& Out, std::string& Error);
		/// Writes a WsNotification as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsNotification& Value);
		/// Reads a WsPresenceEventStatus from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsPresenceEventStatus& Out, std::string& Error);
		/// Writes a WsPresenceEventStatus as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsPresenceEventStatus& Value);
		/// Reads a WsPresenceEventAvailability from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsPresenceEventAvailability& Out, std::string& Error);
		/// Writes a WsPresenceEventAvailability as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsPresenceEventAvailability& Value);
		/// Reads a WsPresenceEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsPresenceEvent& Out, std::string& Error);
		/// Writes a WsPresenceEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsPresenceEvent& Value);
		/// Reads a WsServerEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsServerEvent& Out, std::string& Error);
		/// Writes a WsServerEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsServerEvent& Value);
		/// Reads a WsServerReply from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsServerReply& Out, std::string& Error);
		/// Writes a WsServerReply as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsServerReply& Value);

		// The container templates, declared together first: each reads its elements
		// with the others (an optional list, a map of lists), and argument-dependent
		// lookup cannot find one declared later for a std:: element type.
		template <typename T>
		bool Read(const FJson& Json, std::optional<T>& Out, std::string& Error);
		template <typename T>
		bool Read(const FJson& Json, std::vector<T>& Out, std::string& Error);
		template <typename T>
		bool Read(const FJson& Json, std::map<std::string, T>& Out, std::string& Error);
		template <typename T>
		FJson Write(const std::vector<T>& Values);
		template <typename T>
		FJson Write(const std::map<std::string, T>& Values);

		/// Null is an absent value; anything else must read as the value type.
		template <typename T>
		bool Read(const FJson& Json, std::optional<T>& Out, std::string& Error)
		{
			if (Json.Kind == FJson::EKind::Null)
			{
				Out.reset();
				return true;
			}
			T Value{};
			if (!Read(Json, Value, Error))
			{
				return false;
			}
			Out = std::move(Value);
			return true;
		}

		template <typename T>
		bool Read(const FJson& Json, std::vector<T>& Out, std::string& Error)
		{
			if (Json.Kind != FJson::EKind::Array)
			{
				Error = "expected an array";
				return false;
			}
			std::vector<T> Items;
			Items.reserve(Json.Items.size());
			for (std::size_t Index = 0; Index < Json.Items.size(); ++Index)
			{
				T Item{};
				if (!Read(Json.Items[Index], Item, Error))
				{
					Error = "[" + std::to_string(Index) + "]: " + Error;
					return false;
				}
				Items.push_back(std::move(Item));
			}
			Out = std::move(Items);
			return true;
		}

		template <typename T>
		FJson Write(const std::vector<T>& Values)
		{
			FJson Json;
			Json.Kind = FJson::EKind::Array;
			Json.Items.reserve(Values.size());
			for (const T& Value : Values)
			{
				Json.Items.push_back(Write(Value));
			}
			return Json;
		}

		/// An open map (`additionalProperties`): every member must read as T.
		template <typename T>
		bool Read(const FJson& Json, std::map<std::string, T>& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			std::map<std::string, T> Entries;
			for (const auto& Member : Json.Members)
			{
				T Value{};
				if (!Read(Member.second, Value, Error))
				{
					Error = Member.first + ": " + Error;
					return false;
				}
				Entries[Member.first] = std::move(Value);
			}
			Out = std::move(Entries);
			return true;
		}

		template <typename T>
		FJson Write(const std::map<std::string, T>& Values)
		{
			FJson Json = FJson::MakeObject();
			for (const auto& Entry : Values)
			{
				Json.Set(Entry.first, Write(Entry.second));
			}
			return Json;
		}

		/// Reads a AccountIdentityLinkFailed from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::AccountIdentityLinkFailed& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::AccountIdentityLinkFailed Result;
			if (const FJson* Value = Json.Find("provider"))
			{
				if (!Read(*Value, Result.Provider, Error))
				{
					Error = "provider: " + Error;
					return false;
				}
			}
			else
			{
				Error = "provider: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			else
			{
				Error = "code: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AccountIdentityLinkFailed as JSON.
		inline FJson Write(const Haiven::Contracts::V0::AccountIdentityLinkFailed& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("provider", Write(Value.Provider));
			Json.Set("code", Write(Value.Code));
			return Json;
		}

		/// Reads a AccountIdentityLinked from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::AccountIdentityLinked& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::AccountIdentityLinked Result;
			if (const FJson* Value = Json.Find("provider"))
			{
				if (!Read(*Value, Result.Provider, Error))
				{
					Error = "provider: " + Error;
					return false;
				}
			}
			else
			{
				Error = "provider: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			else
			{
				Error = "email: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AccountIdentityLinked as JSON.
		inline FJson Write(const Haiven::Contracts::V0::AccountIdentityLinked& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("provider", Write(Value.Provider));
			Json.Set("email", Write(Value.Email));
			return Json;
		}

		/// Reads a AgegateUpdated from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::AgegateUpdated& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::AgegateUpdated Result;
			if (const FJson* Value = Json.Find("band"))
			{
				if (!Read(*Value, Result.Band, Error))
				{
					Error = "band: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("assuranceState"))
			{
				if (!Read(*Value, Result.AssuranceState, Error))
				{
					Error = "assuranceState: " + Error;
					return false;
				}
			}
			else
			{
				Error = "assuranceState: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("verifiedAt"))
			{
				if (!Read(*Value, Result.VerifiedAt, Error))
				{
					Error = "verifiedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("consentRetryAt"))
			{
				if (!Read(*Value, Result.ConsentRetryAt, Error))
				{
					Error = "consentRetryAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("reason"))
			{
				if (!Read(*Value, Result.Reason, Error))
				{
					Error = "reason: " + Error;
					return false;
				}
			}
			else
			{
				Error = "reason: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AgegateUpdated as JSON.
		inline FJson Write(const Haiven::Contracts::V0::AgegateUpdated& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Band)
			{
				Json.Set("band", Write(*Value.Band));
			}
			Json.Set("assuranceState", Write(Value.AssuranceState));
			if (Value.VerifiedAt)
			{
				Json.Set("verifiedAt", Write(*Value.VerifiedAt));
			}
			if (Value.ConsentRetryAt)
			{
				Json.Set("consentRetryAt", Write(*Value.ConsentRetryAt));
			}
			Json.Set("reason", Write(Value.Reason));
			return Json;
		}

		/// Reads a ChatChannelRemoved from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatChannelRemoved& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatChannelRemoved Result;
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "communityId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatChannelRemoved as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatChannelRemoved& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("communityId", Write(Value.CommunityId));
			Json.Set("channelId", Write(Value.ChannelId));
			return Json;
		}

		/// Reads a ChatChannel from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatChannel& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatChannel Result;
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "communityId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("createdByUserId"))
			{
				if (!Read(*Value, Result.CreatedByUserId, Error))
				{
					Error = "createdByUserId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "createdByUserId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			else
			{
				Error = "category: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("position"))
			{
				if (!Read(*Value, Result.Position, Error))
				{
					Error = "position: " + Error;
					return false;
				}
			}
			else
			{
				Error = "position: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("canSend"))
			{
				if (!Read(*Value, Result.CanSend, Error))
				{
					Error = "canSend: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatChannel as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatChannel& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("communityId", Write(Value.CommunityId));
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("createdByUserId", Write(Value.CreatedByUserId));
			Json.Set("name", Write(Value.Name));
			Json.Set("category", Write(Value.Category));
			Json.Set("position", Write(Value.Position));
			if (Value.CanSend)
			{
				Json.Set("canSend", Write(*Value.CanSend));
			}
			return Json;
		}

		/// Reads a ChatCommunityDeleted from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatCommunityDeleted& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatCommunityDeleted Result;
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "communityId: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatCommunityDeleted as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatCommunityDeleted& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("communityId", Write(Value.CommunityId));
			return Json;
		}

		/// Reads a ChatCommunityMemberUser from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatCommunityMemberUser& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatCommunityMemberUser Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			else
			{
				Error = "username: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			else
			{
				Error = "displayName: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "profileImageUrl: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatCommunityMemberUser as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatCommunityMemberUser& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("username", Write(Value.Username));
			Json.Set("displayName", Write(Value.DisplayName));
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			else
			{
				Json.Set("profileImageUrl", FJson());
			}
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			return Json;
		}

		/// Reads a ChatCommunityMember from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatCommunityMember& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatCommunityMember Result;
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "communityId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("user"))
			{
				if (!Read(*Value, Result.User, Error))
				{
					Error = "user: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("memberCount"))
			{
				if (!Read(*Value, Result.MemberCount, Error))
				{
					Error = "memberCount: " + Error;
					return false;
				}
			}
			else
			{
				Error = "memberCount: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatCommunityMember as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatCommunityMember& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("communityId", Write(Value.CommunityId));
			Json.Set("userId", Write(Value.UserId));
			if (Value.User)
			{
				Json.Set("user", Write(*Value.User));
			}
			Json.Set("memberCount", Write(Value.MemberCount));
			return Json;
		}

		/// Reads a ChatCommunityUpdate from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatCommunityUpdate& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatCommunityUpdate Result;
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "communityId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("iconUrl"))
			{
				if (!Read(*Value, Result.IconUrl, Error))
				{
					Error = "iconUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "iconUrl: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("coverUrl"))
			{
				if (!Read(*Value, Result.CoverUrl, Error))
				{
					Error = "coverUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "coverUrl: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("ownerUserId"))
			{
				if (!Read(*Value, Result.OwnerUserId, Error))
				{
					Error = "ownerUserId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "ownerUserId: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatCommunityUpdate as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatCommunityUpdate& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("communityId", Write(Value.CommunityId));
			Json.Set("name", Write(Value.Name));
			Json.Set("iconUrl", Write(Value.IconUrl));
			Json.Set("coverUrl", Write(Value.CoverUrl));
			if (Value.OwnerUserId)
			{
				Json.Set("ownerUserId", Write(*Value.OwnerUserId));
			}
			else
			{
				Json.Set("ownerUserId", FJson());
			}
			return Json;
		}

		/// Reads a ChatDmFriendUser from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatDmFriendUser& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatDmFriendUser Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			else
			{
				Error = "username: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			else
			{
				Error = "displayName: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "profileImageUrl: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatDmFriendUser as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatDmFriendUser& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("username", Write(Value.Username));
			Json.Set("displayName", Write(Value.DisplayName));
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			else
			{
				Json.Set("profileImageUrl", FJson());
			}
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			return Json;
		}

		/// Reads a ChatDmFriend from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatDmFriend& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatDmFriend Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("user"))
			{
				if (!Read(*Value, Result.User, Error))
				{
					Error = "user: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("leftAt"))
			{
				if (!Read(*Value, Result.LeftAt, Error))
				{
					Error = "leftAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "leftAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatDmFriend as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatDmFriend& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			if (Value.User)
			{
				Json.Set("user", Write(*Value.User));
			}
			Json.Set("leftAt", Write(Value.LeftAt));
			return Json;
		}

		/// Reads a ChatDm from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatDm& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatDm Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("friend"))
			{
				if (!Read(*Value, Result.Friend, Error))
				{
					Error = "friend: " + Error;
					return false;
				}
			}
			else
			{
				Error = "friend: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("readOnly"))
			{
				if (!Read(*Value, Result.ReadOnly, Error))
				{
					Error = "readOnly: " + Error;
					return false;
				}
			}
			else
			{
				Error = "readOnly: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatDm as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatDm& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("friend", Write(Value.Friend));
			Json.Set("readOnly", Write(Value.ReadOnly));
			return Json;
		}

		/// Reads a ChatEditRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatEditRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatEditRequest Result;
			if (const FJson* Value = Json.Find("messageId"))
			{
				if (!Read(*Value, Result.MessageId, Error))
				{
					Error = "messageId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "messageId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("content"))
			{
				if (!Read(*Value, Result.Content, Error))
				{
					Error = "content: " + Error;
					return false;
				}
			}
			else
			{
				Error = "content: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatEditRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatEditRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("messageId", Write(Value.MessageId));
			Json.Set("content", Write(Value.Content));
			return Json;
		}

		/// Reads a ChatMessageModerated from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageModerated& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageModerated Result;
			if (const FJson* Value = Json.Find("messageId"))
			{
				if (!Read(*Value, Result.MessageId, Error))
				{
					Error = "messageId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "messageId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("parentMessageId"))
			{
				if (!Read(*Value, Result.ParentMessageId, Error))
				{
					Error = "parentMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("clientMessageId"))
			{
				if (!Read(*Value, Result.ClientMessageId, Error))
				{
					Error = "clientMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("moderationState"))
			{
				if (!Read(*Value, Result.ModerationState, Error))
				{
					Error = "moderationState: " + Error;
					return false;
				}
			}
			else
			{
				Error = "moderationState: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageModerated as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageModerated& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("messageId", Write(Value.MessageId));
			Json.Set("channelId", Write(Value.ChannelId));
			if (Value.ParentMessageId)
			{
				Json.Set("parentMessageId", Write(*Value.ParentMessageId));
			}
			if (Value.ClientMessageId)
			{
				Json.Set("clientMessageId", Write(*Value.ClientMessageId));
			}
			Json.Set("moderationState", Write(Value.ModerationState));
			return Json;
		}

		/// Reads a ChatMessageReactionUser from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageReactionUser& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageReactionUser Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			else
			{
				Error = "displayName: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageReactionUser as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageReactionUser& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("displayName", Write(Value.DisplayName));
			return Json;
		}

		/// Reads a ChatMessageReactionEmoji from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageReactionEmoji& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageReactionEmoji Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("imageUrl"))
			{
				if (!Read(*Value, Result.ImageUrl, Error))
				{
					Error = "imageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "imageUrl: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageReactionEmoji as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageReactionEmoji& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			else
			{
				Json.Set("id", FJson());
			}
			Json.Set("name", Write(Value.Name));
			if (Value.ImageUrl)
			{
				Json.Set("imageUrl", Write(*Value.ImageUrl));
			}
			else
			{
				Json.Set("imageUrl", FJson());
			}
			return Json;
		}

		/// Reads a ChatMessageReaction from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageReaction& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageReaction Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("messageId"))
			{
				if (!Read(*Value, Result.MessageId, Error))
				{
					Error = "messageId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "messageId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("emoji"))
			{
				if (!Read(*Value, Result.Emoji, Error))
				{
					Error = "emoji: " + Error;
					return false;
				}
			}
			else
			{
				Error = "emoji: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("user"))
			{
				if (!Read(*Value, Result.User, Error))
				{
					Error = "user: " + Error;
					return false;
				}
			}
			else
			{
				Error = "user: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("added"))
			{
				if (!Read(*Value, Result.Added, Error))
				{
					Error = "added: " + Error;
					return false;
				}
			}
			else
			{
				Error = "added: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageReaction as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageReaction& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("messageId", Write(Value.MessageId));
			Json.Set("emoji", Write(Value.Emoji));
			Json.Set("user", Write(Value.User));
			Json.Set("added", Write(Value.Added));
			return Json;
		}

		/// Reads a ChatMessageSubmissionMessageCustomEmojiItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("imageUrl"))
			{
				if (!Read(*Value, Result.ImageUrl, Error))
				{
					Error = "imageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "imageUrl: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageSubmissionMessageCustomEmojiItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageSubmissionMessageCustomEmojiItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("name", Write(Value.Name));
			Json.Set("imageUrl", Write(Value.ImageUrl));
			return Json;
		}

		/// Reads a ChatMessageSubmissionMessageAuthor from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageSubmissionMessageAuthor& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageSubmissionMessageAuthor Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			else
			{
				Error = "username: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			else
			{
				Error = "displayName: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "profileImageUrl: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageSubmissionMessageAuthor as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageSubmissionMessageAuthor& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("username", Write(Value.Username));
			Json.Set("displayName", Write(Value.DisplayName));
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			else
			{
				Json.Set("profileImageUrl", FJson());
			}
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			return Json;
		}

		/// Reads a ChatMessageSubmissionMessage from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageSubmissionMessage& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageSubmissionMessage Result;
			if (const FJson* Value = Json.Find("authorId"))
			{
				if (!Read(*Value, Result.AuthorId, Error))
				{
					Error = "authorId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("author"))
			{
				if (!Read(*Value, Result.Author, Error))
				{
					Error = "author: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("clientMessageId"))
			{
				if (!Read(*Value, Result.ClientMessageId, Error))
				{
					Error = "clientMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("parentMessageId"))
			{
				if (!Read(*Value, Result.ParentMessageId, Error))
				{
					Error = "parentMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("content"))
			{
				if (!Read(*Value, Result.Content, Error))
				{
					Error = "content: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("customEmoji"))
			{
				if (!Read(*Value, Result.CustomEmoji, Error))
				{
					Error = "customEmoji: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("updatedAt"))
			{
				if (!Read(*Value, Result.UpdatedAt, Error))
				{
					Error = "updatedAt: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageSubmissionMessage as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageSubmissionMessage& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AuthorId)
			{
				Json.Set("authorId", Write(*Value.AuthorId));
			}
			if (Value.Author)
			{
				Json.Set("author", Write(*Value.Author));
			}
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("id", Write(Value.Id));
			if (Value.ClientMessageId)
			{
				Json.Set("clientMessageId", Write(*Value.ClientMessageId));
			}
			if (Value.ParentMessageId)
			{
				Json.Set("parentMessageId", Write(*Value.ParentMessageId));
			}
			if (Value.Content)
			{
				Json.Set("content", Write(*Value.Content));
			}
			if (Value.CustomEmoji)
			{
				Json.Set("customEmoji", Write(*Value.CustomEmoji));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

		/// Reads a ChatMessageSubmission from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageSubmission& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageSubmission Result;
			if (const FJson* Value = Json.Find("message"))
			{
				if (!Read(*Value, Result.Message, Error))
				{
					Error = "message: " + Error;
					return false;
				}
			}
			else
			{
				Error = "message: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("moderationState"))
			{
				if (!Read(*Value, Result.ModerationState, Error))
				{
					Error = "moderationState: " + Error;
					return false;
				}
			}
			else
			{
				Error = "moderationState: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageSubmission as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageSubmission& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("message", Write(Value.Message));
			Json.Set("moderationState", Write(Value.ModerationState));
			return Json;
		}

		/// Reads a ChatMessageCustomEmojiItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageCustomEmojiItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageCustomEmojiItem Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("imageUrl"))
			{
				if (!Read(*Value, Result.ImageUrl, Error))
				{
					Error = "imageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "imageUrl: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageCustomEmojiItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageCustomEmojiItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("name", Write(Value.Name));
			Json.Set("imageUrl", Write(Value.ImageUrl));
			return Json;
		}

		/// Reads a ChatMessageAuthor from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessageAuthor& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessageAuthor Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			else
			{
				Error = "username: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			else
			{
				Error = "displayName: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "profileImageUrl: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessageAuthor as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessageAuthor& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("username", Write(Value.Username));
			Json.Set("displayName", Write(Value.DisplayName));
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			else
			{
				Json.Set("profileImageUrl", FJson());
			}
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			return Json;
		}

		/// Reads a ChatMessage from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatMessage& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatMessage Result;
			if (const FJson* Value = Json.Find("authorId"))
			{
				if (!Read(*Value, Result.AuthorId, Error))
				{
					Error = "authorId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("author"))
			{
				if (!Read(*Value, Result.Author, Error))
				{
					Error = "author: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("clientMessageId"))
			{
				if (!Read(*Value, Result.ClientMessageId, Error))
				{
					Error = "clientMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("parentMessageId"))
			{
				if (!Read(*Value, Result.ParentMessageId, Error))
				{
					Error = "parentMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("content"))
			{
				if (!Read(*Value, Result.Content, Error))
				{
					Error = "content: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("customEmoji"))
			{
				if (!Read(*Value, Result.CustomEmoji, Error))
				{
					Error = "customEmoji: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("updatedAt"))
			{
				if (!Read(*Value, Result.UpdatedAt, Error))
				{
					Error = "updatedAt: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatMessage as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatMessage& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AuthorId)
			{
				Json.Set("authorId", Write(*Value.AuthorId));
			}
			if (Value.Author)
			{
				Json.Set("author", Write(*Value.Author));
			}
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("id", Write(Value.Id));
			if (Value.ClientMessageId)
			{
				Json.Set("clientMessageId", Write(*Value.ClientMessageId));
			}
			if (Value.ParentMessageId)
			{
				Json.Set("parentMessageId", Write(*Value.ParentMessageId));
			}
			if (Value.Content)
			{
				Json.Set("content", Write(*Value.Content));
			}
			if (Value.CustomEmoji)
			{
				Json.Set("customEmoji", Write(*Value.CustomEmoji));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

		/// Reads a ChatSendRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatSendRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatSendRequest Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("parentMessageId"))
			{
				if (!Read(*Value, Result.ParentMessageId, Error))
				{
					Error = "parentMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("clientMessageId"))
			{
				if (!Read(*Value, Result.ClientMessageId, Error))
				{
					Error = "clientMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("content"))
			{
				if (!Read(*Value, Result.Content, Error))
				{
					Error = "content: " + Error;
					return false;
				}
			}
			else
			{
				Error = "content: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatSendRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatSendRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("channelId", Write(Value.ChannelId));
			if (Value.ParentMessageId)
			{
				Json.Set("parentMessageId", Write(*Value.ParentMessageId));
			}
			if (Value.ClientMessageId)
			{
				Json.Set("clientMessageId", Write(*Value.ClientMessageId));
			}
			Json.Set("content", Write(Value.Content));
			return Json;
		}

		/// Reads a ChatTyping from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ChatTyping& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ChatTyping Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isTyping"))
			{
				if (!Read(*Value, Result.IsTyping, Error))
				{
					Error = "isTyping: " + Error;
					return false;
				}
			}
			else
			{
				Error = "isTyping: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChatTyping as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ChatTyping& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("channelId", Write(Value.ChannelId));
			if (Value.UserId)
			{
				Json.Set("userId", Write(*Value.UserId));
			}
			Json.Set("isTyping", Write(Value.IsTyping));
			return Json;
		}

		/// Reads a ContentSafetyInput from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ContentSafetyInput& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ContentSafetyInput Result;
			if (const FJson* Value = Json.Find("signal_type"))
			{
				if (!Read(*Value, Result.SignalType, Error))
				{
					Error = "signal_type: " + Error;
					return false;
				}
			}
			else
			{
				Error = "signal_type: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("subject_ref"))
			{
				if (!Read(*Value, Result.SubjectRef, Error))
				{
					Error = "subject_ref: " + Error;
					return false;
				}
			}
			else
			{
				Error = "subject_ref: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("fused_severity"))
			{
				Result.FusedSeverity = Value->Dump();
			}
			else
			{
				Error = "fused_severity: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("fused_confidence"))
			{
				if (!Read(*Value, Result.FusedConfidence, Error))
				{
					Error = "fused_confidence: " + Error;
					return false;
				}
			}
			else
			{
				Error = "fused_confidence: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("policy_runtime_summary"))
			{
				Result.PolicyRuntimeSummary = Value->Dump();
			}
			else
			{
				Error = "policy_runtime_summary: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ContentSafetyInput as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ContentSafetyInput& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("signal_type", Write(Value.SignalType));
			Json.Set("subject_ref", Write(Value.SubjectRef));
			if (Value.FusedSeverity)
			{
				Json.Set("fused_severity", Detail::WriteRaw(*Value.FusedSeverity));
			}
			Json.Set("fused_confidence", Write(Value.FusedConfidence));
			Json.Set("policy_runtime_summary", Detail::WriteRaw(Value.PolicyRuntimeSummary));
			return Json;
		}

		/// Reads a DepotBuildLaunch from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::DepotBuildLaunch& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::DepotBuildLaunch Result;
			if (const FJson* Value = Json.Find("executable"))
			{
				if (!Read(*Value, Result.Executable, Error))
				{
					Error = "executable: " + Error;
					return false;
				}
			}
			else
			{
				Error = "executable: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("arguments"))
			{
				if (!Read(*Value, Result.Arguments, Error))
				{
					Error = "arguments: " + Error;
					return false;
				}
			}
			else
			{
				Error = "arguments: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("working_folder"))
			{
				if (!Read(*Value, Result.WorkingFolder, Error))
				{
					Error = "working_folder: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DepotBuildLaunch as JSON.
		inline FJson Write(const Haiven::Contracts::V0::DepotBuildLaunch& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("executable", Write(Value.Executable));
			Json.Set("arguments", Write(Value.Arguments));
			if (Value.WorkingFolder)
			{
				Json.Set("working_folder", Write(*Value.WorkingFolder));
			}
			return Json;
		}

		/// Reads a DepotBuild from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::DepotBuild& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::DepotBuild Result;
			if (const FJson* Value = Json.Find("schema_name"))
			{
				Result.SchemaName = Value->Dump();
			}
			else
			{
				Error = "schema_name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("schema_version"))
			{
				Result.SchemaVersion = Value->Dump();
			}
			else
			{
				Error = "schema_version: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("game_id"))
			{
				if (!Read(*Value, Result.GameId, Error))
				{
					Error = "game_id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "game_id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("depot"))
			{
				if (!Read(*Value, Result.Depot, Error))
				{
					Error = "depot: " + Error;
					return false;
				}
			}
			else
			{
				Error = "depot: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("manifest_id"))
			{
				if (!Read(*Value, Result.ManifestId, Error))
				{
					Error = "manifest_id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "manifest_id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("launch"))
			{
				if (!Read(*Value, Result.Launch, Error))
				{
					Error = "launch: " + Error;
					return false;
				}
			}
			else
			{
				Error = "launch: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DepotBuild as JSON.
		inline FJson Write(const Haiven::Contracts::V0::DepotBuild& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.SchemaName)
			{
				Json.Set("schema_name", Detail::WriteRaw(*Value.SchemaName));
			}
			if (Value.SchemaVersion)
			{
				Json.Set("schema_version", Detail::WriteRaw(*Value.SchemaVersion));
			}
			Json.Set("game_id", Write(Value.GameId));
			Json.Set("depot", Write(Value.Depot));
			Json.Set("manifest_id", Write(Value.ManifestId));
			Json.Set("launch", Write(Value.Launch));
			return Json;
		}

		/// Reads a EntitlementsUpdated from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::EntitlementsUpdated& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::EntitlementsUpdated Result;
			if (const FJson* Value = Json.Find("projectionVersion"))
			{
				if (!Read(*Value, Result.ProjectionVersion, Error))
				{
					Error = "projectionVersion: " + Error;
					return false;
				}
			}
			else
			{
				Error = "projectionVersion: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a EntitlementsUpdated as JSON.
		inline FJson Write(const Haiven::Contracts::V0::EntitlementsUpdated& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("projectionVersion", Write(Value.ProjectionVersion));
			return Json;
		}

		/// Reads a ErrorGuidanceMapItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidanceMapItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ErrorGuidanceMapItem Result;
			if (const FJson* Value = Json.Find("surface"))
			{
				if (!Read(*Value, Result.Surface, Error))
				{
					Error = "surface: " + Error;
					return false;
				}
			}
			else
			{
				Error = "surface: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			else
			{
				Error = "code: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("reason"))
			{
				if (!Read(*Value, Result.Reason, Error))
				{
					Error = "reason: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("guidance"))
			{
				if (!Read(*Value, Result.Guidance, Error))
				{
					Error = "guidance: " + Error;
					return false;
				}
			}
			else
			{
				Error = "guidance: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("via"))
			{
				if (!Read(*Value, Result.Via, Error))
				{
					Error = "via: " + Error;
					return false;
				}
			}
			else
			{
				Error = "via: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ErrorGuidanceMapItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidanceMapItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("surface", Write(Value.Surface));
			Json.Set("code", Write(Value.Code));
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			Json.Set("guidance", Write(Value.Guidance));
			Json.Set("via", Write(Value.Via));
			if (Value.Category)
			{
				Json.Set("category", Write(*Value.Category));
			}
			return Json;
		}

		/// Reads a ErrorGuidanceRecordsItemTombstone from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidanceRecordsItemTombstone& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ErrorGuidanceRecordsItemTombstone Result;
			if (const FJson* Value = Json.Find("reason"))
			{
				if (!Read(*Value, Result.Reason, Error))
				{
					Error = "reason: " + Error;
					return false;
				}
			}
			else
			{
				Error = "reason: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("replaced_by"))
			{
				if (!Read(*Value, Result.ReplacedBy, Error))
				{
					Error = "replaced_by: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ErrorGuidanceRecordsItemTombstone as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidanceRecordsItemTombstone& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("reason", Write(Value.Reason));
			if (Value.ReplacedBy)
			{
				Json.Set("replaced_by", Write(*Value.ReplacedBy));
			}
			return Json;
		}

		/// Reads a ErrorGuidanceRecordsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidanceRecordsItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ErrorGuidanceRecordsItem Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("what"))
			{
				if (!Read(*Value, Result.What, Error))
				{
					Error = "what: " + Error;
					return false;
				}
			}
			else
			{
				Error = "what: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("cause"))
			{
				if (!Read(*Value, Result.Cause, Error))
				{
					Error = "cause: " + Error;
					return false;
				}
			}
			else
			{
				Error = "cause: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("next_step"))
			{
				if (!Read(*Value, Result.NextStep, Error))
				{
					Error = "next_step: " + Error;
					return false;
				}
			}
			else
			{
				Error = "next_step: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("action"))
			{
				if (!Read(*Value, Result.Action, Error))
				{
					Error = "action: " + Error;
					return false;
				}
			}
			else
			{
				Error = "action: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("docs"))
			{
				if (!Read(*Value, Result.Docs, Error))
				{
					Error = "docs: " + Error;
					return false;
				}
			}
			else
			{
				Error = "docs: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("cli"))
			{
				if (!Read(*Value, Result.Cli, Error))
				{
					Error = "cli: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("studio"))
			{
				if (!Read(*Value, Result.Studio, Error))
				{
					Error = "studio: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("tombstone"))
			{
				if (!Read(*Value, Result.Tombstone, Error))
				{
					Error = "tombstone: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ErrorGuidanceRecordsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidanceRecordsItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("what", Write(Value.What));
			Json.Set("cause", Write(Value.Cause));
			Json.Set("next_step", Write(Value.NextStep));
			Json.Set("action", Write(Value.Action));
			Json.Set("docs", Write(Value.Docs));
			if (Value.Cli)
			{
				Json.Set("cli", Write(*Value.Cli));
			}
			if (Value.Studio)
			{
				Json.Set("studio", Write(*Value.Studio));
			}
			if (Value.Tombstone)
			{
				Json.Set("tombstone", Write(*Value.Tombstone));
			}
			return Json;
		}

		/// Reads a ErrorGuidanceCategoriesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidanceCategoriesItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ErrorGuidanceCategoriesItem Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("guidance"))
			{
				if (!Read(*Value, Result.Guidance, Error))
				{
					Error = "guidance: " + Error;
					return false;
				}
			}
			else
			{
				Error = "guidance: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ErrorGuidanceCategoriesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidanceCategoriesItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("guidance", Write(Value.Guidance));
			return Json;
		}

		/// Reads a ErrorGuidance from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::ErrorGuidance& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::ErrorGuidance Result;
			if (const FJson* Value = Json.Find("guidance_version"))
			{
				Result.GuidanceVersion = Value->Dump();
			}
			else
			{
				Error = "guidance_version: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("fallback"))
			{
				if (!Read(*Value, Result.Fallback, Error))
				{
					Error = "fallback: " + Error;
					return false;
				}
			}
			else
			{
				Error = "fallback: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("categories"))
			{
				if (!Read(*Value, Result.Categories, Error))
				{
					Error = "categories: " + Error;
					return false;
				}
			}
			else
			{
				Error = "categories: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("records"))
			{
				if (!Read(*Value, Result.Records, Error))
				{
					Error = "records: " + Error;
					return false;
				}
			}
			else
			{
				Error = "records: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("map"))
			{
				if (!Read(*Value, Result.Map, Error))
				{
					Error = "map: " + Error;
					return false;
				}
			}
			else
			{
				Error = "map: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ErrorGuidance as JSON.
		inline FJson Write(const Haiven::Contracts::V0::ErrorGuidance& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.GuidanceVersion)
			{
				Json.Set("guidance_version", Detail::WriteRaw(*Value.GuidanceVersion));
			}
			Json.Set("fallback", Write(Value.Fallback));
			Json.Set("categories", Write(Value.Categories));
			Json.Set("records", Write(Value.Records));
			Json.Set("map", Write(Value.Map));
			return Json;
		}

		/// Reads a FriendRelationshipPresenceStatusEmoji from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationshipPresenceStatusEmoji& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::FriendRelationshipPresenceStatusEmoji Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("imageUrl"))
			{
				if (!Read(*Value, Result.ImageUrl, Error))
				{
					Error = "imageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "imageUrl: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendRelationshipPresenceStatusEmoji as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationshipPresenceStatusEmoji& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			else
			{
				Json.Set("id", FJson());
			}
			Json.Set("name", Write(Value.Name));
			if (Value.ImageUrl)
			{
				Json.Set("imageUrl", Write(*Value.ImageUrl));
			}
			else
			{
				Json.Set("imageUrl", FJson());
			}
			return Json;
		}

		/// Reads a FriendRelationshipPresenceStatus from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationshipPresenceStatus& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::FriendRelationshipPresenceStatus Result;
			if (const FJson* Value = Json.Find("emoji"))
			{
				if (!Read(*Value, Result.Emoji, Error))
				{
					Error = "emoji: " + Error;
					return false;
				}
			}
			else
			{
				Error = "emoji: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("text"))
			{
				if (!Read(*Value, Result.Text, Error))
				{
					Error = "text: " + Error;
					return false;
				}
			}
			else
			{
				Error = "text: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "expiresAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendRelationshipPresenceStatus as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationshipPresenceStatus& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("emoji", Write(Value.Emoji));
			Json.Set("text", Write(Value.Text));
			Json.Set("expiresAt", Write(Value.ExpiresAt));
			return Json;
		}

		/// Reads a FriendRelationshipPresenceAvailability from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationshipPresenceAvailability& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::FriendRelationshipPresenceAvailability Result;
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			else
			{
				Error = "state: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "expiresAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendRelationshipPresenceAvailability as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationshipPresenceAvailability& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("state", Write(Value.State));
			Json.Set("expiresAt", Write(Value.ExpiresAt));
			return Json;
		}

		/// Reads a FriendRelationshipPresence from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationshipPresence& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::FriendRelationshipPresence Result;
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("availability"))
			{
				if (!Read(*Value, Result.Availability, Error))
				{
					Error = "availability: " + Error;
					return false;
				}
			}
			else
			{
				Error = "availability: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			else
			{
				Error = "status: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendRelationshipPresence as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationshipPresence& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("userId", Write(Value.UserId));
			Json.Set("availability", Write(Value.Availability));
			Json.Set("status", Write(Value.Status));
			return Json;
		}

		/// Reads a FriendRelationship from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRelationship& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::FriendRelationship Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("friendId"))
			{
				if (!Read(*Value, Result.FriendId, Error))
				{
					Error = "friendId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "friendId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			else
			{
				Error = "username: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			else
			{
				Error = "displayName: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "profileImageUrl: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			else
			{
				Error = "avatarFrame: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "createdAt: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("sortOrder"))
			{
				if (!Read(*Value, Result.SortOrder, Error))
				{
					Error = "sortOrder: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sortOrder: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("favorite"))
			{
				if (!Read(*Value, Result.Favorite, Error))
				{
					Error = "favorite: " + Error;
					return false;
				}
			}
			else
			{
				Error = "favorite: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("presence"))
			{
				if (!Read(*Value, Result.Presence, Error))
				{
					Error = "presence: " + Error;
					return false;
				}
			}
			else
			{
				Error = "presence: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendRelationship as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRelationship& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("friendId", Write(Value.FriendId));
			Json.Set("username", Write(Value.Username));
			Json.Set("displayName", Write(Value.DisplayName));
			Json.Set("profileImageUrl", Write(Value.ProfileImageUrl));
			Json.Set("avatarFrame", Write(Value.AvatarFrame));
			Json.Set("createdAt", Write(Value.CreatedAt));
			Json.Set("sortOrder", Write(Value.SortOrder));
			Json.Set("favorite", Write(Value.Favorite));
			Json.Set("presence", Write(Value.Presence));
			return Json;
		}

		/// Reads a FriendRemoved from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRemoved& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::FriendRemoved Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendRemoved as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRemoved& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			return Json;
		}

		/// Reads a FriendRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::FriendRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::FriendRequest Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("friendId"))
			{
				if (!Read(*Value, Result.FriendId, Error))
				{
					Error = "friendId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "friendId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			else
			{
				Error = "username: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			else
			{
				Error = "displayName: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "profileImageUrl: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			else
			{
				Error = "avatarFrame: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "createdAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::FriendRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("friendId", Write(Value.FriendId));
			Json.Set("username", Write(Value.Username));
			Json.Set("displayName", Write(Value.DisplayName));
			Json.Set("profileImageUrl", Write(Value.ProfileImageUrl));
			Json.Set("avatarFrame", Write(Value.AvatarFrame));
			Json.Set("createdAt", Write(Value.CreatedAt));
			return Json;
		}

		/// Reads a LocalSafetyAssessment from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::LocalSafetyAssessment& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::LocalSafetyAssessment Result;
			if (const FJson* Value = Json.Find("outcome"))
			{
				Result.Outcome = Value->Dump();
			}
			else
			{
				Error = "outcome: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("effective_severity"))
			{
				Result.EffectiveSeverity = Value->Dump();
			}
			else
			{
				Error = "effective_severity: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("matched_rule_id"))
			{
				if (!Read(*Value, Result.MatchedRuleId, Error))
				{
					Error = "matched_rule_id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "matched_rule_id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("default_rule_used"))
			{
				if (!Read(*Value, Result.DefaultRuleUsed, Error))
				{
					Error = "default_rule_used: " + Error;
					return false;
				}
			}
			else
			{
				Error = "default_rule_used: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("bundle_sha256"))
			{
				if (!Read(*Value, Result.BundleSha256, Error))
				{
					Error = "bundle_sha256: " + Error;
					return false;
				}
			}
			else
			{
				Error = "bundle_sha256: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("policy_version"))
			{
				if (!Read(*Value, Result.PolicyVersion, Error))
				{
					Error = "policy_version: " + Error;
					return false;
				}
			}
			else
			{
				Error = "policy_version: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a LocalSafetyAssessment as JSON.
		inline FJson Write(const Haiven::Contracts::V0::LocalSafetyAssessment& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Outcome)
			{
				Json.Set("outcome", Detail::WriteRaw(*Value.Outcome));
			}
			if (Value.EffectiveSeverity)
			{
				Json.Set("effective_severity", Detail::WriteRaw(*Value.EffectiveSeverity));
			}
			Json.Set("matched_rule_id", Write(Value.MatchedRuleId));
			Json.Set("default_rule_used", Write(Value.DefaultRuleUsed));
			Json.Set("bundle_sha256", Write(Value.BundleSha256));
			Json.Set("policy_version", Write(Value.PolicyVersion));
			return Json;
		}

		/// Reads a Motd from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::Motd& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::Motd Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
					return false;
				}
			}
			else
			{
				Error = "body: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("startsAt"))
			{
				if (!Read(*Value, Result.StartsAt, Error))
				{
					Error = "startsAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "startsAt: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("endsAt"))
			{
				if (!Read(*Value, Result.EndsAt, Error))
				{
					Error = "endsAt: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Motd as JSON.
		inline FJson Write(const Haiven::Contracts::V0::Motd& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			if (Value.Title)
			{
				Json.Set("title", Write(*Value.Title));
			}
			Json.Set("body", Write(Value.Body));
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			Json.Set("startsAt", Write(Value.StartsAt));
			if (Value.EndsAt)
			{
				Json.Set("endsAt", Write(*Value.EndsAt));
			}
			return Json;
		}

		/// Reads a NotificationDelete from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationDelete& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::NotificationDelete Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a NotificationDelete as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationDelete& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			return Json;
		}

		/// Reads a NotificationGetRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationGetRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::NotificationGetRequest Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a NotificationGetRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationGetRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			return Json;
		}

		/// Reads a NotificationListItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationListItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::NotificationListItem Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			else
			{
				Error = "kind: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("variety"))
			{
				if (!Read(*Value, Result.Variety, Error))
				{
					Error = "variety: " + Error;
					return false;
				}
			}
			else
			{
				Error = "variety: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			else
			{
				Error = "title: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
					return false;
				}
			}
			else
			{
				Error = "body: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("data"))
			{
				if (!Read(*Value, Result.Data, Error))
				{
					Error = "data: " + Error;
					return false;
				}
			}
			else
			{
				Error = "data: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("isRead"))
			{
				if (!Read(*Value, Result.IsRead, Error))
				{
					Error = "isRead: " + Error;
					return false;
				}
			}
			else
			{
				Error = "isRead: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "createdAt: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("updatedAt"))
			{
				if (!Read(*Value, Result.UpdatedAt, Error))
				{
					Error = "updatedAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "updatedAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a NotificationListItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationListItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("userId", Write(Value.UserId));
			Json.Set("kind", Write(Value.Kind));
			Json.Set("variety", Write(Value.Variety));
			Json.Set("title", Write(Value.Title));
			Json.Set("body", Write(Value.Body));
			Json.Set("data", Write(Value.Data));
			Json.Set("isRead", Write(Value.IsRead));
			Json.Set("createdAt", Write(Value.CreatedAt));
			Json.Set("updatedAt", Write(Value.UpdatedAt));
			return Json;
		}

		/// Reads a NotificationReadRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationReadRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::NotificationReadRequest Result;
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			else
			{
				Error = "kind: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a NotificationReadRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationReadRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("kind", Write(Value.Kind));
			return Json;
		}

		/// Reads a NotificationUpdateRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::NotificationUpdateRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::NotificationUpdateRequest Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			else
			{
				Error = "title: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
					return false;
				}
			}
			else
			{
				Error = "body: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("data"))
			{
				Result.Data = Value->Dump();
			}
			else
			{
				Error = "data: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a NotificationUpdateRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::NotificationUpdateRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("title", Write(Value.Title));
			Json.Set("body", Write(Value.Body));
			if (Value.Data)
			{
				Json.Set("data", Detail::WriteRaw(*Value.Data));
			}
			return Json;
		}

		/// Reads a Notification from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::Notification& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::Notification Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			else
			{
				Error = "kind: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("variety"))
			{
				if (!Read(*Value, Result.Variety, Error))
				{
					Error = "variety: " + Error;
					return false;
				}
			}
			else
			{
				Error = "variety: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			else
			{
				Error = "title: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
					return false;
				}
			}
			else
			{
				Error = "body: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("data"))
			{
				if (!Read(*Value, Result.Data, Error))
				{
					Error = "data: " + Error;
					return false;
				}
			}
			else
			{
				Error = "data: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("isRead"))
			{
				if (!Read(*Value, Result.IsRead, Error))
				{
					Error = "isRead: " + Error;
					return false;
				}
			}
			else
			{
				Error = "isRead: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "createdAt: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("updatedAt"))
			{
				if (!Read(*Value, Result.UpdatedAt, Error))
				{
					Error = "updatedAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "updatedAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Notification as JSON.
		inline FJson Write(const Haiven::Contracts::V0::Notification& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("userId", Write(Value.UserId));
			Json.Set("kind", Write(Value.Kind));
			Json.Set("variety", Write(Value.Variety));
			Json.Set("title", Write(Value.Title));
			Json.Set("body", Write(Value.Body));
			Json.Set("data", Write(Value.Data));
			Json.Set("isRead", Write(Value.IsRead));
			Json.Set("createdAt", Write(Value.CreatedAt));
			Json.Set("updatedAt", Write(Value.UpdatedAt));
			return Json;
		}

		/// Reads a OfflineEntitlementsSnapshotEntitlementsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineEntitlementsSnapshotEntitlementsItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::OfflineEntitlementsSnapshotEntitlementsItem Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			else
			{
				Error = "code: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			else
			{
				Error = "kind: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("source"))
			{
				if (!Read(*Value, Result.Source, Error))
				{
					Error = "source: " + Error;
					return false;
				}
			}
			else
			{
				Error = "source: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			else
			{
				Error = "state: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("validFrom"))
			{
				if (!Read(*Value, Result.ValidFrom, Error))
				{
					Error = "validFrom: " + Error;
					return false;
				}
			}
			else
			{
				Error = "validFrom: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("validTo"))
			{
				if (!Read(*Value, Result.ValidTo, Error))
				{
					Error = "validTo: " + Error;
					return false;
				}
			}
			else
			{
				Error = "validTo: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("founderNumber"))
			{
				if (!Read(*Value, Result.FounderNumber, Error))
				{
					Error = "founderNumber: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a OfflineEntitlementsSnapshotEntitlementsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineEntitlementsSnapshotEntitlementsItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("code", Write(Value.Code));
			Json.Set("kind", Write(Value.Kind));
			Json.Set("source", Write(Value.Source));
			Json.Set("state", Write(Value.State));
			Json.Set("validFrom", Write(Value.ValidFrom));
			if (Value.ValidTo)
			{
				Json.Set("validTo", Write(*Value.ValidTo));
			}
			else
			{
				Json.Set("validTo", FJson());
			}
			if (Value.FounderNumber)
			{
				Json.Set("founderNumber", Write(*Value.FounderNumber));
			}
			return Json;
		}

		/// Reads a OfflineEntitlementsSnapshot from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineEntitlementsSnapshot& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::OfflineEntitlementsSnapshot Result;
			if (const FJson* Value = Json.Find("iss"))
			{
				if (!Read(*Value, Result.Iss, Error))
				{
					Error = "iss: " + Error;
					return false;
				}
			}
			else
			{
				Error = "iss: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("aud"))
			{
				if (!Read(*Value, Result.Aud, Error))
				{
					Error = "aud: " + Error;
					return false;
				}
			}
			else
			{
				Error = "aud: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("sub"))
			{
				if (!Read(*Value, Result.Sub, Error))
				{
					Error = "sub: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sub: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId.emplace(), Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("integrationId"))
			{
				if (!Read(*Value, Result.IntegrationId, Error))
				{
					Error = "integrationId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "integrationId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("credentialId"))
			{
				if (!Read(*Value, Result.CredentialId, Error))
				{
					Error = "credentialId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "credentialId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("iat"))
			{
				if (!Read(*Value, Result.Iat, Error))
				{
					Error = "iat: " + Error;
					return false;
				}
			}
			else
			{
				Error = "iat: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("refreshAfterSeconds"))
			{
				if (!Read(*Value, Result.RefreshAfterSeconds, Error))
				{
					Error = "refreshAfterSeconds: " + Error;
					return false;
				}
			}
			else
			{
				Error = "refreshAfterSeconds: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("domain"))
			{
				if (!Read(*Value, Result.Domain, Error))
				{
					Error = "domain: " + Error;
					return false;
				}
			}
			else
			{
				Error = "domain: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("schemaVersion"))
			{
				if (!Read(*Value, Result.SchemaVersion, Error))
				{
					Error = "schemaVersion: " + Error;
					return false;
				}
			}
			else
			{
				Error = "schemaVersion: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("revision"))
			{
				if (!Read(*Value, Result.Revision, Error))
				{
					Error = "revision: " + Error;
					return false;
				}
			}
			else
			{
				Error = "revision: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("offlineUse"))
			{
				if (!Read(*Value, Result.OfflineUse, Error))
				{
					Error = "offlineUse: " + Error;
					return false;
				}
			}
			else
			{
				Error = "offlineUse: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("asOf"))
			{
				if (!Read(*Value, Result.AsOf, Error))
				{
					Error = "asOf: " + Error;
					return false;
				}
			}
			else
			{
				Error = "asOf: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("entitlements"))
			{
				if (!Read(*Value, Result.Entitlements, Error))
				{
					Error = "entitlements: " + Error;
					return false;
				}
			}
			else
			{
				Error = "entitlements: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("gameId"))
			{
				if (!Read(*Value, Detail::WireFields::GameId(Result).emplace(), Error))
				{
					Error = "gameId: " + Error;
					return false;
				}
			}
			else if (Result.AppId)
			{
				Detail::WireFields::GameId(Result) = Result.AppId;
			}
			else
			{
				Error = "gameId: missing";
				return false;
			}
			if (Result.AppId && Result.AppId != Detail::WireFields::GameId(Result))
			{
				Error = "appId: must match gameId";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a OfflineEntitlementsSnapshot as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineEntitlementsSnapshot& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("iss", Write(Value.Iss));
			Json.Set("aud", Write(Value.Aud));
			Json.Set("sub", Write(Value.Sub));
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			Json.Set("integrationId", Write(Value.IntegrationId));
			Json.Set("credentialId", Write(Value.CredentialId));
			Json.Set("iat", Write(Value.Iat));
			Json.Set("refreshAfterSeconds", Write(Value.RefreshAfterSeconds));
			Json.Set("domain", Write(Value.Domain));
			Json.Set("schemaVersion", Write(Value.SchemaVersion));
			Json.Set("revision", Write(Value.Revision));
			Json.Set("offlineUse", Write(Value.OfflineUse));
			Json.Set("asOf", Write(Value.AsOf));
			Json.Set("entitlements", Write(Value.Entitlements));
			auto WireGameId = Detail::WireFields::GameId(Value);
			if (!WireGameId)
			{
				const auto Prefix = Haiven::Detail::AppIdPrefix(Value.IntegrationId);
				if (Prefix.empty()) throw std::invalid_argument("haiven: OfflineEntitlementsSnapshot.gameId: expected a valid integrationId for a new snapshot");
				WireGameId.emplace(0);
				std::from_chars(Prefix.data(), Prefix.data() + Prefix.size(), *WireGameId);
			}
			if (Value.AppId && *Value.AppId != *WireGameId)
				throw std::invalid_argument("haiven: OfflineEntitlementsSnapshot.appId: must match gameId");
			Json.Set("gameId", Write(*WireGameId));
			return Json;
		}

		/// Reads a OfflineInventorySnapshotItemsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineInventorySnapshotItemsItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::OfflineInventorySnapshotItemsItem Result;
			if (const FJson* Value = Json.Find("ref"))
			{
				if (!Read(*Value, Result.Ref, Error))
				{
					Error = "ref: " + Error;
					return false;
				}
			}
			else
			{
				Error = "ref: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("source"))
			{
				if (!Read(*Value, Result.Source, Error))
				{
					Error = "source: " + Error;
					return false;
				}
			}
			else
			{
				Error = "source: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("consumable"))
			{
				if (!Read(*Value, Result.Consumable, Error))
				{
					Error = "consumable: " + Error;
					return false;
				}
			}
			else
			{
				Error = "consumable: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("quantity"))
			{
				if (!Read(*Value, Result.Quantity, Error))
				{
					Error = "quantity: " + Error;
					return false;
				}
			}
			else
			{
				Error = "quantity: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("consumeAccess"))
			{
				if (!Read(*Value, Result.ConsumeAccess, Error))
				{
					Error = "consumeAccess: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a OfflineInventorySnapshotItemsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineInventorySnapshotItemsItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("ref", Write(Value.Ref));
			if (Value.Kind)
			{
				Json.Set("kind", Write(*Value.Kind));
			}
			Json.Set("source", Write(Value.Source));
			Json.Set("consumable", Write(Value.Consumable));
			Json.Set("quantity", Write(Value.Quantity));
			if (Value.ConsumeAccess)
			{
				Json.Set("consumeAccess", Write(*Value.ConsumeAccess));
			}
			return Json;
		}

		/// Reads a OfflineInventorySnapshot from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineInventorySnapshot& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::OfflineInventorySnapshot Result;
			if (const FJson* Value = Json.Find("iss"))
			{
				if (!Read(*Value, Result.Iss, Error))
				{
					Error = "iss: " + Error;
					return false;
				}
			}
			else
			{
				Error = "iss: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("aud"))
			{
				if (!Read(*Value, Result.Aud, Error))
				{
					Error = "aud: " + Error;
					return false;
				}
			}
			else
			{
				Error = "aud: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("sub"))
			{
				if (!Read(*Value, Result.Sub, Error))
				{
					Error = "sub: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sub: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId.emplace(), Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("integrationId"))
			{
				if (!Read(*Value, Result.IntegrationId, Error))
				{
					Error = "integrationId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "integrationId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("credentialId"))
			{
				if (!Read(*Value, Result.CredentialId, Error))
				{
					Error = "credentialId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "credentialId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("iat"))
			{
				if (!Read(*Value, Result.Iat, Error))
				{
					Error = "iat: " + Error;
					return false;
				}
			}
			else
			{
				Error = "iat: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("refreshAfterSeconds"))
			{
				if (!Read(*Value, Result.RefreshAfterSeconds, Error))
				{
					Error = "refreshAfterSeconds: " + Error;
					return false;
				}
			}
			else
			{
				Error = "refreshAfterSeconds: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("domain"))
			{
				if (!Read(*Value, Result.Domain, Error))
				{
					Error = "domain: " + Error;
					return false;
				}
			}
			else
			{
				Error = "domain: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("schemaVersion"))
			{
				if (!Read(*Value, Result.SchemaVersion, Error))
				{
					Error = "schemaVersion: " + Error;
					return false;
				}
			}
			else
			{
				Error = "schemaVersion: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("revision"))
			{
				if (!Read(*Value, Result.Revision, Error))
				{
					Error = "revision: " + Error;
					return false;
				}
			}
			else
			{
				Error = "revision: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("offlineUse"))
			{
				if (!Read(*Value, Result.OfflineUse, Error))
				{
					Error = "offlineUse: " + Error;
					return false;
				}
			}
			else
			{
				Error = "offlineUse: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("consumableUseUntil"))
			{
				if (!Read(*Value, Result.ConsumableUseUntil, Error))
				{
					Error = "consumableUseUntil: " + Error;
					return false;
				}
			}
			else
			{
				Error = "consumableUseUntil: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("items"))
			{
				if (!Read(*Value, Result.Items, Error))
				{
					Error = "items: " + Error;
					return false;
				}
			}
			else
			{
				Error = "items: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("gameId"))
			{
				if (!Read(*Value, Detail::WireFields::GameId(Result).emplace(), Error))
				{
					Error = "gameId: " + Error;
					return false;
				}
			}
			else if (Result.AppId)
			{
				Detail::WireFields::GameId(Result) = Result.AppId;
			}
			else
			{
				Error = "gameId: missing";
				return false;
			}
			if (Result.AppId && Result.AppId != Detail::WireFields::GameId(Result))
			{
				Error = "appId: must match gameId";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a OfflineInventorySnapshot as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineInventorySnapshot& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("iss", Write(Value.Iss));
			Json.Set("aud", Write(Value.Aud));
			Json.Set("sub", Write(Value.Sub));
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			Json.Set("integrationId", Write(Value.IntegrationId));
			Json.Set("credentialId", Write(Value.CredentialId));
			Json.Set("iat", Write(Value.Iat));
			Json.Set("refreshAfterSeconds", Write(Value.RefreshAfterSeconds));
			Json.Set("domain", Write(Value.Domain));
			Json.Set("schemaVersion", Write(Value.SchemaVersion));
			Json.Set("revision", Write(Value.Revision));
			Json.Set("offlineUse", Write(Value.OfflineUse));
			Json.Set("consumableUseUntil", Write(Value.ConsumableUseUntil));
			Json.Set("items", Write(Value.Items));
			auto WireGameId = Detail::WireFields::GameId(Value);
			if (!WireGameId)
			{
				const auto Prefix = Haiven::Detail::AppIdPrefix(Value.IntegrationId);
				if (Prefix.empty()) throw std::invalid_argument("haiven: OfflineInventorySnapshot.gameId: expected a valid integrationId for a new snapshot");
				WireGameId.emplace(0);
				std::from_chars(Prefix.data(), Prefix.data() + Prefix.size(), *WireGameId);
			}
			if (Value.AppId && *Value.AppId != *WireGameId)
				throw std::invalid_argument("haiven: OfflineInventorySnapshot.appId: must match gameId");
			Json.Set("gameId", Write(*WireGameId));
			return Json;
		}

		/// Reads a OfflineKeySetKeysItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineKeySetKeysItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::OfflineKeySetKeysItem Result;
			if (const FJson* Value = Json.Find("kty"))
			{
				if (!Read(*Value, Result.Kty, Error))
				{
					Error = "kty: " + Error;
					return false;
				}
			}
			else
			{
				Error = "kty: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("crv"))
			{
				if (!Read(*Value, Result.Crv, Error))
				{
					Error = "crv: " + Error;
					return false;
				}
			}
			else
			{
				Error = "crv: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("alg"))
			{
				if (!Read(*Value, Result.Alg, Error))
				{
					Error = "alg: " + Error;
					return false;
				}
			}
			else
			{
				Error = "alg: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("use"))
			{
				if (!Read(*Value, Result.Use, Error))
				{
					Error = "use: " + Error;
					return false;
				}
			}
			else
			{
				Error = "use: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("kid"))
			{
				if (!Read(*Value, Result.Kid, Error))
				{
					Error = "kid: " + Error;
					return false;
				}
			}
			else
			{
				Error = "kid: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("x"))
			{
				if (!Read(*Value, Result.X, Error))
				{
					Error = "x: " + Error;
					return false;
				}
			}
			else
			{
				Error = "x: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("y"))
			{
				if (!Read(*Value, Result.Y, Error))
				{
					Error = "y: " + Error;
					return false;
				}
			}
			else
			{
				Error = "y: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a OfflineKeySetKeysItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineKeySetKeysItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("kty", Write(Value.Kty));
			Json.Set("crv", Write(Value.Crv));
			Json.Set("alg", Write(Value.Alg));
			Json.Set("use", Write(Value.Use));
			Json.Set("kid", Write(Value.Kid));
			Json.Set("x", Write(Value.X));
			Json.Set("y", Write(Value.Y));
			return Json;
		}

		/// Reads a OfflineKeySet from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::OfflineKeySet& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::OfflineKeySet Result;
			if (const FJson* Value = Json.Find("iss"))
			{
				if (!Read(*Value, Result.Iss, Error))
				{
					Error = "iss: " + Error;
					return false;
				}
			}
			else
			{
				Error = "iss: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("version"))
			{
				if (!Read(*Value, Result.Version, Error))
				{
					Error = "version: " + Error;
					return false;
				}
			}
			else
			{
				Error = "version: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("keys"))
			{
				if (!Read(*Value, Result.Keys, Error))
				{
					Error = "keys: " + Error;
					return false;
				}
			}
			else
			{
				Error = "keys: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a OfflineKeySet as JSON.
		inline FJson Write(const Haiven::Contracts::V0::OfflineKeySet& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("iss", Write(Value.Iss));
			Json.Set("version", Write(Value.Version));
			Json.Set("keys", Write(Value.Keys));
			return Json;
		}

		/// Reads a P2pIceServersReplyIceServersItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pIceServersReplyIceServersItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::P2pIceServersReplyIceServersItem Result;
			if (const FJson* Value = Json.Find("urls"))
			{
				if (!Read(*Value, Result.Urls, Error))
				{
					Error = "urls: " + Error;
					return false;
				}
			}
			else
			{
				Error = "urls: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("credential"))
			{
				if (!Read(*Value, Result.Credential, Error))
				{
					Error = "credential: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a P2pIceServersReplyIceServersItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pIceServersReplyIceServersItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("urls", Write(Value.Urls));
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			if (Value.Credential)
			{
				Json.Set("credential", Write(*Value.Credential));
			}
			return Json;
		}

		/// Reads a P2pIceServersReply from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pIceServersReply& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::P2pIceServersReply Result;
			if (const FJson* Value = Json.Find("relayPolicy"))
			{
				if (!Read(*Value, Result.RelayPolicy, Error))
				{
					Error = "relayPolicy: " + Error;
					return false;
				}
			}
			else
			{
				Error = "relayPolicy: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "expiresAt: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("refreshAfter"))
			{
				if (Value->Kind != FJson::EKind::String && Value->Kind != FJson::EKind::Null)
				{
					Error = "refreshAfter: expected a string";
					return false;
				}
				Result.RefreshAfter = Value->Dump();
			}
			else
			{
				Error = "refreshAfter: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("iceServers"))
			{
				if (!Read(*Value, Result.IceServers, Error))
				{
					Error = "iceServers: " + Error;
					return false;
				}
			}
			else
			{
				Error = "iceServers: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a P2pIceServersReply as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pIceServersReply& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("relayPolicy", Write(Value.RelayPolicy));
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			else
			{
				Json.Set("expiresAt", FJson());
			}
			if (Value.RefreshAfter)
			{
				Json.Set("refreshAfter", Detail::WriteRaw(*Value.RefreshAfter));
			}
			else
			{
				Json.Set("refreshAfter", FJson());
			}
			Json.Set("iceServers", Write(Value.IceServers));
			return Json;
		}

		/// Reads a P2pSignalAckEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pSignalAckEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::P2pSignalAckEvent Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("fromUserId"))
			{
				if (!Read(*Value, Result.FromUserId, Error))
				{
					Error = "fromUserId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "fromUserId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("attemptId"))
			{
				if (!Read(*Value, Result.AttemptId, Error))
				{
					Error = "attemptId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "attemptId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("seq"))
			{
				if (!Read(*Value, Result.Seq, Error))
				{
					Error = "seq: " + Error;
					return false;
				}
			}
			else
			{
				Error = "seq: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a P2pSignalAckEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pSignalAckEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("fromUserId", Write(Value.FromUserId));
			Json.Set("attemptId", Write(Value.AttemptId));
			Json.Set("seq", Write(Value.Seq));
			return Json;
		}

		/// Reads a P2pSignalAck from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pSignalAck& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::P2pSignalAck Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("toUserId"))
			{
				if (!Read(*Value, Result.ToUserId, Error))
				{
					Error = "toUserId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "toUserId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("attemptId"))
			{
				if (!Read(*Value, Result.AttemptId, Error))
				{
					Error = "attemptId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "attemptId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("seq"))
			{
				if (!Read(*Value, Result.Seq, Error))
				{
					Error = "seq: " + Error;
					return false;
				}
			}
			else
			{
				Error = "seq: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a P2pSignalAck as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pSignalAck& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("toUserId", Write(Value.ToUserId));
			Json.Set("attemptId", Write(Value.AttemptId));
			Json.Set("seq", Write(Value.Seq));
			return Json;
		}

		/// Reads a P2pSignalReceived from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pSignalReceived& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::P2pSignalReceived Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("fromUserId"))
			{
				if (!Read(*Value, Result.FromUserId, Error))
				{
					Error = "fromUserId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "fromUserId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("attemptId"))
			{
				if (!Read(*Value, Result.AttemptId, Error))
				{
					Error = "attemptId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "attemptId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("seq"))
			{
				if (!Read(*Value, Result.Seq, Error))
				{
					Error = "seq: " + Error;
					return false;
				}
			}
			else
			{
				Error = "seq: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("data"))
			{
				if (!Read(*Value, Result.Data, Error))
				{
					Error = "data: " + Error;
					return false;
				}
			}
			else
			{
				Error = "data: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a P2pSignalReceived as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pSignalReceived& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("fromUserId", Write(Value.FromUserId));
			Json.Set("attemptId", Write(Value.AttemptId));
			Json.Set("seq", Write(Value.Seq));
			Json.Set("data", Write(Value.Data));
			return Json;
		}

		/// Reads a P2pSignal from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::P2pSignal& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::P2pSignal Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("toUserId"))
			{
				if (!Read(*Value, Result.ToUserId, Error))
				{
					Error = "toUserId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "toUserId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("attemptId"))
			{
				if (!Read(*Value, Result.AttemptId, Error))
				{
					Error = "attemptId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "attemptId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("seq"))
			{
				if (!Read(*Value, Result.Seq, Error))
				{
					Error = "seq: " + Error;
					return false;
				}
			}
			else
			{
				Error = "seq: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("data"))
			{
				if (!Read(*Value, Result.Data, Error))
				{
					Error = "data: " + Error;
					return false;
				}
			}
			else
			{
				Error = "data: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a P2pSignal as JSON.
		inline FJson Write(const Haiven::Contracts::V0::P2pSignal& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("toUserId", Write(Value.ToUserId));
			Json.Set("attemptId", Write(Value.AttemptId));
			Json.Set("seq", Write(Value.Seq));
			Json.Set("data", Write(Value.Data));
			return Json;
		}

		/// Reads a PresenceStatusEmoji from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::PresenceStatusEmoji& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::PresenceStatusEmoji Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("imageUrl"))
			{
				if (!Read(*Value, Result.ImageUrl, Error))
				{
					Error = "imageUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "imageUrl: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PresenceStatusEmoji as JSON.
		inline FJson Write(const Haiven::Contracts::V0::PresenceStatusEmoji& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			else
			{
				Json.Set("id", FJson());
			}
			Json.Set("name", Write(Value.Name));
			if (Value.ImageUrl)
			{
				Json.Set("imageUrl", Write(*Value.ImageUrl));
			}
			else
			{
				Json.Set("imageUrl", FJson());
			}
			return Json;
		}

		/// Reads a PresenceStatus from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::PresenceStatus& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::PresenceStatus Result;
			if (const FJson* Value = Json.Find("emoji"))
			{
				if (!Read(*Value, Result.Emoji, Error))
				{
					Error = "emoji: " + Error;
					return false;
				}
			}
			else
			{
				Error = "emoji: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("text"))
			{
				if (!Read(*Value, Result.Text, Error))
				{
					Error = "text: " + Error;
					return false;
				}
			}
			else
			{
				Error = "text: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "expiresAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PresenceStatus as JSON.
		inline FJson Write(const Haiven::Contracts::V0::PresenceStatus& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("emoji", Write(Value.Emoji));
			Json.Set("text", Write(Value.Text));
			Json.Set("expiresAt", Write(Value.ExpiresAt));
			return Json;
		}

		/// Reads a PresenceAvailability from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::PresenceAvailability& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::PresenceAvailability Result;
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			else
			{
				Error = "state: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "expiresAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PresenceAvailability as JSON.
		inline FJson Write(const Haiven::Contracts::V0::PresenceAvailability& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("state", Write(Value.State));
			Json.Set("expiresAt", Write(Value.ExpiresAt));
			return Json;
		}

		/// Reads a Presence from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::Presence& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::Presence Result;
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("availability"))
			{
				if (!Read(*Value, Result.Availability, Error))
				{
					Error = "availability: " + Error;
					return false;
				}
			}
			else
			{
				Error = "availability: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			else
			{
				Error = "status: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Presence as JSON.
		inline FJson Write(const Haiven::Contracts::V0::Presence& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("userId", Write(Value.UserId));
			Json.Set("availability", Write(Value.Availability));
			Json.Set("status", Write(Value.Status));
			return Json;
		}

		/// Reads a SafetyBundleManifest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SafetyBundleManifest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SafetyBundleManifest Result;
			if (const FJson* Value = Json.Find("schema_name"))
			{
				Result.SchemaName = Value->Dump();
			}
			else
			{
				Error = "schema_name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("schema_version"))
			{
				Result.SchemaVersion = Value->Dump();
			}
			else
			{
				Error = "schema_version: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("bundle_sha256"))
			{
				if (!Read(*Value, Result.BundleSha256, Error))
				{
					Error = "bundle_sha256: " + Error;
					return false;
				}
			}
			else
			{
				Error = "bundle_sha256: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("bundle_bytes"))
			{
				if (!Read(*Value, Result.BundleBytes, Error))
				{
					Error = "bundle_bytes: " + Error;
					return false;
				}
			}
			else
			{
				Error = "bundle_bytes: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("bundle_kind"))
			{
				Result.BundleKind = Value->Dump();
			}
			else
			{
				Error = "bundle_kind: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("abi_version"))
			{
				if (!Read(*Value, Result.AbiVersion, Error))
				{
					Error = "abi_version: " + Error;
					return false;
				}
			}
			else
			{
				Error = "abi_version: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("engine_version"))
			{
				if (!Read(*Value, Result.EngineVersion, Error))
				{
					Error = "engine_version: " + Error;
					return false;
				}
			}
			else
			{
				Error = "engine_version: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("compatible_engine_versions"))
			{
				if (!Read(*Value, Result.CompatibleEngineVersions, Error))
				{
					Error = "compatible_engine_versions: " + Error;
					return false;
				}
			}
			else
			{
				Error = "compatible_engine_versions: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("issued_at"))
			{
				if (!Read(*Value, Result.IssuedAt, Error))
				{
					Error = "issued_at: " + Error;
					return false;
				}
			}
			else
			{
				Error = "issued_at: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("expires_at"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expires_at: " + Error;
					return false;
				}
			}
			else
			{
				Error = "expires_at: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("key_id"))
			{
				if (!Read(*Value, Result.KeyId, Error))
				{
					Error = "key_id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "key_id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("signature"))
			{
				if (!Read(*Value, Result.Signature, Error))
				{
					Error = "signature: " + Error;
					return false;
				}
			}
			else
			{
				Error = "signature: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SafetyBundleManifest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SafetyBundleManifest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.SchemaName)
			{
				Json.Set("schema_name", Detail::WriteRaw(*Value.SchemaName));
			}
			if (Value.SchemaVersion)
			{
				Json.Set("schema_version", Detail::WriteRaw(*Value.SchemaVersion));
			}
			Json.Set("bundle_sha256", Write(Value.BundleSha256));
			Json.Set("bundle_bytes", Write(Value.BundleBytes));
			if (Value.BundleKind)
			{
				Json.Set("bundle_kind", Detail::WriteRaw(*Value.BundleKind));
			}
			Json.Set("abi_version", Write(Value.AbiVersion));
			Json.Set("engine_version", Write(Value.EngineVersion));
			Json.Set("compatible_engine_versions", Write(Value.CompatibleEngineVersions));
			Json.Set("issued_at", Write(Value.IssuedAt));
			Json.Set("expires_at", Write(Value.ExpiresAt));
			Json.Set("key_id", Write(Value.KeyId));
			Json.Set("signature", Write(Value.Signature));
			return Json;
		}

		/// Reads a SessionChatDeclared from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionChatDeclared& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SessionChatDeclared Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("chatChannelId"))
			{
				if (!Read(*Value, Result.ChatChannelId, Error))
				{
					Error = "chatChannelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "chatChannelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			else
			{
				Error = "kind: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("key"))
			{
				if (!Read(*Value, Result.Key, Error))
				{
					Error = "key: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("memberUserIds"))
			{
				if (!Read(*Value, Result.MemberUserIds, Error))
				{
					Error = "memberUserIds: " + Error;
					return false;
				}
			}
			else
			{
				Error = "memberUserIds: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionChatDeclared as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionChatDeclared& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("chatChannelId", Write(Value.ChatChannelId));
			Json.Set("kind", Write(Value.Kind));
			if (Value.Key)
			{
				Json.Set("key", Write(*Value.Key));
			}
			Json.Set("memberUserIds", Write(Value.MemberUserIds));
			return Json;
		}

		/// Reads a SessionClosed from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionClosed& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SessionClosed Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("reason"))
			{
				if (!Read(*Value, Result.Reason, Error))
				{
					Error = "reason: " + Error;
					return false;
				}
			}
			else
			{
				Error = "reason: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionClosed as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionClosed& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("reason", Write(Value.Reason));
			return Json;
		}

		/// Reads a SessionMemberJoined from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionMemberJoined& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SessionMemberJoined Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("participationId"))
			{
				if (!Read(*Value, Result.ParticipationId, Error))
				{
					Error = "participationId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "participationId: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionMemberJoined as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionMemberJoined& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("userId", Write(Value.UserId));
			Json.Set("participationId", Write(Value.ParticipationId));
			return Json;
		}

		/// Reads a SessionMemberLeft from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionMemberLeft& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SessionMemberLeft Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("participationId"))
			{
				if (!Read(*Value, Result.ParticipationId, Error))
				{
					Error = "participationId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "participationId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("reason"))
			{
				if (!Read(*Value, Result.Reason, Error))
				{
					Error = "reason: " + Error;
					return false;
				}
			}
			else
			{
				Error = "reason: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionMemberLeft as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionMemberLeft& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("userId", Write(Value.UserId));
			Json.Set("participationId", Write(Value.ParticipationId));
			Json.Set("reason", Write(Value.Reason));
			return Json;
		}

		/// Reads a SessionPeerConnected from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionPeerConnected& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SessionPeerConnected Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionPeerConnected as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionPeerConnected& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("userId", Write(Value.UserId));
			return Json;
		}

		/// Reads a SessionResumeReply from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionResumeReply& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SessionResumeReply Result;
			if (const FJson* Value = Json.Find("participationId"))
			{
				if (!Read(*Value, Result.ParticipationId, Error))
				{
					Error = "participationId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "participationId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("connectionId"))
			{
				if (!Read(*Value, Result.ConnectionId, Error))
				{
					Error = "connectionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "connectionId: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionResumeReply as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionResumeReply& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("participationId", Write(Value.ParticipationId));
			Json.Set("connectionId", Write(Value.ConnectionId));
			return Json;
		}

		/// Reads a SessionResumeRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionResumeRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SessionResumeRequest Result;
			if (const FJson* Value = Json.Find("participationId"))
			{
				if (!Read(*Value, Result.ParticipationId, Error))
				{
					Error = "participationId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "participationId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("previousConnectionId"))
			{
				if (!Read(*Value, Result.PreviousConnectionId, Error))
				{
					Error = "previousConnectionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "previousConnectionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("resumeToken"))
			{
				if (!Read(*Value, Result.ResumeToken, Error))
				{
					Error = "resumeToken: " + Error;
					return false;
				}
			}
			else
			{
				Error = "resumeToken: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionResumeRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionResumeRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("participationId", Write(Value.ParticipationId));
			Json.Set("previousConnectionId", Write(Value.PreviousConnectionId));
			Json.Set("resumeToken", Write(Value.ResumeToken));
			return Json;
		}

		/// Reads a SessionUpdated from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SessionUpdated& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SessionUpdated Result;
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sessionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			else
			{
				Error = "state: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			else
			{
				Error = "visibility: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("maxMembers"))
			{
				if (!Read(*Value, Result.MaxMembers, Error))
				{
					Error = "maxMembers: " + Error;
					return false;
				}
			}
			else
			{
				Error = "maxMembers: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("joinCode"))
			{
				if (Value->Kind != FJson::EKind::String && Value->Kind != FJson::EKind::Null)
				{
					Error = "joinCode: expected a string";
					return false;
				}
				Result.JoinCode = Value->Dump();
			}
			else
			{
				Error = "joinCode: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("metadata"))
			{
				Result.Metadata = Value->Dump();
			}
			else
			{
				Error = "metadata: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionUpdated as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SessionUpdated& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("sessionId", Write(Value.SessionId));
			Json.Set("state", Write(Value.State));
			Json.Set("visibility", Write(Value.Visibility));
			Json.Set("maxMembers", Write(Value.MaxMembers));
			if (Value.JoinCode)
			{
				Json.Set("joinCode", Detail::WriteRaw(*Value.JoinCode));
			}
			else
			{
				Json.Set("joinCode", FJson());
			}
			Json.Set("metadata", Detail::WriteRaw(Value.Metadata));
			return Json;
		}

		/// Reads a SetupManifestEnginesItemStepsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnginesItemStepsItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SetupManifestEnginesItemStepsItem Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			else
			{
				Error = "title: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("commands"))
			{
				if (!Read(*Value, Result.Commands, Error))
				{
					Error = "commands: " + Error;
					return false;
				}
			}
			else
			{
				Error = "commands: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("config_keys"))
			{
				if (!Read(*Value, Result.ConfigKeys, Error))
				{
					Error = "config_keys: " + Error;
					return false;
				}
			}
			else
			{
				Error = "config_keys: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("check"))
			{
				if (!Read(*Value, Result.Check, Error))
				{
					Error = "check: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("guidance"))
			{
				if (!Read(*Value, Result.Guidance, Error))
				{
					Error = "guidance: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("studio"))
			{
				if (!Read(*Value, Result.Studio, Error))
				{
					Error = "studio: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("docs"))
			{
				if (!Read(*Value, Result.Docs, Error))
				{
					Error = "docs: " + Error;
					return false;
				}
			}
			else
			{
				Error = "docs: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetupManifestEnginesItemStepsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnginesItemStepsItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("title", Write(Value.Title));
			Json.Set("commands", Write(Value.Commands));
			Json.Set("config_keys", Write(Value.ConfigKeys));
			if (Value.Check)
			{
				Json.Set("check", Write(*Value.Check));
			}
			if (Value.Guidance)
			{
				Json.Set("guidance", Write(*Value.Guidance));
			}
			if (Value.Studio)
			{
				Json.Set("studio", Write(*Value.Studio));
			}
			Json.Set("docs", Write(Value.Docs));
			return Json;
		}

		/// Reads a SetupManifestEnginesItemInstall from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnginesItemInstall& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SetupManifestEnginesItemInstall Result;
			if (const FJson* Value = Json.Find("recommended"))
			{
				if (!Read(*Value, Result.Recommended, Error))
				{
					Error = "recommended: " + Error;
					return false;
				}
			}
			else
			{
				Error = "recommended: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("advanced"))
			{
				if (!Read(*Value, Result.Advanced, Error))
				{
					Error = "advanced: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetupManifestEnginesItemInstall as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnginesItemInstall& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("recommended", Write(Value.Recommended));
			if (Value.Advanced)
			{
				Json.Set("advanced", Write(*Value.Advanced));
			}
			return Json;
		}

		/// Reads a SetupManifestEnginesItemConfigFile from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnginesItemConfigFile& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SetupManifestEnginesItemConfigFile Result;
			if (const FJson* Value = Json.Find("path"))
			{
				if (!Read(*Value, Result.Path, Error))
				{
					Error = "path: " + Error;
					return false;
				}
			}
			else
			{
				Error = "path: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("format"))
			{
				if (!Read(*Value, Result.Format, Error))
				{
					Error = "format: " + Error;
					return false;
				}
			}
			else
			{
				Error = "format: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("section"))
			{
				if (!Read(*Value, Result.Section, Error))
				{
					Error = "section: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetupManifestEnginesItemConfigFile as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnginesItemConfigFile& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("path", Write(Value.Path));
			Json.Set("format", Write(Value.Format));
			if (Value.Section)
			{
				Json.Set("section", Write(*Value.Section));
			}
			return Json;
		}

		/// Reads a SetupManifestEnginesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnginesItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SetupManifestEnginesItem Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			else
			{
				Error = "title: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("sdk_target"))
			{
				if (!Read(*Value, Result.SdkTarget, Error))
				{
					Error = "sdk_target: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sdk_target: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("default_redirect"))
			{
				Result.DefaultRedirect = Value->Dump();
			}
			else
			{
				Error = "default_redirect: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("config_file"))
			{
				if (!Read(*Value, Result.ConfigFile, Error))
				{
					Error = "config_file: " + Error;
					return false;
				}
			}
			else
			{
				Error = "config_file: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("install"))
			{
				if (!Read(*Value, Result.Install, Error))
				{
					Error = "install: " + Error;
					return false;
				}
			}
			else
			{
				Error = "install: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("steps"))
			{
				if (!Read(*Value, Result.Steps, Error))
				{
					Error = "steps: " + Error;
					return false;
				}
			}
			else
			{
				Error = "steps: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetupManifestEnginesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnginesItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("title", Write(Value.Title));
			Json.Set("sdk_target", Write(Value.SdkTarget));
			if (Value.DefaultRedirect)
			{
				Json.Set("default_redirect", Detail::WriteRaw(*Value.DefaultRedirect));
			}
			Json.Set("config_file", Write(Value.ConfigFile));
			Json.Set("install", Write(Value.Install));
			Json.Set("steps", Write(Value.Steps));
			return Json;
		}

		/// Reads a SetupManifestConfigKeysItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestConfigKeysItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SetupManifestConfigKeysItem Result;
			if (const FJson* Value = Json.Find("key"))
			{
				if (!Read(*Value, Result.Key, Error))
				{
					Error = "key: " + Error;
					return false;
				}
			}
			else
			{
				Error = "key: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("required"))
			{
				if (!Read(*Value, Result.Required, Error))
				{
					Error = "required: " + Error;
					return false;
				}
			}
			else
			{
				Error = "required: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("description"))
			{
				if (!Read(*Value, Result.Description, Error))
				{
					Error = "description: " + Error;
					return false;
				}
			}
			else
			{
				Error = "description: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetupManifestConfigKeysItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestConfigKeysItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("key", Write(Value.Key));
			Json.Set("required", Write(Value.Required));
			Json.Set("description", Write(Value.Description));
			return Json;
		}

		/// Reads a SetupManifestEnvironmentsItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestEnvironmentsItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SetupManifestEnvironmentsItem Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			else
			{
				Error = "title: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("integration_environment"))
			{
				if (!Read(*Value, Result.IntegrationEnvironment, Error))
				{
					Error = "integration_environment: " + Error;
					return false;
				}
			}
			else
			{
				Error = "integration_environment: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("available"))
			{
				if (!Read(*Value, Result.Available, Error))
				{
					Error = "available: " + Error;
					return false;
				}
			}
			else
			{
				Error = "available: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("origin"))
			{
				if (!Read(*Value, Result.Origin, Error))
				{
					Error = "origin: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("host"))
			{
				if (!Read(*Value, Result.Host, Error))
				{
					Error = "host: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("docs_origin"))
			{
				if (!Read(*Value, Result.DocsOrigin, Error))
				{
					Error = "docs_origin: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("note"))
			{
				if (!Read(*Value, Result.Note, Error))
				{
					Error = "note: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetupManifestEnvironmentsItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestEnvironmentsItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("title", Write(Value.Title));
			Json.Set("integration_environment", Write(Value.IntegrationEnvironment));
			Json.Set("available", Write(Value.Available));
			if (Value.Origin)
			{
				Json.Set("origin", Write(*Value.Origin));
			}
			if (Value.Host)
			{
				Json.Set("host", Write(*Value.Host));
			}
			if (Value.DocsOrigin)
			{
				Json.Set("docs_origin", Write(*Value.DocsOrigin));
			}
			if (Value.Note)
			{
				Json.Set("note", Write(*Value.Note));
			}
			return Json;
		}

		/// Reads a SetupManifestUrlTemplates from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifestUrlTemplates& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SetupManifestUrlTemplates Result;
			if (const FJson* Value = Json.Find("rest"))
			{
				if (!Read(*Value, Result.Rest, Error))
				{
					Error = "rest: " + Error;
					return false;
				}
			}
			else
			{
				Error = "rest: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("realtime"))
			{
				if (!Read(*Value, Result.Realtime, Error))
				{
					Error = "realtime: " + Error;
					return false;
				}
			}
			else
			{
				Error = "realtime: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("sign_in"))
			{
				if (!Read(*Value, Result.SignIn, Error))
				{
					Error = "sign_in: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sign_in: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("exchange"))
			{
				if (!Read(*Value, Result.Exchange, Error))
				{
					Error = "exchange: " + Error;
					return false;
				}
			}
			else
			{
				Error = "exchange: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetupManifestUrlTemplates as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifestUrlTemplates& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("rest", Write(Value.Rest));
			Json.Set("realtime", Write(Value.Realtime));
			Json.Set("sign_in", Write(Value.SignIn));
			Json.Set("exchange", Write(Value.Exchange));
			return Json;
		}

		/// Reads a SetupManifest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SetupManifest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SetupManifest Result;
			if (const FJson* Value = Json.Find("guidance_version"))
			{
				Result.GuidanceVersion = Value->Dump();
			}
			else
			{
				Error = "guidance_version: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("default_environment"))
			{
				if (!Read(*Value, Result.DefaultEnvironment, Error))
				{
					Error = "default_environment: " + Error;
					return false;
				}
			}
			else
			{
				Error = "default_environment: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("url_templates"))
			{
				if (!Read(*Value, Result.UrlTemplates, Error))
				{
					Error = "url_templates: " + Error;
					return false;
				}
			}
			else
			{
				Error = "url_templates: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("environments"))
			{
				if (!Read(*Value, Result.Environments, Error))
				{
					Error = "environments: " + Error;
					return false;
				}
			}
			else
			{
				Error = "environments: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("config_keys"))
			{
				if (!Read(*Value, Result.ConfigKeys, Error))
				{
					Error = "config_keys: " + Error;
					return false;
				}
			}
			else
			{
				Error = "config_keys: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("engines"))
			{
				if (!Read(*Value, Result.Engines, Error))
				{
					Error = "engines: " + Error;
					return false;
				}
			}
			else
			{
				Error = "engines: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetupManifest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SetupManifest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.GuidanceVersion)
			{
				Json.Set("guidance_version", Detail::WriteRaw(*Value.GuidanceVersion));
			}
			Json.Set("default_environment", Write(Value.DefaultEnvironment));
			Json.Set("url_templates", Write(Value.UrlTemplates));
			Json.Set("environments", Write(Value.Environments));
			Json.Set("config_keys", Write(Value.ConfigKeys));
			Json.Set("engines", Write(Value.Engines));
			return Json;
		}

		/// Reads a SignedDepotBuildSignaturesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SignedDepotBuildSignaturesItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SignedDepotBuildSignaturesItem Result;
			if (const FJson* Value = Json.Find("keyid"))
			{
				if (!Read(*Value, Result.Keyid, Error))
				{
					Error = "keyid: " + Error;
					return false;
				}
			}
			else
			{
				Error = "keyid: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("sig"))
			{
				if (!Read(*Value, Result.Sig, Error))
				{
					Error = "sig: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sig: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SignedDepotBuildSignaturesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SignedDepotBuildSignaturesItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("keyid", Write(Value.Keyid));
			Json.Set("sig", Write(Value.Sig));
			return Json;
		}

		/// Reads a SignedDepotBuild from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::SignedDepotBuild& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::SignedDepotBuild Result;
			if (const FJson* Value = Json.Find("payloadType"))
			{
				Result.PayloadType = Value->Dump();
			}
			else
			{
				Error = "payloadType: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("payload"))
			{
				if (!Read(*Value, Result.Payload, Error))
				{
					Error = "payload: " + Error;
					return false;
				}
			}
			else
			{
				Error = "payload: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("signatures"))
			{
				if (!Read(*Value, Result.Signatures, Error))
				{
					Error = "signatures: " + Error;
					return false;
				}
			}
			else
			{
				Error = "signatures: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SignedDepotBuild as JSON.
		inline FJson Write(const Haiven::Contracts::V0::SignedDepotBuild& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.PayloadType)
			{
				Json.Set("payloadType", Detail::WriteRaw(*Value.PayloadType));
			}
			Json.Set("payload", Write(Value.Payload));
			Json.Set("signatures", Write(Value.Signatures));
			return Json;
		}

		/// Reads a WsAuthExpiredDroppedTypesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsAuthExpiredDroppedTypesItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsAuthExpiredDroppedTypesItem Result;
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			else
			{
				Error = "type: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			else
			{
				Error = "count: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsAuthExpiredDroppedTypesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsAuthExpiredDroppedTypesItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("type", Write(Value.Type));
			Json.Set("count", Write(Value.Count));
			return Json;
		}

		/// Reads a WsAuthExpiredDropped from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsAuthExpiredDropped& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsAuthExpiredDropped Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			else
			{
				Error = "count: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("types"))
			{
				if (!Read(*Value, Result.Types, Error))
				{
					Error = "types: " + Error;
					return false;
				}
			}
			else
			{
				Error = "types: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("requestIds"))
			{
				if (!Read(*Value, Result.RequestIds, Error))
				{
					Error = "requestIds: " + Error;
					return false;
				}
			}
			else
			{
				Error = "requestIds: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("truncated"))
			{
				if (!Read(*Value, Result.Truncated, Error))
				{
					Error = "truncated: " + Error;
					return false;
				}
			}
			else
			{
				Error = "truncated: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsAuthExpiredDropped as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsAuthExpiredDropped& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("count", Write(Value.Count));
			Json.Set("types", Write(Value.Types));
			Json.Set("requestIds", Write(Value.RequestIds));
			Json.Set("truncated", Write(Value.Truncated));
			return Json;
		}

		/// Reads a WsAuthRequestSdk from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsAuthRequestSdk& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsAuthRequestSdk Result;
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("version"))
			{
				if (!Read(*Value, Result.Version, Error))
				{
					Error = "version: " + Error;
					return false;
				}
			}
			else
			{
				Error = "version: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("platform"))
			{
				if (!Read(*Value, Result.Platform, Error))
				{
					Error = "platform: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsAuthRequestSdk as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsAuthRequestSdk& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("name", Write(Value.Name));
			Json.Set("version", Write(Value.Version));
			if (Value.Platform)
			{
				Json.Set("platform", Write(*Value.Platform));
			}
			return Json;
		}

		/// Reads a WsAuthRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsAuthRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsAuthRequest Result;
			if (const FJson* Value = Json.Find("token"))
			{
				if (!Read(*Value, Result.Token, Error))
				{
					Error = "token: " + Error;
					return false;
				}
			}
			else
			{
				Error = "token: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("sdk"))
			{
				if (!Read(*Value, Result.Sdk, Error))
				{
					Error = "sdk: " + Error;
					return false;
				}
			}
			else
			{
				Error = "sdk: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsAuthRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsAuthRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("token", Write(Value.Token));
			Json.Set("sdk", Write(Value.Sdk));
			return Json;
		}

		/// Reads a WsChatChannelEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatChannelEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatChannelEvent Result;
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "communityId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("createdByUserId"))
			{
				if (!Read(*Value, Result.CreatedByUserId, Error))
				{
					Error = "createdByUserId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "createdByUserId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			else
			{
				Error = "category: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("position"))
			{
				if (!Read(*Value, Result.Position, Error))
				{
					Error = "position: " + Error;
					return false;
				}
			}
			else
			{
				Error = "position: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatChannelEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatChannelEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("communityId", Write(Value.CommunityId));
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("createdByUserId", Write(Value.CreatedByUserId));
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			else
			{
				Json.Set("name", FJson());
			}
			if (Value.Category)
			{
				Json.Set("category", Write(*Value.Category));
			}
			else
			{
				Json.Set("category", FJson());
			}
			if (Value.Position)
			{
				Json.Set("position", Write(*Value.Position));
			}
			else
			{
				Json.Set("position", FJson());
			}
			return Json;
		}

		/// Reads a WsChatDmEventFriend from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatDmEventFriend& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatDmEventFriend Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("leftAt"))
			{
				if (!Read(*Value, Result.LeftAt, Error))
				{
					Error = "leftAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "leftAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatDmEventFriend as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatDmEventFriend& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			if (Value.LeftAt)
			{
				Json.Set("leftAt", Write(*Value.LeftAt));
			}
			else
			{
				Json.Set("leftAt", FJson());
			}
			return Json;
		}

		/// Reads a WsChatDmEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatDmEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatDmEvent Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("friend"))
			{
				if (!Read(*Value, Result.Friend, Error))
				{
					Error = "friend: " + Error;
					return false;
				}
			}
			else
			{
				Error = "friend: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatDmEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatDmEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("friend", Write(Value.Friend));
			return Json;
		}

		/// Reads a WsChatEditRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatEditRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatEditRequest Result;
			if (const FJson* Value = Json.Find("messageId"))
			{
				if (!Read(*Value, Result.MessageId, Error))
				{
					Error = "messageId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "messageId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("content"))
			{
				if (!Read(*Value, Result.Content, Error))
				{
					Error = "content: " + Error;
					return false;
				}
			}
			else
			{
				Error = "content: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatEditRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatEditRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("messageId", Write(Value.MessageId));
			Json.Set("content", Write(Value.Content));
			return Json;
		}

		/// Reads a WsChatMemberEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatMemberEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatMemberEvent Result;
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "communityId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			else
			{
				Error = "displayName: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatMemberEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatMemberEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("communityId", Write(Value.CommunityId));
			Json.Set("userId", Write(Value.UserId));
			Json.Set("displayName", Write(Value.DisplayName));
			return Json;
		}

		/// Reads a WsChatMessageEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatMessageEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatMessageEvent Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("authorId"))
			{
				if (!Read(*Value, Result.AuthorId, Error))
				{
					Error = "authorId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("clientMessageId"))
			{
				if (!Read(*Value, Result.ClientMessageId, Error))
				{
					Error = "clientMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("parentMessageId"))
			{
				if (!Read(*Value, Result.ParentMessageId, Error))
				{
					Error = "parentMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("content"))
			{
				if (!Read(*Value, Result.Content, Error))
				{
					Error = "content: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("updatedAt"))
			{
				if (!Read(*Value, Result.UpdatedAt, Error))
				{
					Error = "updatedAt: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatMessageEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatMessageEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("id", Write(Value.Id));
			if (Value.AuthorId)
			{
				Json.Set("authorId", Write(*Value.AuthorId));
			}
			if (Value.ClientMessageId)
			{
				Json.Set("clientMessageId", Write(*Value.ClientMessageId));
			}
			if (Value.ParentMessageId)
			{
				Json.Set("parentMessageId", Write(*Value.ParentMessageId));
			}
			if (Value.Content)
			{
				Json.Set("content", Write(*Value.Content));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

		/// Reads a WsChatSendRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatSendRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatSendRequest Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("content"))
			{
				if (!Read(*Value, Result.Content, Error))
				{
					Error = "content: " + Error;
					return false;
				}
			}
			else
			{
				Error = "content: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("parentMessageId"))
			{
				if (!Read(*Value, Result.ParentMessageId, Error))
				{
					Error = "parentMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("clientMessageId"))
			{
				if (!Read(*Value, Result.ClientMessageId, Error))
				{
					Error = "clientMessageId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatSendRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatSendRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("content", Write(Value.Content));
			if (Value.ParentMessageId)
			{
				Json.Set("parentMessageId", Write(*Value.ParentMessageId));
			}
			if (Value.ClientMessageId)
			{
				Json.Set("clientMessageId", Write(*Value.ClientMessageId));
			}
			return Json;
		}

		/// Reads a WsChatServerEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatServerEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatServerEvent Result;
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "communityId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("iconUrl"))
			{
				if (!Read(*Value, Result.IconUrl, Error))
				{
					Error = "iconUrl: " + Error;
					return false;
				}
			}
			else
			{
				Error = "iconUrl: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatServerEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatServerEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("communityId", Write(Value.CommunityId));
			Json.Set("name", Write(Value.Name));
			if (Value.IconUrl)
			{
				Json.Set("iconUrl", Write(*Value.IconUrl));
			}
			else
			{
				Json.Set("iconUrl", FJson());
			}
			return Json;
		}

		/// Reads a WsChatTypingEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatTypingEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatTypingEvent Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("isTyping"))
			{
				if (!Read(*Value, Result.IsTyping, Error))
				{
					Error = "isTyping: " + Error;
					return false;
				}
			}
			else
			{
				Error = "isTyping: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatTypingEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatTypingEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("userId", Write(Value.UserId));
			Json.Set("isTyping", Write(Value.IsTyping));
			return Json;
		}

		/// Reads a WsChatTypingRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsChatTypingRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsChatTypingRequest Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "channelId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("isTyping"))
			{
				if (!Read(*Value, Result.IsTyping, Error))
				{
					Error = "isTyping: " + Error;
					return false;
				}
			}
			else
			{
				Error = "isTyping: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsChatTypingRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsChatTypingRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("channelId", Write(Value.ChannelId));
			Json.Set("isTyping", Write(Value.IsTyping));
			return Json;
		}

		/// Reads a WsClientFrame from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsClientFrame& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsClientFrame Result;
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			else
			{
				Error = "type: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("requestId"))
			{
				if (!Read(*Value, Result.RequestId, Error))
				{
					Error = "requestId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("payload"))
			{
				Result.Payload = Value->Dump();
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsClientFrame as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsClientFrame& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("type", Write(Value.Type));
			if (Value.RequestId)
			{
				Json.Set("requestId", Write(*Value.RequestId));
			}
			if (Value.Payload)
			{
				Json.Set("payload", Detail::WriteRaw(*Value.Payload));
			}
			return Json;
		}

		/// Reads a WsDroppedFramesTypesItem from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsDroppedFramesTypesItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsDroppedFramesTypesItem Result;
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			else
			{
				Error = "type: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			else
			{
				Error = "count: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsDroppedFramesTypesItem as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsDroppedFramesTypesItem& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("type", Write(Value.Type));
			Json.Set("count", Write(Value.Count));
			return Json;
		}

		/// Reads a WsDroppedFrames from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsDroppedFrames& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsDroppedFrames Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			else
			{
				Error = "count: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("types"))
			{
				if (!Read(*Value, Result.Types, Error))
				{
					Error = "types: " + Error;
					return false;
				}
			}
			else
			{
				Error = "types: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("requestIds"))
			{
				if (!Read(*Value, Result.RequestIds, Error))
				{
					Error = "requestIds: " + Error;
					return false;
				}
			}
			else
			{
				Error = "requestIds: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("truncated"))
			{
				if (!Read(*Value, Result.Truncated, Error))
				{
					Error = "truncated: " + Error;
					return false;
				}
			}
			else
			{
				Error = "truncated: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsDroppedFrames as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsDroppedFrames& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("count", Write(Value.Count));
			Json.Set("types", Write(Value.Types));
			Json.Set("requestIds", Write(Value.RequestIds));
			Json.Set("truncated", Write(Value.Truncated));
			return Json;
		}

		/// Reads a WsHandshakeSdk from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsHandshakeSdk& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsHandshakeSdk Result;
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			else
			{
				Error = "name: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("version"))
			{
				if (!Read(*Value, Result.Version, Error))
				{
					Error = "version: " + Error;
					return false;
				}
			}
			else
			{
				Error = "version: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("platform"))
			{
				if (!Read(*Value, Result.Platform, Error))
				{
					Error = "platform: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsHandshakeSdk as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsHandshakeSdk& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("name", Write(Value.Name));
			Json.Set("version", Write(Value.Version));
			if (Value.Platform)
			{
				Json.Set("platform", Write(*Value.Platform));
			}
			return Json;
		}

		/// Reads a WsHandshakeContract from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsHandshakeContract& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsHandshakeContract Result;
			if (const FJson* Value = Json.Find("surface"))
			{
				if (!Read(*Value, Result.Surface, Error))
				{
					Error = "surface: " + Error;
					return false;
				}
			}
			else
			{
				Error = "surface: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("surfaceMajor"))
			{
				if (!Read(*Value, Result.SurfaceMajor, Error))
				{
					Error = "surfaceMajor: " + Error;
					return false;
				}
			}
			else
			{
				Error = "surfaceMajor: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("surfaceRevision"))
			{
				if (!Read(*Value, Result.SurfaceRevision, Error))
				{
					Error = "surfaceRevision: " + Error;
					return false;
				}
			}
			else
			{
				Error = "surfaceRevision: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("descriptionDigest"))
			{
				if (!Read(*Value, Result.DescriptionDigest, Error))
				{
					Error = "descriptionDigest: " + Error;
					return false;
				}
			}
			else
			{
				Error = "descriptionDigest: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("capabilities"))
			{
				if (!Read(*Value, Result.Capabilities, Error))
				{
					Error = "capabilities: " + Error;
					return false;
				}
			}
			else
			{
				Error = "capabilities: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("subprotocol"))
			{
				if (!Read(*Value, Result.Subprotocol, Error))
				{
					Error = "subprotocol: " + Error;
					return false;
				}
			}
			else
			{
				Error = "subprotocol: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsHandshakeContract as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsHandshakeContract& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("surface", Write(Value.Surface));
			Json.Set("surfaceMajor", Write(Value.SurfaceMajor));
			Json.Set("surfaceRevision", Write(Value.SurfaceRevision));
			Json.Set("descriptionDigest", Write(Value.DescriptionDigest));
			Json.Set("capabilities", Write(Value.Capabilities));
			Json.Set("subprotocol", Write(Value.Subprotocol));
			return Json;
		}

		/// Reads a WsHandshake from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsHandshake& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsHandshake Result;
			if (const FJson* Value = Json.Find("connectionId"))
			{
				if (!Read(*Value, Result.ConnectionId, Error))
				{
					Error = "connectionId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "connectionId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("contract"))
			{
				if (!Read(*Value, Result.Contract, Error))
				{
					Error = "contract: " + Error;
					return false;
				}
			}
			else
			{
				Error = "contract: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("sdk"))
			{
				if (!Read(*Value, Result.Sdk, Error))
				{
					Error = "sdk: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsHandshake as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsHandshake& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("connectionId", Write(Value.ConnectionId));
			Json.Set("contract", Write(Value.Contract));
			if (Value.Sdk)
			{
				Json.Set("sdk", Write(*Value.Sdk));
			}
			return Json;
		}

		/// Reads a WsNotificationGetRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsNotificationGetRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsNotificationGetRequest Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsNotificationGetRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsNotificationGetRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			return Json;
		}

		/// Reads a WsNotificationReadRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsNotificationReadRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsNotificationReadRequest Result;
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			else
			{
				Error = "kind: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsNotificationReadRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsNotificationReadRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("kind", Write(Value.Kind));
			return Json;
		}

		/// Reads a WsNotificationUpdateRequest from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsNotificationUpdateRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsNotificationUpdateRequest Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("data"))
			{
				Result.Data = Value->Dump();
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsNotificationUpdateRequest as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsNotificationUpdateRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			if (Value.Title)
			{
				Json.Set("title", Write(*Value.Title));
			}
			if (Value.Body)
			{
				Json.Set("body", Write(*Value.Body));
			}
			if (Value.Data)
			{
				Json.Set("data", Detail::WriteRaw(*Value.Data));
			}
			return Json;
		}

		/// Reads a WsNotification from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsNotification& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsNotification Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			else
			{
				Error = "id: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			else
			{
				Error = "kind: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("variety"))
			{
				if (!Read(*Value, Result.Variety, Error))
				{
					Error = "variety: " + Error;
					return false;
				}
			}
			else
			{
				Error = "variety: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			else
			{
				Error = "title: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
					return false;
				}
			}
			else
			{
				Error = "body: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("data"))
			{
				if (!Read(*Value, Result.Data, Error))
				{
					Error = "data: " + Error;
					return false;
				}
			}
			else
			{
				Error = "data: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("isRead"))
			{
				if (!Read(*Value, Result.IsRead, Error))
				{
					Error = "isRead: " + Error;
					return false;
				}
			}
			else
			{
				Error = "isRead: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "createdAt: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("updatedAt"))
			{
				if (!Read(*Value, Result.UpdatedAt, Error))
				{
					Error = "updatedAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "updatedAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsNotification as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsNotification& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("userId", Write(Value.UserId));
			Json.Set("kind", Write(Value.Kind));
			Json.Set("variety", Write(Value.Variety));
			if (Value.Title)
			{
				Json.Set("title", Write(*Value.Title));
			}
			else
			{
				Json.Set("title", FJson());
			}
			if (Value.Body)
			{
				Json.Set("body", Write(*Value.Body));
			}
			else
			{
				Json.Set("body", FJson());
			}
			if (Value.Data)
			{
				Json.Set("data", Write(*Value.Data));
			}
			else
			{
				Json.Set("data", FJson());
			}
			if (Value.IsRead)
			{
				Json.Set("isRead", Write(*Value.IsRead));
			}
			else
			{
				Json.Set("isRead", FJson());
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			else
			{
				Json.Set("createdAt", FJson());
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			else
			{
				Json.Set("updatedAt", FJson());
			}
			return Json;
		}

		/// Reads a WsPresenceEventStatus from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsPresenceEventStatus& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsPresenceEventStatus Result;
			if (const FJson* Value = Json.Find("emoji"))
			{
				if (!Read(*Value, Result.Emoji, Error))
				{
					Error = "emoji: " + Error;
					return false;
				}
			}
			else
			{
				Error = "emoji: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("text"))
			{
				if (!Read(*Value, Result.Text, Error))
				{
					Error = "text: " + Error;
					return false;
				}
			}
			else
			{
				Error = "text: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "expiresAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsPresenceEventStatus as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsPresenceEventStatus& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("emoji", Write(Value.Emoji));
			Json.Set("text", Write(Value.Text));
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			else
			{
				Json.Set("expiresAt", FJson());
			}
			return Json;
		}

		/// Reads a WsPresenceEventAvailability from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsPresenceEventAvailability& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsPresenceEventAvailability Result;
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			else
			{
				Error = "state: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			else
			{
				Error = "expiresAt: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsPresenceEventAvailability as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsPresenceEventAvailability& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("state", Write(Value.State));
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			else
			{
				Json.Set("expiresAt", FJson());
			}
			return Json;
		}

		/// Reads a WsPresenceEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsPresenceEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsPresenceEvent Result;
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "userId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("availability"))
			{
				if (!Read(*Value, Result.Availability, Error))
				{
					Error = "availability: " + Error;
					return false;
				}
			}
			else
			{
				Error = "availability: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			else
			{
				Error = "status: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsPresenceEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsPresenceEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("userId", Write(Value.UserId));
			Json.Set("availability", Write(Value.Availability));
			Json.Set("status", Write(Value.Status));
			return Json;
		}

		/// Reads a WsServerEvent from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsServerEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsServerEvent Result;
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			else
			{
				Error = "type: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("payload"))
			{
				Result.Payload = Value->Dump();
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsServerEvent as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsServerEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("type", Write(Value.Type));
			if (Value.Payload)
			{
				Json.Set("payload", Detail::WriteRaw(*Value.Payload));
			}
			return Json;
		}

		/// Reads a WsServerReply from JSON.
		inline bool Read(const FJson& Json, Haiven::Contracts::V0::WsServerReply& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Haiven::Contracts::V0::WsServerReply Result;
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			else
			{
				Error = "type: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("requestId"))
			{
				if (!Read(*Value, Result.RequestId, Error))
				{
					Error = "requestId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "requestId: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("success"))
			{
				if (!Read(*Value, Result.Success, Error))
				{
					Error = "success: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("payload"))
			{
				Result.Payload = Value->Dump();
			}
			if (const FJson* Value = Json.Find("error"))
			{
				if (!Read(*Value, Result.Error, Error))
				{
					Error = "error: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WsServerReply as JSON.
		inline FJson Write(const Haiven::Contracts::V0::WsServerReply& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("type", Write(Value.Type));
			Json.Set("requestId", Write(Value.RequestId));
			if (Value.Success)
			{
				Json.Set("success", Write(*Value.Success));
			}
			if (Value.Payload)
			{
				Json.Set("payload", Detail::WriteRaw(*Value.Payload));
			}
			if (Value.Error)
			{
				Json.Set("error", Write(*Value.Error));
			}
			return Json;
		}

		/// Parses `Text` and reads it as `T`: any generated contract type, or a list of one.
		template <typename T>
		bool FromJson(const std::string& Text, T& Out, std::string& Error)
		{
			FJson Json;
			if (!FJson::Parse(Text, Json, Error))
			{
				return false;
			}
			return Read(Json, Out, Error);
		}

		template <typename T>
		std::string ToJson(const T& Value)
		{
			return Write(Value).Dump();
		}
	}
}
