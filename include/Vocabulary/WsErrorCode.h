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

class WsErrorCode {
 public:
	WsErrorCode() = default;
	explicit WsErrorCode(std::string value) : value_(std::move(value)) {}

	static const WsErrorCode kUnauthorized;
	static const WsErrorCode kForbidden;
	static const WsErrorCode kInternalError;
	static const WsErrorCode kInvalidPayload;
	static const WsErrorCode kRoomNotFound;
	static const WsErrorCode kMessageNotFound;
	static const WsErrorCode kDbFailed;
	static const WsErrorCode kInvalidToken;
	static const WsErrorCode kExpiredToken;
	static const WsErrorCode kUnknownMessageType;
	static const WsErrorCode kRateLimited;
	static const WsErrorCode kInvalidChannelId;
	static const WsErrorCode kInvalidCommunityId;
	static const WsErrorCode kInvalidBeforeCommunityId;
	static const WsErrorCode kInvalidMessageId;
	static const WsErrorCode kInvalidParentMessageId;
	static const WsErrorCode kInvalidBeforeMessageId;
	static const WsErrorCode kInvalidMemberId;
	static const WsErrorCode kInvalidGroupId;
	static const WsErrorCode kInvalidGroupName;
	static const WsErrorCode kInvalidUserId;
	static const WsErrorCode kInvalidLimit;
	static const WsErrorCode kInvalidCommunityName;
	static const WsErrorCode kInvalidChannelName;
	static const WsErrorCode kNotCommunityOwner;
	static const WsErrorCode kNotCommunityMember;
	static const WsErrorCode kNotChannelMember;
	static const WsErrorCode kNotMessageAuthor;
	static const WsErrorCode kContentRequired;
	static const WsErrorCode kContentTooLong;
	/// The supplied client message ID is invalid.
	static const WsErrorCode kClientMessageIdInvalid;
	/// The supplied client message ID conflicts with an existing message.
	static const WsErrorCode kClientMessageIdConflict;
	static const WsErrorCode kCannotRemoveOwner;
	static const WsErrorCode kDmSelfForbidden;
	static const WsErrorCode kNotFriends;
	static const WsErrorCode kRequestNotFound;
	static const WsErrorCode kUserNotFound;
	static const WsErrorCode kReportReasonInvalid;
	static const WsErrorCode kReportSelfForbidden;
	static const WsErrorCode kReportLimitReached;
	static const WsErrorCode kMessageNotAccessible;
	static const WsErrorCode kInvalidScope;
	static const WsErrorCode kInvalidResourceId;
	static const WsErrorCode kInvalidRoleId;
	static const WsErrorCode kInvalidRoleName;
	static const WsErrorCode kNoPermissionsProvided;
	static const WsErrorCode kUnknownPermission;
	static const WsErrorCode kPermissionNotInScope;
	static const WsErrorCode kUserNotMember;
	static const WsErrorCode kRoleNotInScope;
	static const WsErrorCode kRoleNotOwned;
	static const WsErrorCode kSystemRoleForbidden;
	static const WsErrorCode kRoleNotFound;
	static const WsErrorCode kUnknownAvailability;
	static const WsErrorCode kInvalidStatusEmoji;
	static const WsErrorCode kStatusTextTooLong;
	static const WsErrorCode kInvalidEmoji;
	static const WsErrorCode kEmojiNotOwned;
	static const WsErrorCode kAgeAssuranceUnavailable;
	static const WsErrorCode kAgeVerificationRequired;
	static const WsErrorCode kParentalConsentRequired;
	static const WsErrorCode kJurisdictionProhibited;
	static const WsErrorCode kOwnAgeVerificationRequired;
	static const WsErrorCode kChildLiteAccessAvailable;
	/// The player can turn this feature on themselves and has not.
	static const WsErrorCode kPlayerOptInRequired;
	static const WsErrorCode kParentalConsentDenied;
	static const WsErrorCode kClientClosedRequest;
	static const WsErrorCode kSessionNotFound;
	static const WsErrorCode kPeerNotInSession;
	static const WsErrorCode kRelayUnavailable;
	/// The account is disabled until it is re-enabled.
	static const WsErrorCode kAccountDisabled;
	/// The account is banned until the ban ends or is lifted.
	static const WsErrorCode kAccountBanned;

	const std::string& value() const noexcept { return value_; }

	// Whether this binding was compiled knowing the value. Never a parse gate.
	bool recognised() const noexcept { return registered().count(value_) != 0; }

	static const std::unordered_set<std::string>& registered();

	friend bool operator==(const WsErrorCode& a, const WsErrorCode& b) noexcept {
		return a.value_ == b.value_;
	}

	friend bool operator!=(const WsErrorCode& a, const WsErrorCode& b) noexcept {
		return !(a == b);
	}

