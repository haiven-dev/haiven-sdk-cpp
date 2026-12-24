// Generated from the public Haiven gaming WebSocket API v0 AsyncAPI
// description. Do not edit by hand.

#pragma once

#include <cstddef>
#include <optional>
#include <string>
#include <utility>

// The WebSocket requests as frame builders, and the event table. Like the
// session core this header carries no engine types and no JSON library: a
// payload is the caller's JSON text, and it is tested under a plain C++17
// compiler (ws_api_test.cpp). Send a request with
// FSessionCore::Send(Request.Type, Request.PayloadJson).

namespace Haiven
{
	namespace Ws
	{
		/// Every wire type the generated surface names. The set stays open: an
		/// event missing from Events is still delivered, not an error.
		namespace Types
		{
			/// `account.identity.link.failed`: a server event.
			inline constexpr const char* AccountIdentityLinkFailed = "account.identity.link.failed";
			/// `account.identity.linked`: a server event.
			inline constexpr const char* AccountIdentityLinked = "account.identity.linked";
			/// `agegate.updated`: a server event.
			inline constexpr const char* AgegateUpdated = "agegate.updated";
			/// `chat.channel`: a server event.
			inline constexpr const char* ChatChannel = "chat.channel";
			/// `chat.channel.active`: a client request.
			inline constexpr const char* ChatChannelActive = "chat.channel.active";
			/// `chat.channel.deleted`: a server event.
			inline constexpr const char* ChatChannelDeleted = "chat.channel.deleted";
			/// `chat.channel.removed`: a server event.
			inline constexpr const char* ChatChannelRemoved = "chat.channel.removed";
			/// `chat.channel.updated`: a server event.
			inline constexpr const char* ChatChannelUpdated = "chat.channel.updated";
			/// `chat.community.deleted`: a server event.
			inline constexpr const char* ChatCommunityDeleted = "chat.community.deleted";
			/// `chat.community.member.joined`: a server event.
			inline constexpr const char* ChatCommunityMemberJoined = "chat.community.member.joined";
			/// `chat.community.member.left`: a server event.
			inline constexpr const char* ChatCommunityMemberLeft = "chat.community.member.left";
			/// `chat.community.updated`: a server event.
			inline constexpr const char* ChatCommunityUpdated = "chat.community.updated";
			/// `chat.dm.left`: a server event.
			inline constexpr const char* ChatDmLeft = "chat.dm.left";
			/// `chat.dm.new`: a server event.
			inline constexpr const char* ChatDmNew = "chat.dm.new";
			/// `chat.edit`: a client request, the reply to a request.
			inline constexpr const char* ChatEdit = "chat.edit";
			/// `chat.message`: a server event.
			inline constexpr const char* ChatMessage = "chat.message";
			/// `chat.message.deleted`: a server event.
			inline constexpr const char* ChatMessageDeleted = "chat.message.deleted";
			/// `chat.message.moderated`: a server event.
			inline constexpr const char* ChatMessageModerated = "chat.message.moderated";
			/// `chat.message.reaction`: a server event.
			inline constexpr const char* ChatMessageReaction = "chat.message.reaction";
			/// `chat.message.updated`: a server event.
			inline constexpr const char* ChatMessageUpdated = "chat.message.updated";
			/// `chat.send`: a client request, the reply to a request.
			inline constexpr const char* ChatSend = "chat.send";
			/// `chat.typing`: a client request, a server event.
			inline constexpr const char* ChatTyping = "chat.typing";
			/// `entitlements.updated`: a server event.
			inline constexpr const char* EntitlementsUpdated = "entitlements.updated";
			/// `friends.removed`: a server event.
			inline constexpr const char* FriendsRemoved = "friends.removed";
			/// `friends.request.accepted`: a server event.
			inline constexpr const char* FriendsRequestAccepted = "friends.request.accepted";
			/// `friends.request.new`: a server event.
			inline constexpr const char* FriendsRequestNew = "friends.request.new";
			/// `motd`: a server event.
			inline constexpr const char* Motd = "motd";
			/// `notifications.delete`: a server event.
			inline constexpr const char* NotificationsDelete = "notifications.delete";
			/// `notifications.get`: a client request, the reply to a request.
			inline constexpr const char* NotificationsGet = "notifications.get";
			/// `notifications.list`: a client request, the reply to a request.
			inline constexpr const char* NotificationsList = "notifications.list";
			/// `notifications.list.unread`: a client request, the reply to a request.
			inline constexpr const char* NotificationsListUnread = "notifications.list.unread";
			/// `notifications.new`: a server event.
			inline constexpr const char* NotificationsNew = "notifications.new";
			/// `notifications.read`: a client request, the reply to a request.
			inline constexpr const char* NotificationsRead = "notifications.read";
			/// `notifications.update`: a client request, the reply to a request.
			inline constexpr const char* NotificationsUpdate = "notifications.update";
			/// `p2p.ice.servers`: a client request, the reply to a request.
			inline constexpr const char* P2pIceServers = "p2p.ice.servers";
			/// `p2p.signal`: a client request, the reply to a request.
			inline constexpr const char* P2pSignal = "p2p.signal";
			/// `p2p.signal.ack`: a client request, the reply to a request, a server event.
			inline constexpr const char* P2pSignalAck = "p2p.signal.ack";
			/// `p2p.signal.received`: a server event.
			inline constexpr const char* P2pSignalReceived = "p2p.signal.received";
			/// `ping`: a client request.
			inline constexpr const char* Ping = "ping";
			/// `pong`: the reply to a request.
			inline constexpr const char* Pong = "pong";
			/// `presence.updated`: a server event.
			inline constexpr const char* PresenceUpdated = "presence.updated";
			/// `session.chat.declared`: a server event.
			inline constexpr const char* SessionChatDeclared = "session.chat.declared";
			/// `session.closed`: a server event.
			inline constexpr const char* SessionClosed = "session.closed";
			/// `session.member.joined`: a server event.
			inline constexpr const char* SessionMemberJoined = "session.member.joined";
			/// `session.member.left`: a server event.
			inline constexpr const char* SessionMemberLeft = "session.member.left";
			/// `session.peer.connected`: a client request, the reply to a request.
			inline constexpr const char* SessionPeerConnected = "session.peer.connected";
			/// `session.resume`: a client request, the reply to a request.
			inline constexpr const char* SessionResume = "session.resume";
			/// `session.updated`: a server event.
			inline constexpr const char* SessionUpdated = "session.updated";
		}

