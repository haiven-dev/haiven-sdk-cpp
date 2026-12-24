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

class ErrorCode {
 public:
	ErrorCode() = default;
	explicit ErrorCode(std::string value) : value_(std::move(value)) {}

	static const ErrorCode kUnauthorized;
	static const ErrorCode kForbidden;
	static const ErrorCode kBadRequest;
	static const ErrorCode kInternalError;
	static const ErrorCode kInvalidJson;
	static const ErrorCode kFailedToDecodeJson;
	static const ErrorCode kRequestBodyTooLarge;
	static const ErrorCode kResourceNotFound;
	static const ErrorCode kResourceAlreadyExists;
	static const ErrorCode kMediaRejected;
	static const ErrorCode kMediaTooLarge;
	static const ErrorCode kInvalidFormRequest;
	static const ErrorCode kMessageNotFound;
	static const ErrorCode kRateLimited;
	static const ErrorCode kUserExists;
	static const ErrorCode kUserUnverified;
	static const ErrorCode kUserCreationFailed;
	static const ErrorCode kUsernameRequired;
	static const ErrorCode kUsernameOrEmailRequired;
	static const ErrorCode kUsernameInvalid;
	static const ErrorCode kDisplayNameInvalid;
	static const ErrorCode kDateOfBirthInvalid;
	static const ErrorCode kDateOfBirthRequired;
	static const ErrorCode kEmailRequired;
	static const ErrorCode kEmailInvalid;
	static const ErrorCode kEmailExists;
	static const ErrorCode kEarlyAccessCodeRequired;
	static const ErrorCode kEarlyAccessCodeInvalid;
	static const ErrorCode kPasswordInvalid;
	static const ErrorCode kPasswordsMatch;
	static const ErrorCode kPasswordRequired;
	static const ErrorCode kNewPasswordRequired;
	static const ErrorCode kPreviousPasswordRequired;
	static const ErrorCode kChallengeUnsupported;
	static const ErrorCode kChallengeSessionRequired;
	static const ErrorCode kChallengeFieldRequired;
	static const ErrorCode kLogoutFailed;
	static const ErrorCode kDevEulaRequired;
	static const ErrorCode kLegalVersionStale;
	static const ErrorCode kLegalVersionExists;
	static const ErrorCode kEmailNotVerified;
	static const ErrorCode kTokenRequired;
	static const ErrorCode kTokenExpiredOrNotFound;
	static const ErrorCode kValidationSecretMismatch;
	static const ErrorCode kInvalidChannelId;
	static const ErrorCode kInvalidCommunityId;
	static const ErrorCode kInvalidBeforeCommunityId;
	static const ErrorCode kInvalidMessageId;
	static const ErrorCode kInvalidParentMessageId;
	static const ErrorCode kInvalidBeforeMessageId;
	static const ErrorCode kInvalidMemberId;
	static const ErrorCode kInvalidGroupId;
	static const ErrorCode kInvalidGroupName;
	static const ErrorCode kInvalidUserId;
	static const ErrorCode kInvalidLimit;
	static const ErrorCode kInvalidCommunityName;
	static const ErrorCode kInvalidChannelName;
	static const ErrorCode kNotCommunityOwner;
	static const ErrorCode kNotCommunityMember;
	static const ErrorCode kNotChannelMember;
	static const ErrorCode kNotMessageAuthor;
	static const ErrorCode kContentRequired;
	static const ErrorCode kContentTooLong;
	/// The supplied client message ID is invalid.
	static const ErrorCode kClientMessageIdInvalid;
	/// The supplied client message ID conflicts with an existing message.
	static const ErrorCode kClientMessageIdConflict;
	static const ErrorCode kCannotRemoveOwner;
	static const ErrorCode kDmSelfForbidden;
	static const ErrorCode kNotFriends;
	static const ErrorCode kFriendSelfForbidden;
	static const ErrorCode kRequestNotFound;
	static const ErrorCode kUserNotFound;
	static const ErrorCode kReportReasonInvalid;
	static const ErrorCode kReportSelfForbidden;
	static const ErrorCode kReportLimitReached;
	static const ErrorCode kBlockSelfForbidden;
	static const ErrorCode kMessageNotAccessible;
	static const ErrorCode kInvalidScope;
	static const ErrorCode kInvalidResourceId;
	static const ErrorCode kInvalidRoleId;
	static const ErrorCode kInvalidRoleName;
	static const ErrorCode kNoPermissionsProvided;
	static const ErrorCode kUnknownPermission;
	static const ErrorCode kPermissionNotInScope;
	static const ErrorCode kUserNotMember;
	static const ErrorCode kRoleNotInScope;
	static const ErrorCode kRoleNotOwned;
	static const ErrorCode kSystemRoleForbidden;
	static const ErrorCode kRoleNotFound;
	static const ErrorCode kUnknownAvailability;
	static const ErrorCode kInvalidStatusEmoji;
	static const ErrorCode kStatusTextTooLong;
	static const ErrorCode kInvalidEmoji;
	static const ErrorCode kEmojiNotOwned;
	static const ErrorCode kReactionLimitReached;
	static const ErrorCode kBioTooLong;
	static const ErrorCode kHeadlineTooLong;
	static const ErrorCode kInvalidVisibility;
	static const ErrorCode kImageFieldsRequired;
	static const ErrorCode kInvalidImageType;
	static const ErrorCode kUnsupportedContentType;
	static const ErrorCode kInviteNotFound;
	static const ErrorCode kInvalidInviteCode;
	static const ErrorCode kUnableToDeleteInvite;
	static const ErrorCode kCommunityIdRequired;
	static const ErrorCode kInvalidStudioId;
	static const ErrorCode kUnableToParseQuantity;
	static const ErrorCode kQuantityRequired;
	static const ErrorCode kUnableToCreateCodes;
	static const ErrorCode kMemberIdRequired;
	static const ErrorCode kInvalidLink;
	static const ErrorCode kStudioIdRequired;
	static const ErrorCode kAppIdRequired;
	static const ErrorCode kBuildIdRequired;
	static const ErrorCode kUserIdRequired;
	static const ErrorCode kHookNameRequired;
	static const ErrorCode kInvalidHookName;
	static const ErrorCode kInvalidAppId;
	static const ErrorCode kInvalidFileName;
	static const ErrorCode kInvalidStatusType;
	static const ErrorCode kStudioSlugRequired;
	static const ErrorCode kPlayerNameRequired;
	static const ErrorCode kSteamIdRequired;
	static const ErrorCode kInviteCodeRequired;
	static const ErrorCode kConfirmationCodeRequired;
	static const ErrorCode kStudioNameExists;
	static const ErrorCode kInvalidHandoffRequest;
	static const ErrorCode kUnsupportedPkce;
	static const ErrorCode kInvalidHandoffCode;
	static const ErrorCode kHandoffSessionExpired;
	static const ErrorCode kHandoffUnavailable;
	static const ErrorCode kAvatarFrameInvalid;
	static const ErrorCode kAvatarFrameNotOwned;
	static const ErrorCode kAuthUnavailable;
	static const ErrorCode kFederationUnavailable;
	static const ErrorCode kFederationProviderInvalid;
	static const ErrorCode kFederationStateInvalid;
	static const ErrorCode kFederationExchangeFailed;
	static const ErrorCode kContinuationInvalid;
	static const ErrorCode kStalePurchaseRevision;
	static const ErrorCode kPurchaseInProgress;
	static const ErrorCode kAcceptBeforeExpired;
	static const ErrorCode kPurchaseUnavailable;
	static const ErrorCode kRewardNotEligible;
	static const ErrorCode kRewardAlreadyClaimed;
	static const ErrorCode kRewardClaimConflict;
	static const ErrorCode kAppInReview;
	static const ErrorCode kEmailRegisteredWithSso;
	static const ErrorCode kEmailRegisteredWithPassword;
	static const ErrorCode kIdentityAlreadyLinked;
	static const ErrorCode kProviderAlreadyLinked;
	static const ErrorCode kPasswordAlreadySet;
	static const ErrorCode kLastSignInMethod;
	static const ErrorCode kJurisdictionRequired;
	static const ErrorCode kJurisdictionInvalid;
	static const ErrorCode kJurisdictionMismatch;
	static const ErrorCode kAgeAssuranceUnavailable;
	static const ErrorCode kAgeVerificationRequired;
	static const ErrorCode kParentalConsentRequired;
	static const ErrorCode kJurisdictionProhibited;
	static const ErrorCode kOwnAgeVerificationRequired;
	static const ErrorCode kChildLiteAccessAvailable;
	/// The player can turn this feature on themselves and has not.
	static const ErrorCode kPlayerOptInRequired;
	static const ErrorCode kAgeGateNoPendingChallenge;
	static const ErrorCode kAgeGateNoActiveSession;
	static const ErrorCode kAgeGateVendorRejected;
	static const ErrorCode kAgeGateJurisdictionUnknown;
	static const ErrorCode kAgeGateAlreadyClassified;
	static const ErrorCode kAgeGateDetailsOnFile;
	static const ErrorCode kParentalConsentDenied;
	static const ErrorCode kAgeGateRetryNotYet;
	static const ErrorCode kAgeGateNothingToRetry;
	static const ErrorCode kAlreadyOnWaitlist;
	static const ErrorCode kInviteAlreadyRedeemed;
	static const ErrorCode kEmailSendFailed;
	static const ErrorCode kSteamAppNotFound;
	static const ErrorCode kInvalidAppName;
	static const ErrorCode kReleaseDayRequired;
	static const ErrorCode kClientClosedRequest;
	static const ErrorCode kSessionNotFound;
	static const ErrorCode kSessionFull;
	static const ErrorCode kSessionLocked;
	static const ErrorCode kKickedFromSession;
	static const ErrorCode kAlreadyInSession;
	static const ErrorCode kConnectionNotBound;
	static const ErrorCode kSessionUpdateRefused;
	static const ErrorCode kGameAccessRequired;
	static const ErrorCode kRelayUnavailable;
	static const ErrorCode kInvalidJoinPolicy;
	static const ErrorCode kCommunityInviteOnly;
	static const ErrorCode kOfficialCommunityMustStayPublic;
	static const ErrorCode kCommunityOpen;
	static const ErrorCode kAlreadyCommunityMember;
	static const ErrorCode kJoinRequestPending;
	static const ErrorCode kAppNotPublished;
	static const ErrorCode kAppNotApproved;
	static const ErrorCode kOfficialNameReserved;
	static const ErrorCode kInvalidChannelAudience;
	static const ErrorCode kStudioOwnerChanged;
	static const ErrorCode kOwnerNotEligible;
	static const ErrorCode kInvalidReason;
	static const ErrorCode kLastSuperAdmin;
	static const ErrorCode kAdminStudioInvitesDisabled;
	static const ErrorCode kUploadMissing;
	static const ErrorCode kUploadContentTypeMismatch;
	static const ErrorCode kInsufficientGameItems;
	static const ErrorCode kIdempotencyConflict;
	static const ErrorCode kItemNotConsumable;
	static const ErrorCode kQuestSetChanged;
	static const ErrorCode kBuildManifestInvalid;
	static const ErrorCode kBuildUploadConflict;
	static const ErrorCode kBuildChunkReservationConflict;
	static const ErrorCode kBuildStorageRecoveryInProgress;
	/// The new chunks would take the game past its lifetime build storage limit.
	static const ErrorCode kBuildStorageQuotaExceeded;
	/// The account is disabled until it is re-enabled.
	static const ErrorCode kAccountDisabled;
	/// The feature is switched off on this Haiven deployment.
	static const ErrorCode kFeatureDisabled;
	/// The account still owns communities. Delete or transfer each one before disabling it.
	static const ErrorCode kAccountOwnsCommunities;
	/// A studio owns the community, so it cannot be transferred.
	static const ErrorCode kCommunityOwnedByStudio;
	/// The community cannot be transferred to its current owner.
	static const ErrorCode kCommunityTransferSelfForbidden;
	/// The studio cannot be transferred to its current owner.
	static const ErrorCode kStudioTransferSelfForbidden;
	/// The studio is frozen while its owner's account winds down.
	static const ErrorCode kStudioFrozen;
	/// A legal hold keeps the account, so it cannot be deleted.
	static const ErrorCode kLegalHoldActive;
	/// The legal hold has already been released.
	static const ErrorCode kLegalHoldReleased;
	/// The account is banned until the ban ends or is lifted.
	static const ErrorCode kAccountBanned;
	/// The ban to lift is not the one in force on the account.
	static const ErrorCode kAccountNotBanned;
	/// The account's deletion has started, so it can no longer be banned, unbanned or disabled.
	static const ErrorCode kAccountDeletionStarted;
	/// This ban has already been appealed.
	static const ErrorCode kBanAlreadyAppealed;
	/// The ban can no longer be appealed, or its appeal answered.
	static const ErrorCode kBanAppealClosed;
	/// The ban has no appeal waiting for an answer.
	static const ErrorCode kBanAppealNotPending;
	/// The ban is no longer the latest on the account. Read the ban again before appealing.
	static const ErrorCode kBanChanged;
	/// The account's last data export is still being built.
	static const ErrorCode kDataExportPending;
	/// The account requested a data export less than a day ago.
	static const ErrorCode kDataExportTooSoon;
	/// The data export is still being built, failed or has expired.
	static const ErrorCode kDataExportNotReady;
	/// Data exports are not available on this Haiven deployment.
	static const ErrorCode kDataExportUnavailable;
	/// The request waited too long for other work to finish. Nothing was changed, so retry shortly.
	static const ErrorCode kTemporarilyUnavailable;