 private:
	std::string value_;
};

inline const WsErrorCode WsErrorCode::kUnauthorized{"unauthorized"};
inline const WsErrorCode WsErrorCode::kForbidden{"forbidden"};
inline const WsErrorCode WsErrorCode::kInternalError{"internal_error"};
inline const WsErrorCode WsErrorCode::kInvalidPayload{"invalid_payload"};
inline const WsErrorCode WsErrorCode::kRoomNotFound{"room_not_found"};
inline const WsErrorCode WsErrorCode::kMessageNotFound{"message_not_found"};
inline const WsErrorCode WsErrorCode::kDbFailed{"db_failed"};
inline const WsErrorCode WsErrorCode::kInvalidToken{"invalid_token"};
inline const WsErrorCode WsErrorCode::kExpiredToken{"expired_token"};
inline const WsErrorCode WsErrorCode::kUnknownMessageType{"unknown_message_type"};
inline const WsErrorCode WsErrorCode::kRateLimited{"rate_limited"};
inline const WsErrorCode WsErrorCode::kInvalidChannelId{"invalid_channel_id"};
inline const WsErrorCode WsErrorCode::kInvalidCommunityId{"invalid_community_id"};
inline const WsErrorCode WsErrorCode::kInvalidBeforeCommunityId{"invalid_before_community_id"};
inline const WsErrorCode WsErrorCode::kInvalidMessageId{"invalid_message_id"};
inline const WsErrorCode WsErrorCode::kInvalidParentMessageId{"invalid_parent_message_id"};
inline const WsErrorCode WsErrorCode::kInvalidBeforeMessageId{"invalid_before_message_id"};
inline const WsErrorCode WsErrorCode::kInvalidMemberId{"invalid_member_id"};
inline const WsErrorCode WsErrorCode::kInvalidGroupId{"invalid_group_id"};
inline const WsErrorCode WsErrorCode::kInvalidGroupName{"invalid_group_name"};
inline const WsErrorCode WsErrorCode::kInvalidUserId{"invalid_user_id"};
inline const WsErrorCode WsErrorCode::kInvalidLimit{"invalid_limit"};
inline const WsErrorCode WsErrorCode::kInvalidCommunityName{"invalid_community_name"};
inline const WsErrorCode WsErrorCode::kInvalidChannelName{"invalid_channel_name"};
inline const WsErrorCode WsErrorCode::kNotCommunityOwner{"not_community_owner"};
inline const WsErrorCode WsErrorCode::kNotCommunityMember{"not_community_member"};
inline const WsErrorCode WsErrorCode::kNotChannelMember{"not_channel_member"};
inline const WsErrorCode WsErrorCode::kNotMessageAuthor{"not_message_author"};
inline const WsErrorCode WsErrorCode::kContentRequired{"content_required"};
inline const WsErrorCode WsErrorCode::kContentTooLong{"content_too_long"};
/// The supplied client message ID is invalid.
inline const WsErrorCode WsErrorCode::kClientMessageIdInvalid{"client_message_id_invalid"};
/// The supplied client message ID conflicts with an existing message.
inline const WsErrorCode WsErrorCode::kClientMessageIdConflict{"client_message_id_conflict"};
inline const WsErrorCode WsErrorCode::kCannotRemoveOwner{"cannot_remove_owner"};
inline const WsErrorCode WsErrorCode::kDmSelfForbidden{"dm_self_forbidden"};
inline const WsErrorCode WsErrorCode::kNotFriends{"not_friends"};
inline const WsErrorCode WsErrorCode::kRequestNotFound{"request_not_found"};
inline const WsErrorCode WsErrorCode::kUserNotFound{"user_not_found"};
inline const WsErrorCode WsErrorCode::kReportReasonInvalid{"report_reason_invalid"};
inline const WsErrorCode WsErrorCode::kReportSelfForbidden{"report_self_forbidden"};
inline const WsErrorCode WsErrorCode::kReportLimitReached{"report_limit_reached"};
inline const WsErrorCode WsErrorCode::kMessageNotAccessible{"message_not_accessible"};
inline const WsErrorCode WsErrorCode::kInvalidScope{"invalid_scope"};
inline const WsErrorCode WsErrorCode::kInvalidResourceId{"invalid_resource_id"};
inline const WsErrorCode WsErrorCode::kInvalidRoleId{"invalid_role_id"};
inline const WsErrorCode WsErrorCode::kInvalidRoleName{"invalid_role_name"};
inline const WsErrorCode WsErrorCode::kNoPermissionsProvided{"no_permissions_provided"};
inline const WsErrorCode WsErrorCode::kUnknownPermission{"unknown_permission"};
inline const WsErrorCode WsErrorCode::kPermissionNotInScope{"permission_not_in_scope"};
inline const WsErrorCode WsErrorCode::kUserNotMember{"user_not_member"};
inline const WsErrorCode WsErrorCode::kRoleNotInScope{"role_not_in_scope"};
inline const WsErrorCode WsErrorCode::kRoleNotOwned{"role_not_owned"};
inline const WsErrorCode WsErrorCode::kSystemRoleForbidden{"system_role_forbidden"};
inline const WsErrorCode WsErrorCode::kRoleNotFound{"role_not_found"};
inline const WsErrorCode WsErrorCode::kUnknownAvailability{"unknown_availability"};
inline const WsErrorCode WsErrorCode::kInvalidStatusEmoji{"invalid_status_emoji"};
inline const WsErrorCode WsErrorCode::kStatusTextTooLong{"status_text_too_long"};
inline const WsErrorCode WsErrorCode::kInvalidEmoji{"invalid_emoji"};
inline const WsErrorCode WsErrorCode::kEmojiNotOwned{"emoji_not_owned"};
inline const WsErrorCode WsErrorCode::kAgeAssuranceUnavailable{"age_assurance_unavailable"};
inline const WsErrorCode WsErrorCode::kAgeVerificationRequired{"age_verification_required"};
inline const WsErrorCode WsErrorCode::kParentalConsentRequired{"parental_consent_required"};
inline const WsErrorCode WsErrorCode::kJurisdictionProhibited{"jurisdiction_prohibited"};
inline const WsErrorCode WsErrorCode::kOwnAgeVerificationRequired{"own_age_verification_required"};
inline const WsErrorCode WsErrorCode::kChildLiteAccessAvailable{"child_lite_access_available"};
/// The player can turn this feature on themselves and has not.
inline const WsErrorCode WsErrorCode::kPlayerOptInRequired{"player_opt_in_required"};
inline const WsErrorCode WsErrorCode::kParentalConsentDenied{"parental_consent_denied"};
inline const WsErrorCode WsErrorCode::kClientClosedRequest{"client_closed_request"};
inline const WsErrorCode WsErrorCode::kSessionNotFound{"session_not_found"};
inline const WsErrorCode WsErrorCode::kPeerNotInSession{"peer_not_in_session"};
inline const WsErrorCode WsErrorCode::kRelayUnavailable{"relay_unavailable"};
/// The account is disabled until it is re-enabled.
inline const WsErrorCode WsErrorCode::kAccountDisabled{"account_disabled"};
/// The account is banned until the ban ends or is lifted.
inline const WsErrorCode WsErrorCode::kAccountBanned{"account_banned"};