		/// One request frame, ready for FSessionCore::Send.
		struct FWsRequest
		{
			std::string Type;
			/// The JSON payload; absent when the request carries none.
			std::optional<std::string> PayloadJson;
			/// The contract type of the payload; empty when none.
			std::string PayloadSchema;
			/// The type of a successful reply; empty when the request is not answered.
			std::string ReplyType;
			/// The contract type of the reply payload; empty when it carries none.
			std::string ReplySchema;
		};

		/// One server event and the contract type of its payload.
		struct FWsEvent
		{
			const char* Type;
			const char* PayloadSchema;
		};

		/// Sends `chat.channel.active`. Answered only when refused, with an error code.
		/// Schema: chat-active-channel/v0
		/// Error codes (open: an unlisted code is still possible): age_assurance_unavailable, age_verification_required, child_lite_access_available, forbidden, internal_error, invalid_payload, jurisdiction_prohibited, not_channel_member, own_age_verification_required, parental_consent_required, player_opt_in_required.
		inline FWsRequest ChatChannelActive(std::string PayloadJson)
		{
			return FWsRequest{"chat.channel.active", std::move(PayloadJson), "V0.ChatActiveChannel", "", ""};
		}

		/// Sends `chat.edit`. Answered by `chat.edit` (V0.ChatMessageSubmission), or refused with an error code. Fans out `chat.message.updated`.
		/// Schema: chat-edit-request/v0
		/// Error codes (open: an unlisted code is still possible): age_assurance_unavailable, age_verification_required, child_lite_access_available, emoji_not_owned, forbidden, internal_error, invalid_emoji, invalid_payload, jurisdiction_prohibited, message_not_found, own_age_verification_required, parental_consent_required, player_opt_in_required.
		inline FWsRequest ChatEdit(std::string PayloadJson)
		{
			return FWsRequest{"chat.edit", std::move(PayloadJson), "V0.ChatEditRequest", "chat.edit", "V0.ChatMessageSubmission"};
		}