	const std::string& value() const noexcept { return value_; }

	// Whether this binding was compiled knowing the value. Never a parse gate.
	bool recognised() const noexcept { return registered().count(value_) != 0; }

	static const std::unordered_set<std::string>& registered();

	friend bool operator==(const ErrorCode& a, const ErrorCode& b) noexcept {
		return a.value_ == b.value_;
	}

	friend bool operator!=(const ErrorCode& a, const ErrorCode& b) noexcept {
		return !(a == b);
	}

 private:
	std::string value_;
};

inline const ErrorCode ErrorCode::kUnauthorized{"unauthorized"};
inline const ErrorCode ErrorCode::kForbidden{"forbidden"};
inline const ErrorCode ErrorCode::kBadRequest{"bad_request"};
inline const ErrorCode ErrorCode::kInternalError{"internal_error"};
inline const ErrorCode ErrorCode::kInvalidJson{"invalid_json"};
inline const ErrorCode ErrorCode::kFailedToDecodeJson{"failed_to_decode_json"};
inline const ErrorCode ErrorCode::kRequestBodyTooLarge{"request_body_too_large"};
inline const ErrorCode ErrorCode::kResourceNotFound{"resource_not_found"};
inline const ErrorCode ErrorCode::kResourceAlreadyExists{"resource_already_exists"};
inline const ErrorCode ErrorCode::kMediaRejected{"media_rejected"};
inline const ErrorCode ErrorCode::kMediaTooLarge{"media_too_large"};
inline const ErrorCode ErrorCode::kInvalidFormRequest{"invalid_form_request"};
inline const ErrorCode ErrorCode::kMessageNotFound{"message_not_found"};
inline const ErrorCode ErrorCode::kRateLimited{"rate_limited"};
inline const ErrorCode ErrorCode::kUserExists{"user_exists"};
inline const ErrorCode ErrorCode::kUserUnverified{"user_unverified"};
inline const ErrorCode ErrorCode::kUserCreationFailed{"user_creation_failed"};
inline const ErrorCode ErrorCode::kUsernameRequired{"username_required"};
inline const ErrorCode ErrorCode::kUsernameOrEmailRequired{"username_or_email_required"};
inline const ErrorCode ErrorCode::kUsernameInvalid{"username_invalid"};
inline const ErrorCode ErrorCode::kDisplayNameInvalid{"display_name_invalid"};
inline const ErrorCode ErrorCode::kDateOfBirthInvalid{"date_of_birth_invalid"};
inline const ErrorCode ErrorCode::kDateOfBirthRequired{"date_of_birth_required"};
inline const ErrorCode ErrorCode::kEmailRequired{"email_required"};
inline const ErrorCode ErrorCode::kEmailInvalid{"email_invalid"};
inline const ErrorCode ErrorCode::kEmailExists{"email_exists"};
inline const ErrorCode ErrorCode::kEarlyAccessCodeRequired{"early_access_code_required"};
inline const ErrorCode ErrorCode::kEarlyAccessCodeInvalid{"early_access_code_invalid"};
inline const ErrorCode ErrorCode::kPasswordInvalid{"password_invalid"};
inline const ErrorCode ErrorCode::kPasswordsMatch{"passwords_match"};
inline const ErrorCode ErrorCode::kPasswordRequired{"password_required"};
inline const ErrorCode ErrorCode::kNewPasswordRequired{"new_password_required"};
inline const ErrorCode ErrorCode::kPreviousPasswordRequired{"previous_password_required"};
inline const ErrorCode ErrorCode::kChallengeUnsupported{"challenge_unsupported"};
inline const ErrorCode ErrorCode::kChallengeSessionRequired{"challenge_session_required"};
inline const ErrorCode ErrorCode::kChallengeFieldRequired{"challenge_field_required"};
inline const ErrorCode ErrorCode::kLogoutFailed{"logout_failed"};
inline const ErrorCode ErrorCode::kDevEulaRequired{"dev_eula_required"};
inline const ErrorCode ErrorCode::kLegalVersionStale{"legal_version_stale"};
inline const ErrorCode ErrorCode::kLegalVersionExists{"legal_version_exists"};
inline const ErrorCode ErrorCode::kEmailNotVerified{"email_not_verified"};
inline const ErrorCode ErrorCode::kTokenRequired{"token_required"};
inline const ErrorCode ErrorCode::kTokenExpiredOrNotFound{"token_expired_or_not_found"};
inline const ErrorCode ErrorCode::kValidationSecretMismatch{"validation_secret_mismatch"};
inline const ErrorCode ErrorCode::kInvalidChannelId{"invalid_channel_id"};
inline const ErrorCode ErrorCode::kInvalidCommunityId{"invalid_community_id"};
inline const ErrorCode ErrorCode::kInvalidBeforeCommunityId{"invalid_before_community_id"};
inline const ErrorCode ErrorCode::kInvalidMessageId{"invalid_message_id"};
inline const ErrorCode ErrorCode::kInvalidParentMessageId{"invalid_parent_message_id"};
inline const ErrorCode ErrorCode::kInvalidBeforeMessageId{"invalid_before_message_id"};
inline const ErrorCode ErrorCode::kInvalidMemberId{"invalid_member_id"};
inline const ErrorCode ErrorCode::kInvalidGroupId{"invalid_group_id"};
inline const ErrorCode ErrorCode::kInvalidGroupName{"invalid_group_name"};
inline const ErrorCode ErrorCode::kInvalidUserId{"invalid_user_id"};
inline const ErrorCode ErrorCode::kInvalidLimit{"invalid_limit"};
inline const ErrorCode ErrorCode::kInvalidCommunityName{"invalid_community_name"};
inline const ErrorCode ErrorCode::kInvalidChannelName{"invalid_channel_name"};
inline const ErrorCode ErrorCode::kNotCommunityOwner{"not_community_owner"};
inline const ErrorCode ErrorCode::kNotCommunityMember{"not_community_member"};
inline const ErrorCode ErrorCode::kNotChannelMember{"not_channel_member"};
inline const ErrorCode ErrorCode::kNotMessageAuthor{"not_message_author"};
inline const ErrorCode ErrorCode::kContentRequired{"content_required"};
inline const ErrorCode ErrorCode::kContentTooLong{"content_too_long"};
/// The supplied client message ID is invalid.
inline const ErrorCode ErrorCode::kClientMessageIdInvalid{"client_message_id_invalid"};
/// The supplied client message ID conflicts with an existing message.
inline const ErrorCode ErrorCode::kClientMessageIdConflict{"client_message_id_conflict"};
inline const ErrorCode ErrorCode::kCannotRemoveOwner{"cannot_remove_owner"};
inline const ErrorCode ErrorCode::kDmSelfForbidden{"dm_self_forbidden"};
inline const ErrorCode ErrorCode::kNotFriends{"not_friends"};
inline const ErrorCode ErrorCode::kFriendSelfForbidden{"friend_self_forbidden"};
inline const ErrorCode ErrorCode::kRequestNotFound{"request_not_found"};
inline const ErrorCode ErrorCode::kUserNotFound{"user_not_found"};
inline const ErrorCode ErrorCode::kReportReasonInvalid{"report_reason_invalid"};
inline const ErrorCode ErrorCode::kReportSelfForbidden{"report_self_forbidden"};
inline const ErrorCode ErrorCode::kReportLimitReached{"report_limit_reached"};
inline const ErrorCode ErrorCode::kBlockSelfForbidden{"block_self_forbidden"};
inline const ErrorCode ErrorCode::kMessageNotAccessible{"message_not_accessible"};
inline const ErrorCode ErrorCode::kInvalidScope{"invalid_scope"};
inline const ErrorCode ErrorCode::kInvalidResourceId{"invalid_resource_id"};
inline const ErrorCode ErrorCode::kInvalidRoleId{"invalid_role_id"};
inline const ErrorCode ErrorCode::kInvalidRoleName{"invalid_role_name"};
inline const ErrorCode ErrorCode::kNoPermissionsProvided{"no_permissions_provided"};
inline const ErrorCode ErrorCode::kUnknownPermission{"unknown_permission"};
inline const ErrorCode ErrorCode::kPermissionNotInScope{"permission_not_in_scope"};
inline const ErrorCode ErrorCode::kUserNotMember{"user_not_member"};
inline const ErrorCode ErrorCode::kRoleNotInScope{"role_not_in_scope"};
inline const ErrorCode ErrorCode::kRoleNotOwned{"role_not_owned"};
inline const ErrorCode ErrorCode::kSystemRoleForbidden{"system_role_forbidden"};
inline const ErrorCode ErrorCode::kRoleNotFound{"role_not_found"};
inline const ErrorCode ErrorCode::kUnknownAvailability{"unknown_availability"};
inline const ErrorCode ErrorCode::kInvalidStatusEmoji{"invalid_status_emoji"};
inline const ErrorCode ErrorCode::kStatusTextTooLong{"status_text_too_long"};
inline const ErrorCode ErrorCode::kInvalidEmoji{"invalid_emoji"};
inline const ErrorCode ErrorCode::kEmojiNotOwned{"emoji_not_owned"};
inline const ErrorCode ErrorCode::kReactionLimitReached{"reaction_limit_reached"};
inline const ErrorCode ErrorCode::kBioTooLong{"bio_too_long"};
inline const ErrorCode ErrorCode::kHeadlineTooLong{"headline_too_long"};
inline const ErrorCode ErrorCode::kInvalidVisibility{"invalid_visibility"};
inline const ErrorCode ErrorCode::kImageFieldsRequired{"image_fields_required"};
inline const ErrorCode ErrorCode::kInvalidImageType{"invalid_image_type"};
inline const ErrorCode ErrorCode::kUnsupportedContentType{"unsupported_content_type"};
inline const ErrorCode ErrorCode::kInviteNotFound{"invite_not_found"};
inline const ErrorCode ErrorCode::kInvalidInviteCode{"invalid_invite_code"};
inline const ErrorCode ErrorCode::kUnableToDeleteInvite{"unable_to_delete_invite"};
inline const ErrorCode ErrorCode::kCommunityIdRequired{"community_id_required"};
inline const ErrorCode ErrorCode::kInvalidStudioId{"invalid_studio_id"};
inline const ErrorCode ErrorCode::kUnableToParseQuantity{"unable_to_parse_quantity"};
inline const ErrorCode ErrorCode::kQuantityRequired{"quantity_required"};
inline const ErrorCode ErrorCode::kUnableToCreateCodes{"unable_to_create_codes"};
inline const ErrorCode ErrorCode::kMemberIdRequired{"member_id_required"};
inline const ErrorCode ErrorCode::kInvalidLink{"invalid_link"};
inline const ErrorCode ErrorCode::kStudioIdRequired{"studio_id_required"};
inline const ErrorCode ErrorCode::kAppIdRequired{"app_id_required"};
inline const ErrorCode ErrorCode::kBuildIdRequired{"build_id_required"};
inline const ErrorCode ErrorCode::kUserIdRequired{"user_id_required"};
inline const ErrorCode ErrorCode::kHookNameRequired{"hook_name_required"};
inline const ErrorCode ErrorCode::kInvalidHookName{"invalid_hook_name"};
inline const ErrorCode ErrorCode::kInvalidAppId{"invalid_app_id"};
inline const ErrorCode ErrorCode::kInvalidFileName{"invalid_file_name"};
inline const ErrorCode ErrorCode::kInvalidStatusType{"invalid_status_type"};
inline const ErrorCode ErrorCode::kStudioSlugRequired{"studio_slug_required"};
inline const ErrorCode ErrorCode::kPlayerNameRequired{"player_name_required"};
inline const ErrorCode ErrorCode::kSteamIdRequired{"steam_id_required"};
inline const ErrorCode ErrorCode::kInviteCodeRequired{"invite_code_required"};
inline const ErrorCode ErrorCode::kConfirmationCodeRequired{"confirmation_code_required"};
inline const ErrorCode ErrorCode::kStudioNameExists{"studio_name_exists"};
inline const ErrorCode ErrorCode::kInvalidHandoffRequest{"invalid_handoff_request"};
inline const ErrorCode ErrorCode::kUnsupportedPkce{"unsupported_pkce"};
inline const ErrorCode ErrorCode::kInvalidHandoffCode{"invalid_handoff_code"};
inline const ErrorCode ErrorCode::kHandoffSessionExpired{"handoff_session_expired"};
inline const ErrorCode ErrorCode::kHandoffUnavailable{"handoff_unavailable"};
inline const ErrorCode ErrorCode::kAvatarFrameInvalid{"avatar_frame_invalid"};
inline const ErrorCode ErrorCode::kAvatarFrameNotOwned{"avatar_frame_not_owned"};
inline const ErrorCode ErrorCode::kAuthUnavailable{"auth_unavailable"};
inline const ErrorCode ErrorCode::kFederationUnavailable{"federation_unavailable"};
inline const ErrorCode ErrorCode::kFederationProviderInvalid{"federation_provider_invalid"};
inline const ErrorCode ErrorCode::kFederationStateInvalid{"federation_state_invalid"};
inline const ErrorCode ErrorCode::kFederationExchangeFailed{"federation_exchange_failed"};
inline const ErrorCode ErrorCode::kContinuationInvalid{"continuation_invalid"};
inline const ErrorCode ErrorCode::kStalePurchaseRevision{"stale_purchase_revision"};
inline const ErrorCode ErrorCode::kPurchaseInProgress{"purchase_in_progress"};
inline const ErrorCode ErrorCode::kAcceptBeforeExpired{"accept_before_expired"};
inline const ErrorCode ErrorCode::kPurchaseUnavailable{"purchase_unavailable"};
inline const ErrorCode ErrorCode::kRewardNotEligible{"reward_not_eligible"};
inline const ErrorCode ErrorCode::kRewardAlreadyClaimed{"reward_already_claimed"};
inline const ErrorCode ErrorCode::kRewardClaimConflict{"reward_claim_conflict"};
inline const ErrorCode ErrorCode::kAppInReview{"app_in_review"};
inline const ErrorCode ErrorCode::kEmailRegisteredWithSso{"email_registered_with_sso"};
inline const ErrorCode ErrorCode::kEmailRegisteredWithPassword{"email_registered_with_password"};
inline const ErrorCode ErrorCode::kIdentityAlreadyLinked{"identity_already_linked"};
inline const ErrorCode ErrorCode::kProviderAlreadyLinked{"provider_already_linked"};
inline const ErrorCode ErrorCode::kPasswordAlreadySet{"password_already_set"};
inline const ErrorCode ErrorCode::kLastSignInMethod{"last_sign_in_method"};
inline const ErrorCode ErrorCode::kJurisdictionRequired{"jurisdiction_required"};
inline const ErrorCode ErrorCode::kJurisdictionInvalid{"jurisdiction_invalid"};
inline const ErrorCode ErrorCode::kJurisdictionMismatch{"jurisdiction_mismatch"};
inline const ErrorCode ErrorCode::kAgeAssuranceUnavailable{"age_assurance_unavailable"};
inline const ErrorCode ErrorCode::kAgeVerificationRequired{"age_verification_required"};
inline const ErrorCode ErrorCode::kParentalConsentRequired{"parental_consent_required"};
inline const ErrorCode ErrorCode::kJurisdictionProhibited{"jurisdiction_prohibited"};
inline const ErrorCode ErrorCode::kOwnAgeVerificationRequired{"own_age_verification_required"};
inline const ErrorCode ErrorCode::kChildLiteAccessAvailable{"child_lite_access_available"};
/// The player can turn this feature on themselves and has not.
inline const ErrorCode ErrorCode::kPlayerOptInRequired{"player_opt_in_required"};
inline const ErrorCode ErrorCode::kAgeGateNoPendingChallenge{"age_gate_no_pending_challenge"};
inline const ErrorCode ErrorCode::kAgeGateNoActiveSession{"age_gate_no_active_session"};
inline const ErrorCode ErrorCode::kAgeGateVendorRejected{"age_gate_vendor_rejected"};
inline const ErrorCode ErrorCode::kAgeGateJurisdictionUnknown{"age_gate_jurisdiction_unknown"};
inline const ErrorCode ErrorCode::kAgeGateAlreadyClassified{"age_gate_already_classified"};
inline const ErrorCode ErrorCode::kAgeGateDetailsOnFile{"age_gate_details_on_file"};
inline const ErrorCode ErrorCode::kParentalConsentDenied{"parental_consent_denied"};
inline const ErrorCode ErrorCode::kAgeGateRetryNotYet{"age_gate_retry_not_yet"};
inline const ErrorCode ErrorCode::kAgeGateNothingToRetry{"age_gate_nothing_to_retry"};
inline const ErrorCode ErrorCode::kAlreadyOnWaitlist{"already_on_waitlist"};
inline const ErrorCode ErrorCode::kInviteAlreadyRedeemed{"invite_already_redeemed"};
inline const ErrorCode ErrorCode::kEmailSendFailed{"email_send_failed"};
inline const ErrorCode ErrorCode::kSteamAppNotFound{"steam_app_not_found"};
inline const ErrorCode ErrorCode::kInvalidAppName{"invalid_app_name"};
inline const ErrorCode ErrorCode::kReleaseDayRequired{"release_day_required"};
inline const ErrorCode ErrorCode::kClientClosedRequest{"client_closed_request"};
inline const ErrorCode ErrorCode::kSessionNotFound{"session_not_found"};
inline const ErrorCode ErrorCode::kSessionFull{"session_full"};
inline const ErrorCode ErrorCode::kSessionLocked{"session_locked"};
inline const ErrorCode ErrorCode::kKickedFromSession{"kicked_from_session"};
inline const ErrorCode ErrorCode::kAlreadyInSession{"already_in_session"};
inline const ErrorCode ErrorCode::kConnectionNotBound{"connection_not_bound"};
inline const ErrorCode ErrorCode::kSessionUpdateRefused{"session_update_refused"};
inline const ErrorCode ErrorCode::kGameAccessRequired{"game_access_required"};
inline const ErrorCode ErrorCode::kRelayUnavailable{"relay_unavailable"};
inline const ErrorCode ErrorCode::kInvalidJoinPolicy{"invalid_join_policy"};
inline const ErrorCode ErrorCode::kCommunityInviteOnly{"community_invite_only"};
inline const ErrorCode ErrorCode::kOfficialCommunityMustStayPublic{"official_community_must_stay_public"};
inline const ErrorCode ErrorCode::kCommunityOpen{"community_open"};
inline const ErrorCode ErrorCode::kAlreadyCommunityMember{"already_community_member"};
inline const ErrorCode ErrorCode::kJoinRequestPending{"join_request_pending"};
inline const ErrorCode ErrorCode::kAppNotPublished{"app_not_published"};
inline const ErrorCode ErrorCode::kAppNotApproved{"app_not_approved"};
inline const ErrorCode ErrorCode::kOfficialNameReserved{"official_name_reserved"};
inline const ErrorCode ErrorCode::kInvalidChannelAudience{"invalid_channel_audience"};
inline const ErrorCode ErrorCode::kStudioOwnerChanged{"studio_owner_changed"};
inline const ErrorCode ErrorCode::kOwnerNotEligible{"owner_not_eligible"};
inline const ErrorCode ErrorCode::kInvalidReason{"invalid_reason"};
inline const ErrorCode ErrorCode::kLastSuperAdmin{"last_super_admin"};
inline const ErrorCode ErrorCode::kAdminStudioInvitesDisabled{"admin_studio_invites_disabled"};
inline const ErrorCode ErrorCode::kUploadMissing{"upload_missing"};
inline const ErrorCode ErrorCode::kUploadContentTypeMismatch{"upload_content_type_mismatch"};
inline const ErrorCode ErrorCode::kInsufficientGameItems{"insufficient_game_items"};
inline const ErrorCode ErrorCode::kIdempotencyConflict{"idempotency_conflict"};
inline const ErrorCode ErrorCode::kItemNotConsumable{"item_not_consumable"};
inline const ErrorCode ErrorCode::kQuestSetChanged{"quest_set_changed"};
inline const ErrorCode ErrorCode::kBuildManifestInvalid{"build_manifest_invalid"};
inline const ErrorCode ErrorCode::kBuildUploadConflict{"build_upload_conflict"};
inline const ErrorCode ErrorCode::kBuildChunkReservationConflict{"build_chunk_reservation_conflict"};
inline const ErrorCode ErrorCode::kBuildStorageRecoveryInProgress{"build_storage_recovery_in_progress"};
/// The new chunks would take the game past its lifetime build storage limit.
inline const ErrorCode ErrorCode::kBuildStorageQuotaExceeded{"build_storage_quota_exceeded"};
/// The account is disabled until it is re-enabled.
inline const ErrorCode ErrorCode::kAccountDisabled{"account_disabled"};
/// The feature is switched off on this Haiven deployment.
inline const ErrorCode ErrorCode::kFeatureDisabled{"feature_disabled"};
/// The account still owns communities. Delete or transfer each one before disabling it.
inline const ErrorCode ErrorCode::kAccountOwnsCommunities{"account_owns_communities"};
/// A studio owns the community, so it cannot be transferred.
inline const ErrorCode ErrorCode::kCommunityOwnedByStudio{"community_owned_by_studio"};
/// The community cannot be transferred to its current owner.
inline const ErrorCode ErrorCode::kCommunityTransferSelfForbidden{"community_transfer_self_forbidden"};
/// The studio cannot be transferred to its current owner.
inline const ErrorCode ErrorCode::kStudioTransferSelfForbidden{"studio_transfer_self_forbidden"};
/// The studio is frozen while its owner's account winds down.
inline const ErrorCode ErrorCode::kStudioFrozen{"studio_frozen"};
/// A legal hold keeps the account, so it cannot be deleted.
inline const ErrorCode ErrorCode::kLegalHoldActive{"legal_hold_active"};
/// The legal hold has already been released.
inline const ErrorCode ErrorCode::kLegalHoldReleased{"legal_hold_released"};
/// The account is banned until the ban ends or is lifted.
inline const ErrorCode ErrorCode::kAccountBanned{"account_banned"};
/// The ban to lift is not the one in force on the account.
inline const ErrorCode ErrorCode::kAccountNotBanned{"account_not_banned"};
/// The account's deletion has started, so it can no longer be banned, unbanned or disabled.
inline const ErrorCode ErrorCode::kAccountDeletionStarted{"account_deletion_started"};
/// This ban has already been appealed.
inline const ErrorCode ErrorCode::kBanAlreadyAppealed{"ban_already_appealed"};
/// The ban can no longer be appealed, or its appeal answered.
inline const ErrorCode ErrorCode::kBanAppealClosed{"ban_appeal_closed"};
/// The ban has no appeal waiting for an answer.
inline const ErrorCode ErrorCode::kBanAppealNotPending{"ban_appeal_not_pending"};
/// The ban is no longer the latest on the account. Read the ban again before appealing.
inline const ErrorCode ErrorCode::kBanChanged{"ban_changed"};
/// The account's last data export is still being built.
inline const ErrorCode ErrorCode::kDataExportPending{"data_export_pending"};
/// The account requested a data export less than a day ago.
inline const ErrorCode ErrorCode::kDataExportTooSoon{"data_export_too_soon"};
/// The data export is still being built, failed or has expired.
inline const ErrorCode ErrorCode::kDataExportNotReady{"data_export_not_ready"};
/// Data exports are not available on this Haiven deployment.
inline const ErrorCode ErrorCode::kDataExportUnavailable{"data_export_unavailable"};
/// The request waited too long for other work to finish. Nothing was changed, so retry shortly.
inline const ErrorCode ErrorCode::kTemporarilyUnavailable{"temporarily_unavailable"};

