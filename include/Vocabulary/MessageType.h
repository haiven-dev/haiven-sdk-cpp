// Generated from the published Haiven contract schemas — do not edit by hand.
//
// The values are the `x-extensible-enum` published for this vocabulary in the
// Haiven contract schemas.
//
// The set is open: an unrecognised value is one this binding predates, not an
// invalid one. Never reject on it.

#pragma once

#include <string>
#include <unordered_set>
#include <utility>

namespace haiven::wire {

class MessageType {
 public:
	MessageType() = default;
	explicit MessageType(std::string value) : value_(std::move(value)) {}

	static const MessageType kPing;
	static const MessageType kPong;
	static const MessageType kAuth;
	static const MessageType kAuthSuccess;
	static const MessageType kAuthFailure;
	static const MessageType kAuthExpired;
	static const MessageType kAuthExpiredDropped;
	static const MessageType kChatSend;
	static const MessageType kChatEdit;
	static const MessageType kChatChannelActive;
	static const MessageType kChatTyping;
	static const MessageType kChatMessage;
	static const MessageType kChatMessageUpdated;
	static const MessageType kChatMessageDeleted;
	static const MessageType kChatMessageModerated;
	static const MessageType kChatMessageReaction;
	static const MessageType kChatDmNew;
	static const MessageType kChatDmLeft;
	static const MessageType kChatCommunityUpdated;
	static const MessageType kChatCommunityDeleted;
	static const MessageType kChatCommunityMemberJoined;
	static const MessageType kChatCommunityMemberLeft;
	static const MessageType kChatChannel;
	static const MessageType kChatChannelUpdated;
	static const MessageType kChatChannelDeleted;
	static const MessageType kChatChannelRemoved;
	static const MessageType kNotificationsUpdate;
	static const MessageType kNotificationsRead;
	static const MessageType kNotificationsGet;
	static const MessageType kNotificationsList;
	static const MessageType kNotificationsListUnread;
	static const MessageType kNotificationsNew;
	static const MessageType kNotificationsDelete;
	static const MessageType kPresenceUpdated;
	static const MessageType kFriendsRequestNew;
	static const MessageType kFriendsRequestAccepted;
	static const MessageType kFriendsRemoved;
	static const MessageType kAccountIdentityLinked;
	static const MessageType kAccountIdentityLinkFailed;
	static const MessageType kAgegateUpdated;
	static const MessageType kEntitlementsUpdated;
	static const MessageType kMotd;
	static const MessageType kSessionResume;
	static const MessageType kSessionPeerConnected;
	static const MessageType kSessionMemberJoined;
	static const MessageType kSessionMemberLeft;
	static const MessageType kSessionUpdated;
	static const MessageType kSessionClosed;
	static const MessageType kSessionChatDeclared;
	static const MessageType kP2pSignal;
	static const MessageType kP2pSignalReceived;
	static const MessageType kP2pSignalAck;
	static const MessageType kP2pIceServers;

	const std::string& value() const noexcept { return value_; }

	// Whether this binding was compiled knowing the value. Never a parse gate.
	bool recognised() const noexcept { return registered().count(value_) != 0; }

	static const std::unordered_set<std::string>& registered();

	friend bool operator==(const MessageType& a, const MessageType& b) noexcept {
		return a.value_ == b.value_;
	}

	friend bool operator!=(const MessageType& a, const MessageType& b) noexcept {
		return !(a == b);
	}