		/// Sends `chat.send`. Answered by `chat.send` (V0.ChatMessageSubmission), or refused with an error code. Fans out `chat.message`.
		/// Schema: chat-send-request/v0
		/// Error codes (open: an unlisted code is still possible): age_assurance_unavailable, age_verification_required, child_lite_access_available, client_message_id_conflict, client_message_id_invalid, content_required, content_too_long, emoji_not_owned, forbidden, internal_error, invalid_channel_id, invalid_emoji, invalid_parent_message_id, invalid_payload, jurisdiction_prohibited, not_channel_member, own_age_verification_required, parental_consent_required, player_opt_in_required.
		inline FWsRequest ChatSend(std::string PayloadJson)
		{
			return FWsRequest{"chat.send", std::move(PayloadJson), "V0.ChatSendRequest", "chat.send", "V0.ChatMessageSubmission"};
		}

		/// Sends `chat.typing`. Answered only when refused, with an error code. Fans out `chat.typing`.
		/// Schema: chat-typing/v0
		/// Error codes (open: an unlisted code is still possible): age_assurance_unavailable, age_verification_required, child_lite_access_available, forbidden, internal_error, invalid_payload, jurisdiction_prohibited, not_channel_member, own_age_verification_required, parental_consent_required, player_opt_in_required.
		inline FWsRequest ChatTyping(std::string PayloadJson)
		{
			return FWsRequest{"chat.typing", std::move(PayloadJson), "V0.ChatTyping", "", ""};
		}

		/// Sends `notifications.get`. Answered by `notifications.get` (V0.Notification), or refused with an error code.
		/// Schema: notification-get-request/v0
		/// Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
		inline FWsRequest NotificationsGet(std::string PayloadJson)
		{
			return FWsRequest{"notifications.get", std::move(PayloadJson), "V0.NotificationGetRequest", "notifications.get", "V0.Notification"};
		}

		/// Sends `notifications.list`. Answered by `notifications.list` (V0.NotificationList), or refused with an error code.
		/// Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
		inline FWsRequest NotificationsList()
		{
			return FWsRequest{"notifications.list", std::nullopt, "", "notifications.list", "V0.NotificationList"};
		}

		/// Sends `notifications.list.unread`. Answered by `notifications.list.unread` (V0.NotificationList), or refused with an error code.
		/// Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
		inline FWsRequest NotificationsListUnread()
		{
			return FWsRequest{"notifications.list.unread", std::nullopt, "", "notifications.list.unread", "V0.NotificationList"};
		}

		/// Sends `notifications.read`. Answered by `notifications.read`, or refused with an error code.
		/// Schema: notification-read-request/v0
		/// Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
		inline FWsRequest NotificationsRead(std::string PayloadJson)
		{
			return FWsRequest{"notifications.read", std::move(PayloadJson), "V0.NotificationReadRequest", "notifications.read", ""};
		}

		/// Sends `notifications.update`. Answered by `notifications.update` (V0.Notification), or refused with an error code.
		/// Schema: notification-update-request/v0
		/// Error codes (open: an unlisted code is still possible): db_failed, internal_error, invalid_payload.
		inline FWsRequest NotificationsUpdate(std::string PayloadJson)
		{
			return FWsRequest{"notifications.update", std::move(PayloadJson), "V0.NotificationUpdateRequest", "notifications.update", "V0.Notification"};
		}

		/// Sends `p2p.ice.servers`. Answered by `p2p.ice.servers` (V0.P2pIceServersReply), or refused with an error code.
		/// Error codes (open: an unlisted code is still possible): internal_error, rate_limited, relay_unavailable, session_not_found.
		inline FWsRequest P2pIceServers()
		{
			return FWsRequest{"p2p.ice.servers", std::nullopt, "", "p2p.ice.servers", "V0.P2pIceServersReply"};
		}

		/// Sends `p2p.signal`. Answered by `p2p.signal`, or refused with an error code.
		/// Schema: p2p-signal/v0
		/// Error codes (open: an unlisted code is still possible): internal_error, invalid_payload, peer_not_in_session, rate_limited, session_not_found.
		inline FWsRequest P2pSignal(std::string PayloadJson)
		{
			return FWsRequest{"p2p.signal", std::move(PayloadJson), "V0.P2pSignal", "p2p.signal", ""};
		}