inline const std::unordered_set<std::string>& ErrorCode::registered() {
	static const std::unordered_set<std::string> values = {
		"unauthorized",
		"forbidden",
		"bad_request",
		"internal_error",
		"invalid_json",
		"failed_to_decode_json",
		"request_body_too_large",
		"resource_not_found",
		"resource_already_exists",
		"media_rejected",
		"media_too_large",
		"invalid_form_request",
		"message_not_found",
		"rate_limited",
		"user_exists",
		"user_unverified",
		"user_creation_failed",
		"username_required",
		"username_or_email_required",
		"username_invalid",
		"display_name_invalid",
		"date_of_birth_invalid",
		"date_of_birth_required",
		"email_required",
		"email_invalid",
		"email_exists",
		"early_access_code_required",
		"early_access_code_invalid",
		"password_invalid",
		"passwords_match",
		"password_required",
		"new_password_required",
		"previous_password_required",
		"challenge_unsupported",
		"challenge_session_required",
		"challenge_field_required",
		"logout_failed",
		"dev_eula_required",
		"legal_version_stale",
		"legal_version_exists",
		"email_not_verified",
		"token_required",
		"token_expired_or_not_found",
		"validation_secret_mismatch",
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
		"friend_self_forbidden",
		"request_not_found",
		"user_not_found",
		"report_reason_invalid",
		"report_self_forbidden",
		"report_limit_reached",
		"block_self_forbidden",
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
		"reaction_limit_reached",
		"bio_too_long",
		"headline_too_long",
		"invalid_visibility",
		"image_fields_required",
		"invalid_image_type",
		"unsupported_content_type",
		"invite_not_found",
		"invalid_invite_code",
		"unable_to_delete_invite",
		"community_id_required",
		"invalid_studio_id",
		"unable_to_parse_quantity",
		"quantity_required",
		"unable_to_create_codes",
		"member_id_required",
		"invalid_link",
		"studio_id_required",
		"app_id_required",
		"build_id_required",
		"user_id_required",
		"hook_name_required",
		"invalid_hook_name",
		"invalid_app_id",
		"invalid_file_name",
		"invalid_status_type",
		"studio_slug_required",
		"player_name_required",
		"steam_id_required",
		"invite_code_required",
		"confirmation_code_required",
		"studio_name_exists",
		"invalid_handoff_request",
		"unsupported_pkce",
		"invalid_handoff_code",
		"handoff_session_expired",
		"handoff_unavailable",
		"avatar_frame_invalid",
		"avatar_frame_not_owned",
		"auth_unavailable",
		"federation_unavailable",
		"federation_provider_invalid",
		"federation_state_invalid",
		"federation_exchange_failed",
		"continuation_invalid",
		"stale_purchase_revision",
		"purchase_in_progress",
		"accept_before_expired",
		"purchase_unavailable",
		"reward_not_eligible",
		"reward_already_claimed",
		"reward_claim_conflict",
		"app_in_review",
		"email_registered_with_sso",
		"email_registered_with_password",
		"identity_already_linked",
		"provider_already_linked",
		"password_already_set",
		"last_sign_in_method",
		"jurisdiction_required",
		"jurisdiction_invalid",
		"jurisdiction_mismatch",
		"age_assurance_unavailable",
		"age_verification_required",
		"parental_consent_required",
		"jurisdiction_prohibited",
		"own_age_verification_required",
		"child_lite_access_available",
		"player_opt_in_required",
		"age_gate_no_pending_challenge",
		"age_gate_no_active_session",
		"age_gate_vendor_rejected",
		"age_gate_jurisdiction_unknown",
		"age_gate_already_classified",
		"age_gate_details_on_file",
		"parental_consent_denied",
		"age_gate_retry_not_yet",
		"age_gate_nothing_to_retry",
		"already_on_waitlist",
		"invite_already_redeemed",
		"email_send_failed",
		"steam_app_not_found",
		"invalid_app_name",
		"release_day_required",
		"client_closed_request",
		"session_not_found",
		"session_full",
		"session_locked",
		"kicked_from_session",
		"already_in_session",
		"connection_not_bound",
		"session_update_refused",
		"game_access_required",
		"relay_unavailable",
		"invalid_join_policy",
		"community_invite_only",
		"official_community_must_stay_public",
		"community_open",
		"already_community_member",
		"join_request_pending",
		"app_not_published",
		"app_not_approved",
		"official_name_reserved",
		"invalid_channel_audience",
		"studio_owner_changed",
		"owner_not_eligible",
		"invalid_reason",
		"last_super_admin",
		"admin_studio_invites_disabled",
		"upload_missing",
		"upload_content_type_mismatch",
		"insufficient_game_items",
		"idempotency_conflict",
		"item_not_consumable",
		"quest_set_changed",
		"build_manifest_invalid",
		"build_upload_conflict",
		"build_chunk_reservation_conflict",
		"build_storage_recovery_in_progress",
		"build_storage_quota_exceeded",
		"account_disabled",
		"feature_disabled",
		"account_owns_communities",
		"community_owned_by_studio",
		"community_transfer_self_forbidden",
		"studio_transfer_self_forbidden",
		"studio_frozen",
		"legal_hold_active",
		"legal_hold_released",
		"account_banned",
		"account_not_banned",
		"account_deletion_started",
		"ban_already_appealed",
		"ban_appeal_closed",
		"ban_appeal_not_pending",
		"ban_changed",
		"data_export_pending",
		"data_export_too_soon",
		"data_export_not_ready",
		"data_export_unavailable",
		"temporarily_unavailable",
	};
	return values;
}

}  // namespace haiven::wire