 private:
	std::string value_;
};

inline const MessageType MessageType::kPing{"ping"};
inline const MessageType MessageType::kPong{"pong"};
inline const MessageType MessageType::kAuth{"auth"};
inline const MessageType MessageType::kAuthSuccess{"auth.success"};
inline const MessageType MessageType::kAuthFailure{"auth.failure"};
inline const MessageType MessageType::kAuthExpired{"auth.expired"};
inline const MessageType MessageType::kAuthExpiredDropped{"auth.expired.dropped"};
inline const MessageType MessageType::kChatSend{"chat.send"};
inline const MessageType MessageType::kChatEdit{"chat.edit"};
inline const MessageType MessageType::kChatChannelActive{"chat.channel.active"};
inline const MessageType MessageType::kChatTyping{"chat.typing"};
inline const MessageType MessageType::kChatMessage{"chat.message"};
inline const MessageType MessageType::kChatMessageUpdated{"chat.message.updated"};
inline const MessageType MessageType::kChatMessageDeleted{"chat.message.deleted"};
inline const MessageType MessageType::kChatMessageModerated{"chat.message.moderated"};
inline const MessageType MessageType::kChatMessageReaction{"chat.message.reaction"};
inline const MessageType MessageType::kChatDmNew{"chat.dm.new"};
inline const MessageType MessageType::kChatDmLeft{"chat.dm.left"};
inline const MessageType MessageType::kChatCommunityUpdated{"chat.community.updated"};
inline const MessageType MessageType::kChatCommunityDeleted{"chat.community.deleted"};
inline const MessageType MessageType::kChatCommunityMemberJoined{"chat.community.member.joined"};
inline const MessageType MessageType::kChatCommunityMemberLeft{"chat.community.member.left"};
inline const MessageType MessageType::kChatChannel{"chat.channel"};
inline const MessageType MessageType::kChatChannelUpdated{"chat.channel.updated"};
inline const MessageType MessageType::kChatChannelDeleted{"chat.channel.deleted"};
inline const MessageType MessageType::kChatChannelRemoved{"chat.channel.removed"};
inline const MessageType MessageType::kNotificationsUpdate{"notifications.update"};
inline const MessageType MessageType::kNotificationsRead{"notifications.read"};
inline const MessageType MessageType::kNotificationsGet{"notifications.get"};
inline const MessageType MessageType::kNotificationsList{"notifications.list"};
inline const MessageType MessageType::kNotificationsListUnread{"notifications.list.unread"};
inline const MessageType MessageType::kNotificationsNew{"notifications.new"};
inline const MessageType MessageType::kNotificationsDelete{"notifications.delete"};
inline const MessageType MessageType::kPresenceUpdated{"presence.updated"};
inline const MessageType MessageType::kFriendsRequestNew{"friends.request.new"};
inline const MessageType MessageType::kFriendsRequestAccepted{"friends.request.accepted"};
inline const MessageType MessageType::kFriendsRemoved{"friends.removed"};
inline const MessageType MessageType::kAccountIdentityLinked{"account.identity.linked"};
inline const MessageType MessageType::kAccountIdentityLinkFailed{"account.identity.link.failed"};
inline const MessageType MessageType::kAgegateUpdated{"agegate.updated"};
inline const MessageType MessageType::kEntitlementsUpdated{"entitlements.updated"};
inline const MessageType MessageType::kMotd{"motd"};
inline const MessageType MessageType::kSessionResume{"session.resume"};
inline const MessageType MessageType::kSessionPeerConnected{"session.peer.connected"};
inline const MessageType MessageType::kSessionMemberJoined{"session.member.joined"};
inline const MessageType MessageType::kSessionMemberLeft{"session.member.left"};
inline const MessageType MessageType::kSessionUpdated{"session.updated"};
inline const MessageType MessageType::kSessionClosed{"session.closed"};
inline const MessageType MessageType::kSessionChatDeclared{"session.chat.declared"};
inline const MessageType MessageType::kP2pSignal{"p2p.signal"};
inline const MessageType MessageType::kP2pSignalReceived{"p2p.signal.received"};
inline const MessageType MessageType::kP2pSignalAck{"p2p.signal.ack"};
inline const MessageType MessageType::kP2pIceServers{"p2p.ice.servers"};

inline const std::unordered_set<std::string>& MessageType::registered() {
	static const std::unordered_set<std::string> values = {
		"ping",
		"pong",
		"auth",
		"auth.success",
		"auth.failure",
		"auth.expired",
		"auth.expired.dropped",
		"chat.send",
		"chat.edit",
		"chat.channel.active",
		"chat.typing",
		"chat.message",
		"chat.message.updated",
		"chat.message.deleted",
		"chat.message.moderated",
		"chat.message.reaction",
		"chat.dm.new",
		"chat.dm.left",
		"chat.community.updated",
		"chat.community.deleted",
		"chat.community.member.joined",
		"chat.community.member.left",
		"chat.channel",
		"chat.channel.updated",
		"chat.channel.deleted",
		"chat.channel.removed",
		"notifications.update",
		"notifications.read",
		"notifications.get",
		"notifications.list",
		"notifications.list.unread",
		"notifications.new",
		"notifications.delete",
		"presence.updated",
		"friends.request.new",
		"friends.request.accepted",
		"friends.removed",
		"account.identity.linked",
		"account.identity.link.failed",
		"agegate.updated",
		"entitlements.updated",
		"motd",
		"session.resume",
		"session.peer.connected",
		"session.member.joined",
		"session.member.left",
		"session.updated",
		"session.closed",
		"session.chat.declared",
		"p2p.signal",
		"p2p.signal.received",
		"p2p.signal.ack",
		"p2p.ice.servers",
	};
	return values;
}

}  // namespace haiven::wire