		/// Sends `p2p.signal.ack`. Answered by `p2p.signal.ack`, or refused with an error code. Fans out `p2p.signal.ack`.
		/// Schema: p2p-signal-ack/v0
		/// Error codes (open: an unlisted code is still possible): internal_error, invalid_payload, peer_not_in_session, rate_limited, session_not_found.
		inline FWsRequest P2pSignalAck(std::string PayloadJson)
		{
			return FWsRequest{"p2p.signal.ack", std::move(PayloadJson), "V0.P2pSignalAck", "p2p.signal.ack", ""};
		}

		/// Sends `session.peer.connected`. Answered by `session.peer.connected`, or refused with an error code.
		/// Schema: session-peer-connected/v0
		/// Error codes (open: an unlisted code is still possible): internal_error, invalid_payload, rate_limited, session_not_found.
		inline FWsRequest SessionPeerConnected(std::string PayloadJson)
		{
			return FWsRequest{"session.peer.connected", std::move(PayloadJson), "V0.SessionPeerConnected", "session.peer.connected", ""};
		}

		/// Sends `session.resume`. Answered by `session.resume` (V0.SessionResumeReply), or refused with an error code.
		/// Schema: session-resume-request/v0
		/// Error codes (open: an unlisted code is still possible): internal_error, invalid_payload, rate_limited, session_not_found.
		inline FWsRequest SessionResume(std::string PayloadJson)
		{
			return FWsRequest{"session.resume", std::move(PayloadJson), "V0.SessionResumeRequest", "session.resume", "V0.SessionResumeReply"};
		}

		/// Sends `ping`. Answered by `pong`, or refused with an error code.
		/// Error codes (open: an unlisted code is still possible): rate_limited.
		inline FWsRequest TransportPing()
		{
			return FWsRequest{"ping", std::nullopt, "", "pong", ""};
		}

		inline constexpr FWsEvent Events[] = {
			{"account.identity.link.failed", "V0.AccountIdentityLinkFailed"},
			{"account.identity.linked", "V0.AccountIdentityLinked"},
			{"agegate.updated", "V0.AgegateUpdated"},
			{"chat.channel", "V0.ChatChannel"},
			{"chat.channel.deleted", "V0.ChatChannel"},
			{"chat.channel.removed", "V0.ChatChannelRemoved"},
			{"chat.channel.updated", "V0.ChatChannel"},
			{"chat.community.deleted", "V0.ChatCommunityDeleted"},
			{"chat.community.member.joined", "V0.ChatCommunityMember"},
			{"chat.community.member.left", "V0.ChatCommunityMember"},
			{"chat.community.updated", "V0.ChatCommunityUpdate"},
			{"chat.dm.left", "V0.ChatDm"},
			{"chat.dm.new", "V0.ChatDm"},
			{"chat.message", "V0.ChatMessage"},
			{"chat.message.deleted", "V0.ChatMessage"},
			{"chat.message.moderated", "V0.ChatMessageModerated"},
			{"chat.message.reaction", "V0.ChatMessageReaction"},
			{"chat.message.updated", "V0.ChatMessage"},
			{"chat.typing", "V0.ChatTyping"},
			{"entitlements.updated", "V0.EntitlementsUpdated"},
			{"friends.removed", "V0.FriendRemoved"},
			{"friends.request.accepted", "V0.FriendRelationship"},
			{"friends.request.new", "V0.FriendRequest"},
			{"motd", "V0.Motd"},
			{"notifications.delete", "V0.NotificationDelete"},
			{"notifications.new", "V0.Notification"},
			{"p2p.signal.ack", "V0.P2pSignalAckEvent"},
			{"p2p.signal.received", "V0.P2pSignalReceived"},
			{"presence.updated", "V0.Presence"},
			{"session.chat.declared", "V0.SessionChatDeclared"},
			{"session.closed", "V0.SessionClosed"},
			{"session.member.joined", "V0.SessionMemberJoined"},
			{"session.member.left", "V0.SessionMemberLeft"},
			{"session.updated", "V0.SessionUpdated"},
		};

		/// The event entry for a wire type, or nullptr for a type this build does not know.
		inline const FWsEvent* FindEvent(const std::string& Type)
		{
			for (const FWsEvent& Event : Events)
			{
				if (Type == Event.Type) return &Event;
			}
			return nullptr;
		}
	}
}