inline const std::unordered_set<std::string>& WsErrorCode::registered() {
	static const std::unordered_set<std::string> values = {
		"unauthorized",
		"forbidden",
		"internal_error",
		"invalid_payload",
		"room_not_found",
		"message_not_found",
		"db_failed",
		"invalid_token",
		"expired_token",
		"unknown_message_type",
		"rate_limited",
		"invalid_channel_id",
		"invalid_community_id",
		"invalid_before_community_id",
		"invalid_message_id",
		"invalid_parent_message_id",
		"invalid_before_message_id",
		"invalid_member_id",
		"invalid_group_id",
		"invalid_group_name",
		"invalid_user_id",
		"invalid_limit",
		"invalid_community_name",
		"invalid_channel_name",
		"not_community_owner",
		"not_community_member",
		"not_channel_member",
		"not_message_author",
		"content_required",
		"content_too_long",
		"client_message_id_invalid",
		"client_message_id_conflict",
		"cannot_remove_owner",
		"dm_self_forbidden",
		"not_friends",
		"request_not_found",
		"user_not_found",
		"report_reason_invalid",
		"report_self_forbidden",
		"report_limit_reached",
		"message_not_accessible",
		"invalid_scope",
		"invalid_resource_id",
		"invalid_role_id",
		"invalid_role_name",
		"no_permissions_provided",
		"unknown_permission",
		"permission_not_in_scope",
		"user_not_member",
		"role_not_in_scope",
		"role_not_owned",
		"system_role_forbidden",
		"role_not_found",
		"unknown_availability",
		"invalid_status_emoji",
		"status_text_too_long",
		"invalid_emoji",
		"emoji_not_owned",
		"age_assurance_unavailable",
		"age_verification_required",
		"parental_consent_required",
		"jurisdiction_prohibited",
		"own_age_verification_required",
		"child_lite_access_available",
		"player_opt_in_required",
		"parental_consent_denied",
		"client_closed_request",
		"session_not_found",
		"peer_not_in_session",
		"relay_unavailable",
		"account_disabled",
		"account_banned",
	};
	return values;
}

}  // namespace haiven::wire
