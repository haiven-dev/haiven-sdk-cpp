// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// Read and Write for every REST component struct, with the rules of
// HaivenContractsJson.h. They live in Haiven::RestTypes, beside the structs,
// so Haiven::ContractsJson::FromJson and ToJson find them for a struct, a list
// of one, or an optional one.

#pragma once

#include "HaivenContractsJson.h"
#include "HaivenRestTypes.h"

#include <string>
#include <utility>

namespace Haiven
{
	namespace RestTypes
	{
		using ContractsJson::Read;
		using ContractsJson::Write;
		namespace Detail = ContractsJson::Detail;

		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AcceptRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AcceptRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, VerificationCriteria& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const VerificationCriteria& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FacialAgeEstimationOptions& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FacialAgeEstimationOptions& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, VerificationOptions& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const VerificationOptions& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, VerificationSubject& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const VerificationSubject& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AccessAgeVerificationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AccessAgeVerificationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AccountBan& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AccountBan& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AccountBanAppealRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AccountBanAppealRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AccountBanResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AccountBanResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, EntitlementResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const EntitlementResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AccountEntitlementsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AccountEntitlementsResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AccountSettings& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AccountSettings& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AgeAppealRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AgeAppealRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AgeCheckRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AgeCheckRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AgeGateChallengeInfo& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AgeGateChallengeInfo& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AgeCheckResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AgeCheckResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AgeGateRequirementsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AgeGateRequirementsResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, LockedFeature& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const LockedFeature& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SessionInfo& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SessionInfo& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AgeGateStatus& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AgeGateStatus& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AgeGateUpgradeResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AgeGateUpgradeResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AgeKeyVerificationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AgeKeyVerificationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AnalyticsSDK& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AnalyticsSDK& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AnalyticsContext& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AnalyticsContext& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AnalyticsEvent& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AnalyticsEvent& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AnalyticsRejection& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AnalyticsRejection& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Announcement& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Announcement& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AnnouncementPage& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AnnouncementPage& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppCommunityCard& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppCommunityCard& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppCommunitiesResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppCommunitiesResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StoreArtItem& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StoreArtItem& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ScreenshotItem& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ScreenshotItem& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, VideoItem& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const VideoItem& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppMedia& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppMedia& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Tag& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Tag& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StoreCard& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StoreCard& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppPage& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppPage& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppReportRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppReportRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppearanceSettings& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppearanceSettings& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AudienceSetting& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AudienceSetting& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Availability& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Availability& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AvatarFrame& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AvatarFrame& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AvatarFramesResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AvatarFramesResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, BanAppealRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const BanAppealRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, BlockedUser& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const BlockedUser& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CatalogOffer& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CatalogOffer& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CatalogPage& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CatalogPage& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ChallengeInfo& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ChallengeInfo& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ChangePasswordRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ChangePasswordRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Channel& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Channel& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ChannelAudience& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ChannelAudience& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ChannelResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ChannelResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ClaimRewardRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ClaimRewardRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Summary& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Summary& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunitiesListResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunitiesListResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunityGroupMembersPage& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunityGroupMembersPage& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Emoji& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Emoji& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunityGroupSummary& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunityGroupSummary& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunityJoinRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunityJoinRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunityJoinRequestsPage& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunityJoinRequestsPage& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Status& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Status& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PresenceMessage& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PresenceMessage& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunityRoleSummary& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunityRoleSummary& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ListCommunityMembersResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ListCommunityMembersResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunityMembersPage& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunityMembersPage& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunityReportRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunityReportRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunityResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunityResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CommunityStatsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CommunityStatsResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CompleteCommunityImageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CompleteCommunityImageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CompleteUserImageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CompleteUserImageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ConfirmForgotPasswordRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ConfirmForgotPasswordRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ConfirmReenableRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ConfirmReenableRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ConfirmValidationCodeRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ConfirmValidationCodeRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ConnectIDVerificationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ConnectIDVerificationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ConsumeItemResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ConsumeItemResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateChannelRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateChannelRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateChannelRow& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateChannelRow& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateCommunityImageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateCommunityImageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateCommunityInviteRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateCommunityInviteRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateCommunityRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateCommunityRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateGroupRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateGroupRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateHandoffRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateHandoffRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateHandoffResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateHandoffResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateImageItemResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateImageItemResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateRoleRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateRoleRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateUserImageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateUserImageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreditCardVerificationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreditCardVerificationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DocumentState& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DocumentState& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Standing& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Standing& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CurrentUserSessionResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CurrentUserSessionResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CustomAgeVerificationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CustomAgeVerificationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CustomEmoji& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CustomEmoji& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DMMember& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DMMember& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DM& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DM& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DMListing& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DMListing& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DataExportDownloadResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DataExportDownloadResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DataExportResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DataExportResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DataExportStatusResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DataExportStatusResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DataExportTooSoonErrorResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DataExportTooSoonErrorResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DeclareChatRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DeclareChatRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DeclareChatResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DeclareChatResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Definition& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Definition& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DisableAccountResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DisableAccountResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StudioSuccessor& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioSuccessor& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StudioOutcome& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioOutcome& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DisablePreviewResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DisablePreviewResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DocumentResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DocumentResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, EditMessageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const EditMessageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, EmailNotifications& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const EmailNotifications& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, EnableFeatureRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const EnableFeatureRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, EngineSnapshot& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const EngineSnapshot& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, EntityInfo& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const EntityInfo& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ErrorResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ErrorResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GameChatChannel& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GameChatChannel& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GameChatBootstrap& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GameChatBootstrap& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ExchangeHandoffResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ExchangeHandoffResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ExternalLink& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ExternalLink& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FacialAgeEstimationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FacialAgeEstimationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FeaturedApp& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FeaturedApp& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FederatedResultRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FederatedResultRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FederatedResultResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FederatedResultResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FeedbackRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FeedbackRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FeedbackResult& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FeedbackResult& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FeedbackScreenshot& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FeedbackScreenshot& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Reactor& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Reactor& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Reaction& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Reaction& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, MessageResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const MessageResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FetchMessagesResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FetchMessagesResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ForgotPasswordRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ForgotPasswordRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FriendListing& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FriendListing& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FriendOptions& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FriendOptions& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, FriendRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const FriendRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GameAccessResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GameAccessResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GameCredentialResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GameCredentialResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GameCredentialsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GameCredentialsResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GenerateOTPResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GenerateOTPResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GlobalChat& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GlobalChat& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GrantItemResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GrantItemResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GroupResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GroupResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, HandoffCredential& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const HandoffCredential& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, HandoffEntry& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const HandoffEntry& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, IDVerificationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const IDVerificationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, IngestAnalyticsRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const IngestAnalyticsRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, IngestAnalyticsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const IngestAnalyticsResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Interests& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Interests& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InventoryItemResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InventoryItemResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InventoryResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InventoryResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InviteRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InviteRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UserInfo& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UserInfo& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InviteResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InviteResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ItemQuantityRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ItemQuantityRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, JoinRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const JoinRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, JoinResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const JoinResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, JurisdictionAppealRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const JurisdictionAppealRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, KeysResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const KeysResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ListExternalLinks& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ListExternalLinks& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Pack& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Pack& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ListResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ListResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SessionResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SessionResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ListSessionsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ListSessionsResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ListedSession& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ListedSession& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, LoginRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const LoginRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, LoginResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const LoginResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, MemberChat& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const MemberChat& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, MessageEvent& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const MessageEvent& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, MessageReportRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const MessageReportRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, MessageSubmission& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const MessageSubmission& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Motd& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Motd& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Notification& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Notification& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PushNotifications& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PushNotifications& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, NotificationsSettings& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const NotificationsSettings& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, OnLoadResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const OnLoadResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, OwnedCommunity& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const OwnedCommunity& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, OwnedCommunitiesErrorResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const OwnedCommunitiesErrorResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ParentLinkCancelResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ParentLinkCancelResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ParentLinkInviteRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ParentLinkInviteRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ParentLinkInviteResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ParentLinkInviteResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ParentLinkStatus& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ParentLinkStatus& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PlayerStatus& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PlayerStatus& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PreferenceSettings& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PreferenceSettings& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Profile& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Profile& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PrivacySettings& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PrivacySettings& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ProfileStudio& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ProfileStudio& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PublicCommunitiesListResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PublicCommunitiesListResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PublicStudioAppTag& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PublicStudioAppTag& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PublicStudioApp& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PublicStudioApp& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PublicUserProfileResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PublicUserProfileResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Purchase& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Purchase& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ReenableRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ReenableRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ReferralResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ReferralResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RefreshRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RefreshRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RemovedFriend& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RemovedFriend& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ReportRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ReportRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, TelemetryAnnotation& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const TelemetryAnnotation& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, TelemetryError& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const TelemetryError& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ReportTelemetryErrorRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ReportTelemetryErrorRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ReportTelemetryErrorResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ReportTelemetryErrorResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RequestAccessRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RequestAccessRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Requirements& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Requirements& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ResendConfirmationCodeRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ResendConfirmationCodeRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ResendConfirmationCodeResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ResendConfirmationCodeResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ReservePurchaseRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ReservePurchaseRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RespondToChallengeRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RespondToChallengeRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RewardClaimResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RewardClaimResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RewardEligibilityResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RewardEligibilityResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Role& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Role& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RosterMember& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RosterMember& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Roster& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Roster& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RunResult& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RunResult& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Scanning& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Scanning& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SearchMatchResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SearchMatchResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SendChallengeEmailRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SendChallengeEmailRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SendMessageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SendMessageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ServerClaimRewardRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ServerClaimRewardRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SessionList& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SessionList& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SetStatusRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SetStatusRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SetUpPasswordRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SetUpPasswordRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Shelf& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Shelf& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SignInIdentity& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SignInIdentity& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SignInMethodsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SignInMethodsResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SignInRefusedErrorResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SignInRefusedErrorResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SignupChallengeInfo& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SignupChallengeInfo& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SignupRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SignupRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SignupResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SignupResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StartFederatedLinkResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StartFederatedLinkResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StoreStudio& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StoreStudio& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SystemRequirements& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SystemRequirements& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StoreApp& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StoreApp& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StoreFront& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StoreFront& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StudioMemberResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioMemberResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StudioProfileResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioProfileResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SubmitRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SubmitRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SubscriptionState& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SubscriptionState& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, TransferCommunityRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const TransferCommunityRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, TrustedAdultVerificationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const TrustedAdultVerificationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UnreadCount& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UnreadCount& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateChannelRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateChannelRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateChannelRow& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateChannelRow& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateCommunityRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateCommunityRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateRoleRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateRoleRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateUserProfileRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateUserProfileRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateUserProfileResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateUserProfileResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateUserRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateUserRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UserBlock& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UserBlock& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UserFeedbackRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UserFeedbackRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UserFriendSetting& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UserFriendSetting& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UserProfileResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UserProfileResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UserRelationship& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UserRelationship& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UserSettingsData& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UserSettingsData& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ValidateEmailRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ValidateEmailRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ValidateEmailResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ValidateEmailResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, VerificationHandleResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const VerificationHandleResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, WebhookResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const WebhookResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, WidgetURLResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const WidgetURLResponse& Value);

		/// Reads a AcceptRequest from JSON.
		inline bool Read(const FJson& Json, AcceptRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AcceptRequest Result;
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("version"))
			{
				if (!Read(*Value, Result.Version, Error))
				{
					Error = "version: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AcceptRequest as JSON.
		inline FJson Write(const AcceptRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			if (Value.Version)
			{
				Json.Set("version", Write(*Value.Version));
			}
			return Json;
		}

		/// Reads a VerificationCriteria from JSON.
		inline bool Read(const FJson& Json, VerificationCriteria& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			VerificationCriteria Result;
			if (const FJson* Value = Json.Find("age"))
			{
				if (!Read(*Value, Result.Age, Error))
				{
					Error = "age: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("ageCategory"))
			{
				if (!Read(*Value, Result.AgeCategory, Error))
				{
					Error = "ageCategory: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a VerificationCriteria as JSON.
		inline FJson Write(const VerificationCriteria& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Age)
			{
				Json.Set("age", Write(*Value.Age));
			}
			if (Value.AgeCategory)
			{
				Json.Set("ageCategory", Write(*Value.AgeCategory));
			}
			return Json;
		}

		/// Reads a FacialAgeEstimationOptions from JSON.
		inline bool Read(const FJson& Json, FacialAgeEstimationOptions& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FacialAgeEstimationOptions Result;
			if (const FJson* Value = Json.Find("failIfUnder"))
			{
				if (!Read(*Value, Result.FailIfUnder, Error))
				{
					Error = "failIfUnder: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("passIfOver"))
			{
				if (!Read(*Value, Result.PassIfOver, Error))
				{
					Error = "passIfOver: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FacialAgeEstimationOptions as JSON.
		inline FJson Write(const FacialAgeEstimationOptions& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FailIfUnder)
			{
				Json.Set("failIfUnder", Write(*Value.FailIfUnder));
			}
			if (Value.PassIfOver)
			{
				Json.Set("passIfOver", Write(*Value.PassIfOver));
			}
			return Json;
		}

		/// Reads a VerificationOptions from JSON.
		inline bool Read(const FJson& Json, VerificationOptions& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			VerificationOptions Result;
			if (const FJson* Value = Json.Find("facialAgeEstimation"))
			{
				if (!Read(*Value, Result.FacialAgeEstimation, Error))
				{
					Error = "facialAgeEstimation: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("locale"))
			{
				if (!Read(*Value, Result.Locale, Error))
				{
					Error = "locale: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("redirectUrl"))
			{
				if (!Read(*Value, Result.RedirectUrl, Error))
				{
					Error = "redirectUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sendEmail"))
			{
				if (!Read(*Value, Result.SendEmail, Error))
				{
					Error = "sendEmail: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a VerificationOptions as JSON.
		inline FJson Write(const VerificationOptions& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FacialAgeEstimation)
			{
				Json.Set("facialAgeEstimation", Write(*Value.FacialAgeEstimation));
			}
			if (Value.Locale)
			{
				Json.Set("locale", Write(*Value.Locale));
			}
			if (Value.RedirectUrl)
			{
				Json.Set("redirectUrl", Write(*Value.RedirectUrl));
			}
			if (Value.SendEmail)
			{
				Json.Set("sendEmail", Write(*Value.SendEmail));
			}
			return Json;
		}

		/// Reads a VerificationSubject from JSON.
		inline bool Read(const FJson& Json, VerificationSubject& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			VerificationSubject Result;
			if (const FJson* Value = Json.Find("claimedAge"))
			{
				if (!Read(*Value, Result.ClaimedAge, Error))
				{
					Error = "claimedAge: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("claimedDateOfBirth"))
			{
				if (!Read(*Value, Result.ClaimedDateOfBirth, Error))
				{
					Error = "claimedDateOfBirth: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a VerificationSubject as JSON.
		inline FJson Write(const VerificationSubject& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ClaimedAge)
			{
				Json.Set("claimedAge", Write(*Value.ClaimedAge));
			}
			if (Value.ClaimedDateOfBirth)
			{
				Json.Set("claimedDateOfBirth", Write(*Value.ClaimedDateOfBirth));
			}
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			return Json;
		}

		/// Reads a AccessAgeVerificationRequest from JSON.
		inline bool Read(const FJson& Json, AccessAgeVerificationRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AccessAgeVerificationRequest Result;
			if (const FJson* Value = Json.Find("criteria"))
			{
				if (!Read(*Value, Result.Criteria, Error))
				{
					Error = "criteria: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subject"))
			{
				if (!Read(*Value, Result.Subject, Error))
				{
					Error = "subject: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AccessAgeVerificationRequest as JSON.
		inline FJson Write(const AccessAgeVerificationRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Criteria)
			{
				Json.Set("criteria", Write(*Value.Criteria));
			}
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			if (Value.Subject)
			{
				Json.Set("subject", Write(*Value.Subject));
			}
			return Json;
		}

		/// Reads a AccountBan from JSON.
		inline bool Read(const FJson& Json, AccountBan& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AccountBan Result;
			if (const FJson* Value = Json.Find("appealDeadline"))
			{
				if (!Read(*Value, Result.AppealDeadline, Error))
				{
					Error = "appealDeadline: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("appealResolution"))
			{
				if (!Read(*Value, Result.AppealResolution, Error))
				{
					Error = "appealResolution: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("appealable"))
			{
				if (!Read(*Value, Result.Appealable, Error))
				{
					Error = "appealable: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("appealed"))
			{
				if (!Read(*Value, Result.Appealed, Error))
				{
					Error = "appealed: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("bannedAt"))
			{
				if (!Read(*Value, Result.BannedAt, Error))
				{
					Error = "bannedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("bannedUntil"))
			{
				if (!Read(*Value, Result.BannedUntil, Error))
				{
					Error = "bannedUntil: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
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
			if (const FJson* Value = Json.Find("tosSection"))
			{
				if (!Read(*Value, Result.TosSection, Error))
				{
					Error = "tosSection: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AccountBan as JSON.
		inline FJson Write(const AccountBan& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppealDeadline)
			{
				Json.Set("appealDeadline", Write(*Value.AppealDeadline));
			}
			if (Value.AppealResolution)
			{
				Json.Set("appealResolution", Write(*Value.AppealResolution));
			}
			if (Value.Appealable)
			{
				Json.Set("appealable", Write(*Value.Appealable));
			}
			if (Value.Appealed)
			{
				Json.Set("appealed", Write(*Value.Appealed));
			}
			if (Value.BannedAt)
			{
				Json.Set("bannedAt", Write(*Value.BannedAt));
			}
			if (Value.BannedUntil)
			{
				Json.Set("bannedUntil", Write(*Value.BannedUntil));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			if (Value.TosSection)
			{
				Json.Set("tosSection", Write(*Value.TosSection));
			}
			return Json;
		}

		/// Reads a AccountBanAppealRequest from JSON.
		inline bool Read(const FJson& Json, AccountBanAppealRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AccountBanAppealRequest Result;
			if (const FJson* Value = Json.Find("banId"))
			{
				if (!Read(*Value, Result.BanId, Error))
				{
					Error = "banId: " + Error;
					return false;
				}
			}
			else
			{
				Error = "banId: missing";
				return false;
			}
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a AccountBanAppealRequest as JSON.
		inline FJson Write(const AccountBanAppealRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("banId", Write(Value.BanId));
			Json.Set("message", Write(Value.Message));
			return Json;
		}

		/// Reads a AccountBanResponse from JSON.
		inline bool Read(const FJson& Json, AccountBanResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AccountBanResponse Result;
			if (const FJson* Value = Json.Find("ban"))
			{
				if (!Read(*Value, Result.Ban, Error))
				{
					Error = "ban: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AccountBanResponse as JSON.
		inline FJson Write(const AccountBanResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Ban)
			{
				Json.Set("ban", Write(*Value.Ban));
			}
			return Json;
		}

		/// Reads a EntitlementResponse from JSON.
		inline bool Read(const FJson& Json, EntitlementResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			EntitlementResponse Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("founderNumber"))
			{
				if (!Read(*Value, Result.FounderNumber, Error))
				{
					Error = "founderNumber: " + Error;
					return false;
				}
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
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("validFrom"))
			{
				if (!Read(*Value, Result.ValidFrom, Error))
				{
					Error = "validFrom: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("validTo"))
			{
				if (!Read(*Value, Result.ValidTo, Error))
				{
					Error = "validTo: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a EntitlementResponse as JSON.
		inline FJson Write(const EntitlementResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.FounderNumber)
			{
				Json.Set("founderNumber", Write(*Value.FounderNumber));
			}
			if (Value.Kind)
			{
				Json.Set("kind", Write(*Value.Kind));
			}
			if (Value.Source)
			{
				Json.Set("source", Write(*Value.Source));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			if (Value.ValidFrom)
			{
				Json.Set("validFrom", Write(*Value.ValidFrom));
			}
			if (Value.ValidTo)
			{
				Json.Set("validTo", Write(*Value.ValidTo));
			}
			return Json;
		}

		/// Reads a AccountEntitlementsResponse from JSON.
		inline bool Read(const FJson& Json, AccountEntitlementsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AccountEntitlementsResponse Result;
			if (const FJson* Value = Json.Find("asOf"))
			{
				if (!Read(*Value, Result.AsOf, Error))
				{
					Error = "asOf: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("entitlements"))
			{
				if (!Read(*Value, Result.Entitlements, Error))
				{
					Error = "entitlements: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("projectionVersion"))
			{
				if (!Read(*Value, Result.ProjectionVersion, Error))
				{
					Error = "projectionVersion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("revision"))
			{
				if (!Read(*Value, Result.Revision, Error))
				{
					Error = "revision: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("snapshot"))
			{
				if (!Read(*Value, Result.Snapshot, Error))
				{
					Error = "snapshot: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AccountEntitlementsResponse as JSON.
		inline FJson Write(const AccountEntitlementsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AsOf)
			{
				Json.Set("asOf", Write(*Value.AsOf));
			}
			if (Value.Entitlements)
			{
				Json.Set("entitlements", Write(*Value.Entitlements));
			}
			if (Value.ProjectionVersion)
			{
				Json.Set("projectionVersion", Write(*Value.ProjectionVersion));
			}
			if (Value.Revision)
			{
				Json.Set("revision", Write(*Value.Revision));
			}
			if (Value.Snapshot)
			{
				Json.Set("snapshot", Write(*Value.Snapshot));
			}
			return Json;
		}

		/// Reads a AccountSettings from JSON.
		inline bool Read(const FJson& Json, AccountSettings& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AccountSettings Result;
			if (const FJson* Value = Json.Find("display_name"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "display_name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("real_name"))
			{
				if (!Read(*Value, Result.RealName, Error))
				{
					Error = "real_name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("use_display_name"))
			{
				if (!Read(*Value, Result.UseDisplayName, Error))
				{
					Error = "use_display_name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AccountSettings as JSON.
		inline FJson Write(const AccountSettings& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayName)
			{
				Json.Set("display_name", Write(*Value.DisplayName));
			}
			if (Value.RealName)
			{
				Json.Set("real_name", Write(*Value.RealName));
			}
			if (Value.UseDisplayName)
			{
				Json.Set("use_display_name", Write(*Value.UseDisplayName));
			}
			return Json;
		}

		/// Reads a AgeAppealRequest from JSON.
		inline bool Read(const FJson& Json, AgeAppealRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AgeAppealRequest Result;
			if (const FJson* Value = Json.Find("criteria"))
			{
				if (!Read(*Value, Result.Criteria, Error))
				{
					Error = "criteria: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("locale"))
			{
				if (!Read(*Value, Result.Locale, Error))
				{
					Error = "locale: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subject"))
			{
				if (!Read(*Value, Result.Subject, Error))
				{
					Error = "subject: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AgeAppealRequest as JSON.
		inline FJson Write(const AgeAppealRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Criteria)
			{
				Json.Set("criteria", Write(*Value.Criteria));
			}
			if (Value.Locale)
			{
				Json.Set("locale", Write(*Value.Locale));
			}
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			if (Value.Subject)
			{
				Json.Set("subject", Write(*Value.Subject));
			}
			return Json;
		}

		/// Reads a AgeCheckRequest from JSON.
		inline bool Read(const FJson& Json, AgeCheckRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AgeCheckRequest Result;
			if (const FJson* Value = Json.Find("dateOfBirth"))
			{
				if (!Read(*Value, Result.DateOfBirth, Error))
				{
					Error = "dateOfBirth: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("jurisdiction"))
			{
				if (!Read(*Value, Result.Jurisdiction, Error))
				{
					Error = "jurisdiction: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AgeCheckRequest as JSON.
		inline FJson Write(const AgeCheckRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DateOfBirth)
			{
				Json.Set("dateOfBirth", Write(*Value.DateOfBirth));
			}
			if (Value.Jurisdiction)
			{
				Json.Set("jurisdiction", Write(*Value.Jurisdiction));
			}
			return Json;
		}

		/// Reads a AgeGateChallengeInfo from JSON.
		inline bool Read(const FJson& Json, AgeGateChallengeInfo& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AgeGateChallengeInfo Result;
			if (const FJson* Value = Json.Find("childLiteAccessEnabled"))
			{
				if (!Read(*Value, Result.ChildLiteAccessEnabled, Error))
				{
					Error = "childLiteAccessEnabled: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("oneTimePassword"))
			{
				if (!Read(*Value, Result.OneTimePassword, Error))
				{
					Error = "oneTimePassword: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("otpExpiresAt"))
			{
				if (!Read(*Value, Result.OtpExpiresAt, Error))
				{
					Error = "otpExpiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AgeGateChallengeInfo as JSON.
		inline FJson Write(const AgeGateChallengeInfo& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChildLiteAccessEnabled)
			{
				Json.Set("childLiteAccessEnabled", Write(*Value.ChildLiteAccessEnabled));
			}
			if (Value.OneTimePassword)
			{
				Json.Set("oneTimePassword", Write(*Value.OneTimePassword));
			}
			if (Value.OtpExpiresAt)
			{
				Json.Set("otpExpiresAt", Write(*Value.OtpExpiresAt));
			}
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			return Json;
		}

		/// Reads a AgeCheckResponse from JSON.
		inline bool Read(const FJson& Json, AgeCheckResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AgeCheckResponse Result;
			if (const FJson* Value = Json.Find("assuranceState"))
			{
				if (!Read(*Value, Result.AssuranceState, Error))
				{
					Error = "assuranceState: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("band"))
			{
				if (!Read(*Value, Result.Band, Error))
				{
					Error = "band: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("pendingChallenge"))
			{
				if (!Read(*Value, Result.PendingChallenge, Error))
				{
					Error = "pendingChallenge: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AgeCheckResponse as JSON.
		inline FJson Write(const AgeCheckResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AssuranceState)
			{
				Json.Set("assuranceState", Write(*Value.AssuranceState));
			}
			if (Value.Band)
			{
				Json.Set("band", Write(*Value.Band));
			}
			if (Value.PendingChallenge)
			{
				Json.Set("pendingChallenge", Write(*Value.PendingChallenge));
			}
			return Json;
		}

		/// Reads a AgeGateRequirementsResponse from JSON.
		inline bool Read(const FJson& Json, AgeGateRequirementsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AgeGateRequirementsResponse Result;
			if (const FJson* Value = Json.Find("ageAssuranceRequired"))
			{
				if (!Read(*Value, Result.AgeAssuranceRequired, Error))
				{
					Error = "ageAssuranceRequired: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("approvedAgeCollectionMethods"))
			{
				if (!Read(*Value, Result.ApprovedAgeCollectionMethods, Error))
				{
					Error = "approvedAgeCollectionMethods: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("civilAge"))
			{
				if (!Read(*Value, Result.CivilAge, Error))
				{
					Error = "civilAge: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("digitalConsentAge"))
			{
				if (!Read(*Value, Result.DigitalConsentAge, Error))
				{
					Error = "digitalConsentAge: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("minimumAge"))
			{
				if (!Read(*Value, Result.MinimumAge, Error))
				{
					Error = "minimumAge: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("shouldDisplay"))
			{
				if (!Read(*Value, Result.ShouldDisplay, Error))
				{
					Error = "shouldDisplay: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AgeGateRequirementsResponse as JSON.
		inline FJson Write(const AgeGateRequirementsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AgeAssuranceRequired)
			{
				Json.Set("ageAssuranceRequired", Write(*Value.AgeAssuranceRequired));
			}
			if (Value.ApprovedAgeCollectionMethods)
			{
				Json.Set("approvedAgeCollectionMethods", Write(*Value.ApprovedAgeCollectionMethods));
			}
			if (Value.CivilAge)
			{
				Json.Set("civilAge", Write(*Value.CivilAge));
			}
			if (Value.DigitalConsentAge)
			{
				Json.Set("digitalConsentAge", Write(*Value.DigitalConsentAge));
			}
			if (Value.MinimumAge)
			{
				Json.Set("minimumAge", Write(*Value.MinimumAge));
			}
			if (Value.ShouldDisplay)
			{
				Json.Set("shouldDisplay", Write(*Value.ShouldDisplay));
			}
			return Json;
		}

		/// Reads a LockedFeature from JSON.
		inline bool Read(const FJson& Json, LockedFeature& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			LockedFeature Result;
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
			if (const FJson* Value = Json.Find("permission"))
			{
				if (!Read(*Value, Result.Permission, Error))
				{
					Error = "permission: " + Error;
					return false;
				}
			}
			else
			{
				Error = "permission: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a LockedFeature as JSON.
		inline FJson Write(const LockedFeature& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("code", Write(Value.Code));
			Json.Set("permission", Write(Value.Permission));
			return Json;
		}

		/// Reads a SessionInfo from JSON.
		inline bool Read(const FJson& Json, SessionInfo& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SessionInfo Result;
			if (const FJson* Value = Json.Find("ageCategory"))
			{
				if (!Read(*Value, Result.AgeCategory, Error))
				{
					Error = "ageCategory: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("ageStatus"))
			{
				if (!Read(*Value, Result.AgeStatus, Error))
				{
					Error = "ageStatus: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("hasApproverEmail"))
			{
				if (!Read(*Value, Result.HasApproverEmail, Error))
				{
					Error = "hasApproverEmail: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("managedBy"))
			{
				if (!Read(*Value, Result.ManagedBy, Error))
				{
					Error = "managedBy: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionInfo as JSON.
		inline FJson Write(const SessionInfo& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AgeCategory)
			{
				Json.Set("ageCategory", Write(*Value.AgeCategory));
			}
			if (Value.AgeStatus)
			{
				Json.Set("ageStatus", Write(*Value.AgeStatus));
			}
			if (Value.HasApproverEmail)
			{
				Json.Set("hasApproverEmail", Write(*Value.HasApproverEmail));
			}
			if (Value.ManagedBy)
			{
				Json.Set("managedBy", Write(*Value.ManagedBy));
			}
			return Json;
		}

		/// Reads a AgeGateStatus from JSON.
		inline bool Read(const FJson& Json, AgeGateStatus& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AgeGateStatus Result;
			if (const FJson* Value = Json.Find("assuranceState"))
			{
				if (!Read(*Value, Result.AssuranceState, Error))
				{
					Error = "assuranceState: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("band"))
			{
				if (!Read(*Value, Result.Band, Error))
				{
					Error = "band: " + Error;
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
			if (const FJson* Value = Json.Find("countryCode"))
			{
				if (!Read(*Value, Result.CountryCode, Error))
				{
					Error = "countryCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("dateOfBirth"))
			{
				if (!Read(*Value, Result.DateOfBirth, Error))
				{
					Error = "dateOfBirth: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("lockedFeatures"))
			{
				if (!Read(*Value, Result.LockedFeatures, Error))
				{
					Error = "lockedFeatures: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("pendingChallenge"))
			{
				if (!Read(*Value, Result.PendingChallenge, Error))
				{
					Error = "pendingChallenge: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("pendingUpgrade"))
			{
				if (!Read(*Value, Result.PendingUpgrade, Error))
				{
					Error = "pendingUpgrade: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("session"))
			{
				if (!Read(*Value, Result.Session, Error))
				{
					Error = "session: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("verifiedAt"))
			{
				if (!Read(*Value, Result.VerifiedAt, Error))
				{
					Error = "verifiedAt: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AgeGateStatus as JSON.
		inline FJson Write(const AgeGateStatus& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AssuranceState)
			{
				Json.Set("assuranceState", Write(*Value.AssuranceState));
			}
			if (Value.Band)
			{
				Json.Set("band", Write(*Value.Band));
			}
			if (Value.ConsentRetryAt)
			{
				Json.Set("consentRetryAt", Write(*Value.ConsentRetryAt));
			}
			if (Value.CountryCode)
			{
				Json.Set("countryCode", Write(*Value.CountryCode));
			}
			if (Value.DateOfBirth)
			{
				Json.Set("dateOfBirth", Write(*Value.DateOfBirth));
			}
			if (Value.LockedFeatures)
			{
				Json.Set("lockedFeatures", Write(*Value.LockedFeatures));
			}
			if (Value.PendingChallenge)
			{
				Json.Set("pendingChallenge", Write(*Value.PendingChallenge));
			}
			if (Value.PendingUpgrade)
			{
				Json.Set("pendingUpgrade", Write(*Value.PendingUpgrade));
			}
			if (Value.Session)
			{
				Json.Set("session", Write(*Value.Session));
			}
			if (Value.VerifiedAt)
			{
				Json.Set("verifiedAt", Write(*Value.VerifiedAt));
			}
			return Json;
		}

		/// Reads a AgeGateUpgradeResponse from JSON.
		inline bool Read(const FJson& Json, AgeGateUpgradeResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AgeGateUpgradeResponse Result;
			if (const FJson* Value = Json.Find("challenge"))
			{
				if (!Read(*Value, Result.Challenge, Error))
				{
					Error = "challenge: " + Error;
					return false;
				}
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

		/// Writes a AgeGateUpgradeResponse as JSON.
		inline FJson Write(const AgeGateUpgradeResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Challenge)
			{
				Json.Set("challenge", Write(*Value.Challenge));
			}
			Json.Set("status", Write(Value.Status));
			return Json;
		}

		/// Reads a AgeKeyVerificationRequest from JSON.
		inline bool Read(const FJson& Json, AgeKeyVerificationRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AgeKeyVerificationRequest Result;
			if (const FJson* Value = Json.Find("criteria"))
			{
				if (!Read(*Value, Result.Criteria, Error))
				{
					Error = "criteria: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subjectEmail"))
			{
				if (!Read(*Value, Result.SubjectEmail, Error))
				{
					Error = "subjectEmail: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AgeKeyVerificationRequest as JSON.
		inline FJson Write(const AgeKeyVerificationRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Criteria)
			{
				Json.Set("criteria", Write(*Value.Criteria));
			}
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			if (Value.SubjectEmail)
			{
				Json.Set("subjectEmail", Write(*Value.SubjectEmail));
			}
			return Json;
		}

		/// Reads a AnalyticsSDK from JSON.
		inline bool Read(const FJson& Json, AnalyticsSDK& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AnalyticsSDK Result;
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("version"))
			{
				if (!Read(*Value, Result.Version, Error))
				{
					Error = "version: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AnalyticsSDK as JSON.
		inline FJson Write(const AnalyticsSDK& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Version)
			{
				Json.Set("version", Write(*Value.Version));
			}
			return Json;
		}

		/// Reads a AnalyticsContext from JSON.
		inline bool Read(const FJson& Json, AnalyticsContext& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AnalyticsContext Result;
			if (const FJson* Value = Json.Find("environment"))
			{
				if (!Read(*Value, Result.Environment, Error))
				{
					Error = "environment: " + Error;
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
			if (const FJson* Value = Json.Find("platform"))
			{
				if (!Read(*Value, Result.Platform, Error))
				{
					Error = "platform: " + Error;
					return false;
				}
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

		/// Writes a AnalyticsContext as JSON.
		inline FJson Write(const AnalyticsContext& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Environment)
			{
				Json.Set("environment", Write(*Value.Environment));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.Platform)
			{
				Json.Set("platform", Write(*Value.Platform));
			}
			if (Value.Sdk)
			{
				Json.Set("sdk", Write(*Value.Sdk));
			}
			return Json;
		}

		/// Reads a AnalyticsEvent from JSON.
		inline bool Read(const FJson& Json, AnalyticsEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AnalyticsEvent Result;
			if (const FJson* Value = Json.Find("analyticsSessionId"))
			{
				if (!Read(*Value, Result.AnalyticsSessionId, Error))
				{
					Error = "analyticsSessionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("eventId"))
			{
				if (!Read(*Value, Result.EventId, Error))
				{
					Error = "eventId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("occurredAt"))
			{
				if (!Read(*Value, Result.OccurredAt, Error))
				{
					Error = "occurredAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("properties"))
			{
				Result.Properties = Value->Dump();
			}
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AnalyticsEvent as JSON.
		inline FJson Write(const AnalyticsEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AnalyticsSessionId)
			{
				Json.Set("analyticsSessionId", Write(*Value.AnalyticsSessionId));
			}
			if (Value.EventId)
			{
				Json.Set("eventId", Write(*Value.EventId));
			}
			if (Value.OccurredAt)
			{
				Json.Set("occurredAt", Write(*Value.OccurredAt));
			}
			if (Value.Properties)
			{
				Json.Set("properties", Detail::WriteRaw(*Value.Properties));
			}
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			return Json;
		}

		/// Reads a AnalyticsRejection from JSON.
		inline bool Read(const FJson& Json, AnalyticsRejection& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AnalyticsRejection Result;
			if (const FJson* Value = Json.Find("index"))
			{
				if (!Read(*Value, Result.Index, Error))
				{
					Error = "index: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a AnalyticsRejection as JSON.
		inline FJson Write(const AnalyticsRejection& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Index)
			{
				Json.Set("index", Write(*Value.Index));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			return Json;
		}

		/// Reads a Announcement from JSON.
		inline bool Read(const FJson& Json, Announcement& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Announcement Result;
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("coverImageUrl"))
			{
				if (!Read(*Value, Result.CoverImageUrl, Error))
				{
					Error = "coverImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("publishedAt"))
			{
				if (!Read(*Value, Result.PublishedAt, Error))
				{
					Error = "publishedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("read"))
			{
				if (!Read(*Value, Result.Read, Error))
				{
					Error = "read: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Announcement as JSON.
		inline FJson Write(const Announcement& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Body)
			{
				Json.Set("body", Write(*Value.Body));
			}
			if (Value.Category)
			{
				Json.Set("category", Write(*Value.Category));
			}
			if (Value.CoverImageUrl)
			{
				Json.Set("coverImageUrl", Write(*Value.CoverImageUrl));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.PublishedAt)
			{
				Json.Set("publishedAt", Write(*Value.PublishedAt));
			}
			if (Value.Read)
			{
				Json.Set("read", Write(*Value.Read));
			}
			if (Value.Title)
			{
				Json.Set("title", Write(*Value.Title));
			}
			return Json;
		}

		/// Reads a AnnouncementPage from JSON.
		inline bool Read(const FJson& Json, AnnouncementPage& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AnnouncementPage Result;
			if (const FJson* Value = Json.Find("items"))
			{
				if (!Read(*Value, Result.Items, Error))
				{
					Error = "items: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("total"))
			{
				if (!Read(*Value, Result.Total, Error))
				{
					Error = "total: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AnnouncementPage as JSON.
		inline FJson Write(const AnnouncementPage& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Items)
			{
				Json.Set("items", Write(*Value.Items));
			}
			if (Value.Total)
			{
				Json.Set("total", Write(*Value.Total));
			}
			return Json;
		}

		/// Reads a AppCommunityCard from JSON.
		inline bool Read(const FJson& Json, AppCommunityCard& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppCommunityCard Result;
			if (const FJson* Value = Json.Find("coverUrl"))
			{
				if (!Read(*Value, Result.CoverUrl, Error))
				{
					Error = "coverUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("iconUrl"))
			{
				if (!Read(*Value, Result.IconUrl, Error))
				{
					Error = "iconUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isOfficial"))
			{
				if (!Read(*Value, Result.IsOfficial, Error))
				{
					Error = "isOfficial: " + Error;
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
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AppCommunityCard as JSON.
		inline FJson Write(const AppCommunityCard& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.CoverUrl)
			{
				Json.Set("coverUrl", Write(*Value.CoverUrl));
			}
			if (Value.IconUrl)
			{
				Json.Set("iconUrl", Write(*Value.IconUrl));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsOfficial)
			{
				Json.Set("isOfficial", Write(*Value.IsOfficial));
			}
			if (Value.MemberCount)
			{
				Json.Set("memberCount", Write(*Value.MemberCount));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a AppCommunitiesResponse from JSON.
		inline bool Read(const FJson& Json, AppCommunitiesResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppCommunitiesResponse Result;
			if (const FJson* Value = Json.Find("communities"))
			{
				if (!Read(*Value, Result.Communities, Error))
				{
					Error = "communities: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AppCommunitiesResponse as JSON.
		inline FJson Write(const AppCommunitiesResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Communities)
			{
				Json.Set("communities", Write(*Value.Communities));
			}
			return Json;
		}

		/// Reads a StoreArtItem from JSON.
		inline bool Read(const FJson& Json, StoreArtItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StoreArtItem Result;
			if (const FJson* Value = Json.Find("fullPath"))
			{
				if (!Read(*Value, Result.FullPath, Error))
				{
					Error = "fullPath: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StoreArtItem as JSON.
		inline FJson Write(const StoreArtItem& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FullPath)
			{
				Json.Set("fullPath", Write(*Value.FullPath));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			return Json;
		}

		/// Reads a ScreenshotItem from JSON.
		inline bool Read(const FJson& Json, ScreenshotItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ScreenshotItem Result;
			if (const FJson* Value = Json.Find("displayOrder"))
			{
				if (!Read(*Value, Result.DisplayOrder, Error))
				{
					Error = "displayOrder: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("fullPath"))
			{
				if (!Read(*Value, Result.FullPath, Error))
				{
					Error = "fullPath: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ScreenshotItem as JSON.
		inline FJson Write(const ScreenshotItem& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayOrder)
			{
				Json.Set("displayOrder", Write(*Value.DisplayOrder));
			}
			if (Value.FullPath)
			{
				Json.Set("fullPath", Write(*Value.FullPath));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			return Json;
		}

		/// Reads a VideoItem from JSON.
		inline bool Read(const FJson& Json, VideoItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			VideoItem Result;
			if (const FJson* Value = Json.Find("displayOrder"))
			{
				if (!Read(*Value, Result.DisplayOrder, Error))
				{
					Error = "displayOrder: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("fullPath"))
			{
				if (!Read(*Value, Result.FullPath, Error))
				{
					Error = "fullPath: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("streamUrl"))
			{
				if (!Read(*Value, Result.StreamUrl, Error))
				{
					Error = "streamUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("thumbnailID"))
			{
				if (!Read(*Value, Result.ThumbnailID, Error))
				{
					Error = "thumbnailID: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("thumbnailPath"))
			{
				if (!Read(*Value, Result.ThumbnailPath, Error))
				{
					Error = "thumbnailPath: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("videoTitle"))
			{
				if (!Read(*Value, Result.VideoTitle, Error))
				{
					Error = "videoTitle: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a VideoItem as JSON.
		inline FJson Write(const VideoItem& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayOrder)
			{
				Json.Set("displayOrder", Write(*Value.DisplayOrder));
			}
			if (Value.FullPath)
			{
				Json.Set("fullPath", Write(*Value.FullPath));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.StreamUrl)
			{
				Json.Set("streamUrl", Write(*Value.StreamUrl));
			}
			if (Value.ThumbnailID)
			{
				Json.Set("thumbnailID", Write(*Value.ThumbnailID));
			}
			if (Value.ThumbnailPath)
			{
				Json.Set("thumbnailPath", Write(*Value.ThumbnailPath));
			}
			if (Value.VideoTitle)
			{
				Json.Set("videoTitle", Write(*Value.VideoTitle));
			}
			return Json;
		}

		/// Reads a AppMedia from JSON.
		inline bool Read(const FJson& Json, AppMedia& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppMedia Result;
			if (const FJson* Value = Json.Find("heroImage"))
			{
				if (!Read(*Value, Result.HeroImage, Error))
				{
					Error = "heroImage: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("landscape"))
			{
				if (!Read(*Value, Result.Landscape, Error))
				{
					Error = "landscape: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("portrait"))
			{
				if (!Read(*Value, Result.Portrait, Error))
				{
					Error = "portrait: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("screenshots"))
			{
				if (!Read(*Value, Result.Screenshots, Error))
				{
					Error = "screenshots: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("square"))
			{
				if (!Read(*Value, Result.Square, Error))
				{
					Error = "square: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("videos"))
			{
				if (!Read(*Value, Result.Videos, Error))
				{
					Error = "videos: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AppMedia as JSON.
		inline FJson Write(const AppMedia& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.HeroImage)
			{
				Json.Set("heroImage", Write(*Value.HeroImage));
			}
			if (Value.Landscape)
			{
				Json.Set("landscape", Write(*Value.Landscape));
			}
			if (Value.Portrait)
			{
				Json.Set("portrait", Write(*Value.Portrait));
			}
			if (Value.Screenshots)
			{
				Json.Set("screenshots", Write(*Value.Screenshots));
			}
			if (Value.Square)
			{
				Json.Set("square", Write(*Value.Square));
			}
			if (Value.Videos)
			{
				Json.Set("videos", Write(*Value.Videos));
			}
			return Json;
		}

		/// Reads a Tag from JSON.
		inline bool Read(const FJson& Json, Tag& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Tag Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Tag as JSON.
		inline FJson Write(const Tag& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a StoreCard from JSON.
		inline bool Read(const FJson& Json, StoreCard& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StoreCard Result;
			if (const FJson* Value = Json.Find("art"))
			{
				if (!Read(*Value, Result.Art, Error))
				{
					Error = "art: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("featured"))
			{
				if (!Read(*Value, Result.Featured, Error))
				{
					Error = "featured: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isEarlyAccess"))
			{
				if (!Read(*Value, Result.IsEarlyAccess, Error))
				{
					Error = "isEarlyAccess: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("publishedAt"))
			{
				if (!Read(*Value, Result.PublishedAt, Error))
				{
					Error = "publishedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("releaseDate"))
			{
				if (!Read(*Value, Result.ReleaseDate, Error))
				{
					Error = "releaseDate: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("releaseKind"))
			{
				if (!Read(*Value, Result.ReleaseKind, Error))
				{
					Error = "releaseKind: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("shortDescription"))
			{
				if (!Read(*Value, Result.ShortDescription, Error))
				{
					Error = "shortDescription: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("tags"))
			{
				if (!Read(*Value, Result.Tags, Error))
				{
					Error = "tags: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StoreCard as JSON.
		inline FJson Write(const StoreCard& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Art)
			{
				Json.Set("art", Write(*Value.Art));
			}
			if (Value.Featured)
			{
				Json.Set("featured", Write(*Value.Featured));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsEarlyAccess)
			{
				Json.Set("isEarlyAccess", Write(*Value.IsEarlyAccess));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.PublishedAt)
			{
				Json.Set("publishedAt", Write(*Value.PublishedAt));
			}
			if (Value.ReleaseDate)
			{
				Json.Set("releaseDate", Write(*Value.ReleaseDate));
			}
			if (Value.ReleaseKind)
			{
				Json.Set("releaseKind", Write(*Value.ReleaseKind));
			}
			if (Value.ShortDescription)
			{
				Json.Set("shortDescription", Write(*Value.ShortDescription));
			}
			if (Value.Tags)
			{
				Json.Set("tags", Write(*Value.Tags));
			}
			return Json;
		}

		/// Reads a AppPage from JSON.
		inline bool Read(const FJson& Json, AppPage& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppPage Result;
			if (const FJson* Value = Json.Find("items"))
			{
				if (!Read(*Value, Result.Items, Error))
				{
					Error = "items: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("total"))
			{
				if (!Read(*Value, Result.Total, Error))
				{
					Error = "total: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AppPage as JSON.
		inline FJson Write(const AppPage& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Items)
			{
				Json.Set("items", Write(*Value.Items));
			}
			if (Value.Total)
			{
				Json.Set("total", Write(*Value.Total));
			}
			return Json;
		}

		/// Reads a AppReportRequest from JSON.
		inline bool Read(const FJson& Json, AppReportRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppReportRequest Result;
			if (const FJson* Value = Json.Find("details"))
			{
				if (!Read(*Value, Result.Details, Error))
				{
					Error = "details: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a AppReportRequest as JSON.
		inline FJson Write(const AppReportRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Details)
			{
				Json.Set("details", Write(*Value.Details));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			return Json;
		}

		/// Reads a AppearanceSettings from JSON.
		inline bool Read(const FJson& Json, AppearanceSettings& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppearanceSettings Result;
			if (const FJson* Value = Json.Find("language"))
			{
				if (!Read(*Value, Result.Language, Error))
				{
					Error = "language: " + Error;
					return false;
				}
			}
			else
			{
				Error = "language: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("text_size"))
			{
				if (!Read(*Value, Result.TextSize, Error))
				{
					Error = "text_size: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("theme"))
			{
				if (!Read(*Value, Result.Theme, Error))
				{
					Error = "theme: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AppearanceSettings as JSON.
		inline FJson Write(const AppearanceSettings& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("language", Write(Value.Language));
			if (Value.TextSize)
			{
				Json.Set("text_size", Write(*Value.TextSize));
			}
			if (Value.Theme)
			{
				Json.Set("theme", Write(*Value.Theme));
			}
			return Json;
		}

		/// Reads a AudienceSetting from JSON.
		inline bool Read(const FJson& Json, AudienceSetting& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AudienceSetting Result;
			if (const FJson* Value = Json.Find("groupIds"))
			{
				if (!Read(*Value, Result.GroupIds, Error))
				{
					Error = "groupIds: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("mode"))
			{
				if (!Read(*Value, Result.Mode, Error))
				{
					Error = "mode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("roleIds"))
			{
				if (!Read(*Value, Result.RoleIds, Error))
				{
					Error = "roleIds: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AudienceSetting as JSON.
		inline FJson Write(const AudienceSetting& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.GroupIds)
			{
				Json.Set("groupIds", Write(*Value.GroupIds));
			}
			if (Value.Mode)
			{
				Json.Set("mode", Write(*Value.Mode));
			}
			if (Value.RoleIds)
			{
				Json.Set("roleIds", Write(*Value.RoleIds));
			}
			return Json;
		}

		/// Reads a Availability from JSON.
		inline bool Read(const FJson& Json, Availability& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Availability Result;
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Availability as JSON.
		inline FJson Write(const Availability& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			return Json;
		}

		/// Reads a AvatarFrame from JSON.
		inline bool Read(const FJson& Json, AvatarFrame& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AvatarFrame Result;
			if (const FJson* Value = Json.Find("ref"))
			{
				if (!Read(*Value, Result.Ref, Error))
				{
					Error = "ref: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AvatarFrame as JSON.
		inline FJson Write(const AvatarFrame& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Ref)
			{
				Json.Set("ref", Write(*Value.Ref));
			}
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			return Json;
		}

		/// Reads a AvatarFramesResponse from JSON.
		inline bool Read(const FJson& Json, AvatarFramesResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AvatarFramesResponse Result;
			if (const FJson* Value = Json.Find("frames"))
			{
				if (!Read(*Value, Result.Frames, Error))
				{
					Error = "frames: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a AvatarFramesResponse as JSON.
		inline FJson Write(const AvatarFramesResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Frames)
			{
				Json.Set("frames", Write(*Value.Frames));
			}
			return Json;
		}

		/// Reads a BanAppealRequest from JSON.
		inline bool Read(const FJson& Json, BanAppealRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			BanAppealRequest Result;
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
			if (const FJson* Value = Json.Find("ticket"))
			{
				if (!Read(*Value, Result.Ticket, Error))
				{
					Error = "ticket: " + Error;
					return false;
				}
			}
			else
			{
				Error = "ticket: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a BanAppealRequest as JSON.
		inline FJson Write(const BanAppealRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("message", Write(Value.Message));
			Json.Set("ticket", Write(Value.Ticket));
			return Json;
		}

		/// Reads a BlockedUser from JSON.
		inline bool Read(const FJson& Json, BlockedUser& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			BlockedUser Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("blockedId"))
			{
				if (!Read(*Value, Result.BlockedId, Error))
				{
					Error = "blockedId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("blockerId"))
			{
				if (!Read(*Value, Result.BlockerId, Error))
				{
					Error = "blockerId: " + Error;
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
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a BlockedUser as JSON.
		inline FJson Write(const BlockedUser& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.BlockedId)
			{
				Json.Set("blockedId", Write(*Value.BlockedId));
			}
			if (Value.BlockerId)
			{
				Json.Set("blockerId", Write(*Value.BlockerId));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a CatalogOffer from JSON.
		inline bool Read(const FJson& Json, CatalogOffer& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CatalogOffer Result;
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("imageUrl"))
			{
				if (!Read(*Value, Result.ImageUrl, Error))
				{
					Error = "imageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("itemKind"))
			{
				if (!Read(*Value, Result.ItemKind, Error))
				{
					Error = "itemKind: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("offerCode"))
			{
				if (!Read(*Value, Result.OfferCode, Error))
				{
					Error = "offerCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("version"))
			{
				if (!Read(*Value, Result.Version, Error))
				{
					Error = "version: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CatalogOffer as JSON.
		inline FJson Write(const CatalogOffer& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ImageUrl)
			{
				Json.Set("imageUrl", Write(*Value.ImageUrl));
			}
			if (Value.ItemKind)
			{
				Json.Set("itemKind", Write(*Value.ItemKind));
			}
			if (Value.OfferCode)
			{
				Json.Set("offerCode", Write(*Value.OfferCode));
			}
			if (Value.Version)
			{
				Json.Set("version", Write(*Value.Version));
			}
			return Json;
		}

		/// Reads a CatalogPage from JSON.
		inline bool Read(const FJson& Json, CatalogPage& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CatalogPage Result;
			if (const FJson* Value = Json.Find("nextCursor"))
			{
				if (!Read(*Value, Result.NextCursor, Error))
				{
					Error = "nextCursor: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("offers"))
			{
				if (!Read(*Value, Result.Offers, Error))
				{
					Error = "offers: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CatalogPage as JSON.
		inline FJson Write(const CatalogPage& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.NextCursor)
			{
				Json.Set("nextCursor", Write(*Value.NextCursor));
			}
			if (Value.Offers)
			{
				Json.Set("offers", Write(*Value.Offers));
			}
			return Json;
		}

		/// Reads a ChallengeInfo from JSON.
		inline bool Read(const FJson& Json, ChallengeInfo& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ChallengeInfo Result;
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("parameters"))
			{
				if (!Read(*Value, Result.Parameters, Error))
				{
					Error = "parameters: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("session"))
			{
				if (!Read(*Value, Result.Session, Error))
				{
					Error = "session: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChallengeInfo as JSON.
		inline FJson Write(const ChallengeInfo& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Parameters)
			{
				Json.Set("parameters", Write(*Value.Parameters));
			}
			if (Value.Session)
			{
				Json.Set("session", Write(*Value.Session));
			}
			return Json;
		}

		/// Reads a ChangePasswordRequest from JSON.
		inline bool Read(const FJson& Json, ChangePasswordRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ChangePasswordRequest Result;
			if (const FJson* Value = Json.Find("previous"))
			{
				if (!Read(*Value, Result.Previous, Error))
				{
					Error = "previous: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("proposed"))
			{
				if (!Read(*Value, Result.Proposed, Error))
				{
					Error = "proposed: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChangePasswordRequest as JSON.
		inline FJson Write(const ChangePasswordRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Previous)
			{
				Json.Set("previous", Write(*Value.Previous));
			}
			if (Value.Proposed)
			{
				Json.Set("proposed", Write(*Value.Proposed));
			}
			return Json;
		}

		/// Reads a Channel from JSON.
		inline bool Read(const FJson& Json, Channel& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Channel Result;
			if (const FJson* Value = Json.Find("canSend"))
			{
				if (!Read(*Value, Result.CanSend, Error))
				{
					Error = "canSend: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("hasUnread"))
			{
				if (!Read(*Value, Result.HasUnread, Error))
				{
					Error = "hasUnread: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("lastReadId"))
			{
				if (!Read(*Value, Result.LastReadId, Error))
				{
					Error = "lastReadId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Channel as JSON.
		inline FJson Write(const Channel& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.CanSend)
			{
				Json.Set("canSend", Write(*Value.CanSend));
			}
			if (Value.HasUnread)
			{
				Json.Set("hasUnread", Write(*Value.HasUnread));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.LastReadId)
			{
				Json.Set("lastReadId", Write(*Value.LastReadId));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a ChannelAudience from JSON.
		inline bool Read(const FJson& Json, ChannelAudience& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ChannelAudience Result;
			if (const FJson* Value = Json.Find("send"))
			{
				if (!Read(*Value, Result.Send, Error))
				{
					Error = "send: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("view"))
			{
				if (!Read(*Value, Result.View, Error))
				{
					Error = "view: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChannelAudience as JSON.
		inline FJson Write(const ChannelAudience& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Send)
			{
				Json.Set("send", Write(*Value.Send));
			}
			if (Value.View)
			{
				Json.Set("view", Write(*Value.View));
			}
			return Json;
		}

		/// Reads a ChannelResponse from JSON.
		inline bool Read(const FJson& Json, ChannelResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ChannelResponse Result;
			if (const FJson* Value = Json.Find("audience"))
			{
				if (!Read(*Value, Result.Audience, Error))
				{
					Error = "audience: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("canSend"))
			{
				if (!Read(*Value, Result.CanSend, Error))
				{
					Error = "canSend: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("channelType"))
			{
				if (!Read(*Value, Result.ChannelType, Error))
				{
					Error = "channelType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("position"))
			{
				if (!Read(*Value, Result.Position, Error))
				{
					Error = "position: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ChannelResponse as JSON.
		inline FJson Write(const ChannelResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Audience)
			{
				Json.Set("audience", Write(*Value.Audience));
			}
			if (Value.CanSend)
			{
				Json.Set("canSend", Write(*Value.CanSend));
			}
			if (Value.Category)
			{
				Json.Set("category", Write(*Value.Category));
			}
			if (Value.ChannelType)
			{
				Json.Set("channelType", Write(*Value.ChannelType));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Position)
			{
				Json.Set("position", Write(*Value.Position));
			}
			return Json;
		}

		/// Reads a ClaimRewardRequest from JSON.
		inline bool Read(const FJson& Json, ClaimRewardRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ClaimRewardRequest Result;
			if (const FJson* Value = Json.Find("claimId"))
			{
				if (!Read(*Value, Result.ClaimId, Error))
				{
					Error = "claimId: " + Error;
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
			if (const FJson* Value = Json.Find("rewardRef"))
			{
				if (!Read(*Value, Result.RewardRef, Error))
				{
					Error = "rewardRef: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ClaimRewardRequest as JSON.
		inline FJson Write(const ClaimRewardRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ClaimId)
			{
				Json.Set("claimId", Write(*Value.ClaimId));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.RewardRef)
			{
				Json.Set("rewardRef", Write(*Value.RewardRef));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a Summary from JSON.
		inline bool Read(const FJson& Json, Summary& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Summary Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Summary as JSON.
		inline FJson Write(const Summary& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a CommunitiesListResponse from JSON.
		inline bool Read(const FJson& Json, CommunitiesListResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunitiesListResponse Result;
			if (const FJson* Value = Json.Find("activeNowCount"))
			{
				if (!Read(*Value, Result.ActiveNowCount, Error))
				{
					Error = "activeNowCount: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("channels"))
			{
				if (!Read(*Value, Result.Channels, Error))
				{
					Error = "channels: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("coverUrl"))
			{
				if (!Read(*Value, Result.CoverUrl, Error))
				{
					Error = "coverUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("iconUrl"))
			{
				if (!Read(*Value, Result.IconUrl, Error))
				{
					Error = "iconUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isOfficial"))
			{
				if (!Read(*Value, Result.IsOfficial, Error))
				{
					Error = "isOfficial: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinPolicy"))
			{
				if (!Read(*Value, Result.JoinPolicy, Error))
				{
					Error = "joinPolicy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("lastActiveAt"))
			{
				if (!Read(*Value, Result.LastActiveAt, Error))
				{
					Error = "lastActiveAt: " + Error;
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
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("owner"))
			{
				if (!Read(*Value, Result.Owner, Error))
				{
					Error = "owner: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("ownerId"))
			{
				if (!Read(*Value, Result.OwnerId, Error))
				{
					Error = "ownerId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("ownerType"))
			{
				if (!Read(*Value, Result.OwnerType, Error))
				{
					Error = "ownerType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunitiesListResponse as JSON.
		inline FJson Write(const CommunitiesListResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ActiveNowCount)
			{
				Json.Set("activeNowCount", Write(*Value.ActiveNowCount));
			}
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.Channels)
			{
				Json.Set("channels", Write(*Value.Channels));
			}
			if (Value.CoverUrl)
			{
				Json.Set("coverUrl", Write(*Value.CoverUrl));
			}
			if (Value.IconUrl)
			{
				Json.Set("iconUrl", Write(*Value.IconUrl));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsOfficial)
			{
				Json.Set("isOfficial", Write(*Value.IsOfficial));
			}
			if (Value.JoinPolicy)
			{
				Json.Set("joinPolicy", Write(*Value.JoinPolicy));
			}
			if (Value.LastActiveAt)
			{
				Json.Set("lastActiveAt", Write(*Value.LastActiveAt));
			}
			if (Value.MemberCount)
			{
				Json.Set("memberCount", Write(*Value.MemberCount));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Owner)
			{
				Json.Set("owner", Write(*Value.Owner));
			}
			if (Value.OwnerId)
			{
				Json.Set("ownerId", Write(*Value.OwnerId));
			}
			if (Value.OwnerType)
			{
				Json.Set("ownerType", Write(*Value.OwnerType));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a CommunityGroupMembersPage from JSON.
		inline bool Read(const FJson& Json, CommunityGroupMembersPage& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunityGroupMembersPage Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("members"))
			{
				if (!Read(*Value, Result.Members, Error))
				{
					Error = "members: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("nextCursor"))
			{
				if (!Read(*Value, Result.NextCursor, Error))
				{
					Error = "nextCursor: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunityGroupMembersPage as JSON.
		inline FJson Write(const CommunityGroupMembersPage& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			if (Value.Members)
			{
				Json.Set("members", Write(*Value.Members));
			}
			if (Value.NextCursor)
			{
				Json.Set("nextCursor", Write(*Value.NextCursor));
			}
			return Json;
		}

		/// Reads a Emoji from JSON.
		inline bool Read(const FJson& Json, Emoji& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Emoji Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("imageUrl"))
			{
				if (!Read(*Value, Result.ImageUrl, Error))
				{
					Error = "imageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Emoji as JSON.
		inline FJson Write(const Emoji& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ImageUrl)
			{
				Json.Set("imageUrl", Write(*Value.ImageUrl));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a CommunityGroupSummary from JSON.
		inline bool Read(const FJson& Json, CommunityGroupSummary& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunityGroupSummary Result;
			if (const FJson* Value = Json.Find("color"))
			{
				if (!Read(*Value, Result.Color, Error))
				{
					Error = "color: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("icon"))
			{
				if (!Read(*Value, Result.Icon, Error))
				{
					Error = "icon: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunityGroupSummary as JSON.
		inline FJson Write(const CommunityGroupSummary& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Color)
			{
				Json.Set("color", Write(*Value.Color));
			}
			if (Value.Icon)
			{
				Json.Set("icon", Write(*Value.Icon));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a CommunityJoinRequest from JSON.
		inline bool Read(const FJson& Json, CommunityJoinRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunityJoinRequest Result;
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("user"))
			{
				if (!Read(*Value, Result.User, Error))
				{
					Error = "user: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunityJoinRequest as JSON.
		inline FJson Write(const CommunityJoinRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.User)
			{
				Json.Set("user", Write(*Value.User));
			}
			return Json;
		}

		/// Reads a CommunityJoinRequestsPage from JSON.
		inline bool Read(const FJson& Json, CommunityJoinRequestsPage& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunityJoinRequestsPage Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("nextCursor"))
			{
				if (!Read(*Value, Result.NextCursor, Error))
				{
					Error = "nextCursor: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("requests"))
			{
				if (!Read(*Value, Result.Requests, Error))
				{
					Error = "requests: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunityJoinRequestsPage as JSON.
		inline FJson Write(const CommunityJoinRequestsPage& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			if (Value.NextCursor)
			{
				Json.Set("nextCursor", Write(*Value.NextCursor));
			}
			if (Value.Requests)
			{
				Json.Set("requests", Write(*Value.Requests));
			}
			return Json;
		}

		/// Reads a Status from JSON.
		inline bool Read(const FJson& Json, Status& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Status Result;
			if (const FJson* Value = Json.Find("emoji"))
			{
				if (!Read(*Value, Result.Emoji, Error))
				{
					Error = "emoji: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("text"))
			{
				if (!Read(*Value, Result.Text, Error))
				{
					Error = "text: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Status as JSON.
		inline FJson Write(const Status& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Emoji)
			{
				Json.Set("emoji", Write(*Value.Emoji));
			}
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.Text)
			{
				Json.Set("text", Write(*Value.Text));
			}
			return Json;
		}

		/// Reads a PresenceMessage from JSON.
		inline bool Read(const FJson& Json, PresenceMessage& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PresenceMessage Result;
			if (const FJson* Value = Json.Find("availability"))
			{
				if (!Read(*Value, Result.Availability, Error))
				{
					Error = "availability: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PresenceMessage as JSON.
		inline FJson Write(const PresenceMessage& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Availability)
			{
				Json.Set("availability", Write(*Value.Availability));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			if (Value.UserId)
			{
				Json.Set("userId", Write(*Value.UserId));
			}
			return Json;
		}

		/// Reads a CommunityRoleSummary from JSON.
		inline bool Read(const FJson& Json, CommunityRoleSummary& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunityRoleSummary Result;
			if (const FJson* Value = Json.Find("color"))
			{
				if (!Read(*Value, Result.Color, Error))
				{
					Error = "color: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("icon"))
			{
				if (!Read(*Value, Result.Icon, Error))
				{
					Error = "icon: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunityRoleSummary as JSON.
		inline FJson Write(const CommunityRoleSummary& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Color)
			{
				Json.Set("color", Write(*Value.Color));
			}
			if (Value.Icon)
			{
				Json.Set("icon", Write(*Value.Icon));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a ListCommunityMembersResponse from JSON.
		inline bool Read(const FJson& Json, ListCommunityMembersResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ListCommunityMembersResponse Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("groups"))
			{
				if (!Read(*Value, Result.Groups, Error))
				{
					Error = "groups: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinedAt"))
			{
				if (!Read(*Value, Result.JoinedAt, Error))
				{
					Error = "joinedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("presence"))
			{
				if (!Read(*Value, Result.Presence, Error))
				{
					Error = "presence: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("roles"))
			{
				if (!Read(*Value, Result.Roles, Error))
				{
					Error = "roles: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ListCommunityMembersResponse as JSON.
		inline FJson Write(const ListCommunityMembersResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Groups)
			{
				Json.Set("groups", Write(*Value.Groups));
			}
			if (Value.JoinedAt)
			{
				Json.Set("joinedAt", Write(*Value.JoinedAt));
			}
			if (Value.Presence)
			{
				Json.Set("presence", Write(*Value.Presence));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Roles)
			{
				Json.Set("roles", Write(*Value.Roles));
			}
			if (Value.UserId)
			{
				Json.Set("userId", Write(*Value.UserId));
			}
			return Json;
		}

		/// Reads a CommunityMembersPage from JSON.
		inline bool Read(const FJson& Json, CommunityMembersPage& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunityMembersPage Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("members"))
			{
				if (!Read(*Value, Result.Members, Error))
				{
					Error = "members: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("nextCursor"))
			{
				if (!Read(*Value, Result.NextCursor, Error))
				{
					Error = "nextCursor: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunityMembersPage as JSON.
		inline FJson Write(const CommunityMembersPage& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			if (Value.Members)
			{
				Json.Set("members", Write(*Value.Members));
			}
			if (Value.NextCursor)
			{
				Json.Set("nextCursor", Write(*Value.NextCursor));
			}
			return Json;
		}

		/// Reads a CommunityReportRequest from JSON.
		inline bool Read(const FJson& Json, CommunityReportRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunityReportRequest Result;
			if (const FJson* Value = Json.Find("details"))
			{
				if (!Read(*Value, Result.Details, Error))
				{
					Error = "details: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunityReportRequest as JSON.
		inline FJson Write(const CommunityReportRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Details)
			{
				Json.Set("details", Write(*Value.Details));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			return Json;
		}

		/// Reads a CommunityResponse from JSON.
		inline bool Read(const FJson& Json, CommunityResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunityResponse Result;
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("coverUrl"))
			{
				if (!Read(*Value, Result.CoverUrl, Error))
				{
					Error = "coverUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("iconUrl"))
			{
				if (!Read(*Value, Result.IconUrl, Error))
				{
					Error = "iconUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isOfficial"))
			{
				if (!Read(*Value, Result.IsOfficial, Error))
				{
					Error = "isOfficial: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinPolicy"))
			{
				if (!Read(*Value, Result.JoinPolicy, Error))
				{
					Error = "joinPolicy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("ownerUserId"))
			{
				if (!Read(*Value, Result.OwnerUserId, Error))
				{
					Error = "ownerUserId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunityResponse as JSON.
		inline FJson Write(const CommunityResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.CoverUrl)
			{
				Json.Set("coverUrl", Write(*Value.CoverUrl));
			}
			if (Value.IconUrl)
			{
				Json.Set("iconUrl", Write(*Value.IconUrl));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsOfficial)
			{
				Json.Set("isOfficial", Write(*Value.IsOfficial));
			}
			if (Value.JoinPolicy)
			{
				Json.Set("joinPolicy", Write(*Value.JoinPolicy));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.OwnerUserId)
			{
				Json.Set("ownerUserId", Write(*Value.OwnerUserId));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a CommunityStatsResponse from JSON.
		inline bool Read(const FJson& Json, CommunityStatsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CommunityStatsResponse Result;
			if (const FJson* Value = Json.Find("lastActiveAt"))
			{
				if (!Read(*Value, Result.LastActiveAt, Error))
				{
					Error = "lastActiveAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("messagesPerDay"))
			{
				if (!Read(*Value, Result.MessagesPerDay, Error))
				{
					Error = "messagesPerDay: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("previousMessagesPerDay"))
			{
				if (!Read(*Value, Result.PreviousMessagesPerDay, Error))
				{
					Error = "previousMessagesPerDay: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("reportsCount"))
			{
				if (!Read(*Value, Result.ReportsCount, Error))
				{
					Error = "reportsCount: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CommunityStatsResponse as JSON.
		inline FJson Write(const CommunityStatsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.LastActiveAt)
			{
				Json.Set("lastActiveAt", Write(*Value.LastActiveAt));
			}
			if (Value.MessagesPerDay)
			{
				Json.Set("messagesPerDay", Write(*Value.MessagesPerDay));
			}
			if (Value.PreviousMessagesPerDay)
			{
				Json.Set("previousMessagesPerDay", Write(*Value.PreviousMessagesPerDay));
			}
			if (Value.ReportsCount)
			{
				Json.Set("reportsCount", Write(*Value.ReportsCount));
			}
			return Json;
		}

		/// Reads a CompleteCommunityImageRequest from JSON.
		inline bool Read(const FJson& Json, CompleteCommunityImageRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CompleteCommunityImageRequest Result;
			if (const FJson* Value = Json.Find("imageId"))
			{
				if (!Read(*Value, Result.ImageId, Error))
				{
					Error = "imageId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CompleteCommunityImageRequest as JSON.
		inline FJson Write(const CompleteCommunityImageRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ImageId)
			{
				Json.Set("imageId", Write(*Value.ImageId));
			}
			return Json;
		}

		/// Reads a CompleteUserImageRequest from JSON.
		inline bool Read(const FJson& Json, CompleteUserImageRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CompleteUserImageRequest Result;
			if (const FJson* Value = Json.Find("imageId"))
			{
				if (!Read(*Value, Result.ImageId, Error))
				{
					Error = "imageId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CompleteUserImageRequest as JSON.
		inline FJson Write(const CompleteUserImageRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ImageId)
			{
				Json.Set("imageId", Write(*Value.ImageId));
			}
			return Json;
		}

		/// Reads a ConfirmForgotPasswordRequest from JSON.
		inline bool Read(const FJson& Json, ConfirmForgotPasswordRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ConfirmForgotPasswordRequest Result;
			if (const FJson* Value = Json.Find("confirmationCode"))
			{
				if (!Read(*Value, Result.ConfirmationCode, Error))
				{
					Error = "confirmationCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("newPassword"))
			{
				if (!Read(*Value, Result.NewPassword, Error))
				{
					Error = "newPassword: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ConfirmForgotPasswordRequest as JSON.
		inline FJson Write(const ConfirmForgotPasswordRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ConfirmationCode)
			{
				Json.Set("confirmationCode", Write(*Value.ConfirmationCode));
			}
			if (Value.NewPassword)
			{
				Json.Set("newPassword", Write(*Value.NewPassword));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a ConfirmReenableRequest from JSON.
		inline bool Read(const FJson& Json, ConfirmReenableRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ConfirmReenableRequest Result;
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
			if (const FJson* Value = Json.Find("ticket"))
			{
				if (!Read(*Value, Result.Ticket, Error))
				{
					Error = "ticket: " + Error;
					return false;
				}
			}
			else
			{
				Error = "ticket: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ConfirmReenableRequest as JSON.
		inline FJson Write(const ConfirmReenableRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("code", Write(Value.Code));
			Json.Set("ticket", Write(Value.Ticket));
			return Json;
		}

		/// Reads a ConfirmValidationCodeRequest from JSON.
		inline bool Read(const FJson& Json, ConfirmValidationCodeRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ConfirmValidationCodeRequest Result;
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("secret"))
			{
				if (!Read(*Value, Result.Secret, Error))
				{
					Error = "secret: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("token"))
			{
				if (!Read(*Value, Result.Token, Error))
				{
					Error = "token: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ConfirmValidationCodeRequest as JSON.
		inline FJson Write(const ConfirmValidationCodeRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Secret)
			{
				Json.Set("secret", Write(*Value.Secret));
			}
			if (Value.Token)
			{
				Json.Set("token", Write(*Value.Token));
			}
			return Json;
		}

		/// Reads a ConnectIDVerificationRequest from JSON.
		inline bool Read(const FJson& Json, ConnectIDVerificationRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ConnectIDVerificationRequest Result;
			if (const FJson* Value = Json.Find("criteria"))
			{
				if (!Read(*Value, Result.Criteria, Error))
				{
					Error = "criteria: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subjectEmail"))
			{
				if (!Read(*Value, Result.SubjectEmail, Error))
				{
					Error = "subjectEmail: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ConnectIDVerificationRequest as JSON.
		inline FJson Write(const ConnectIDVerificationRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Criteria)
			{
				Json.Set("criteria", Write(*Value.Criteria));
			}
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			if (Value.SubjectEmail)
			{
				Json.Set("subjectEmail", Write(*Value.SubjectEmail));
			}
			return Json;
		}

		/// Reads a ConsumeItemResponse from JSON.
		inline bool Read(const FJson& Json, ConsumeItemResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ConsumeItemResponse Result;
			if (const FJson* Value = Json.Find("eventId"))
			{
				if (!Read(*Value, Result.EventId, Error))
				{
					Error = "eventId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("itemRef"))
			{
				if (!Read(*Value, Result.ItemRef, Error))
				{
					Error = "itemRef: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("remaining"))
			{
				if (!Read(*Value, Result.Remaining, Error))
				{
					Error = "remaining: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("revision"))
			{
				if (!Read(*Value, Result.Revision, Error))
				{
					Error = "revision: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ConsumeItemResponse as JSON.
		inline FJson Write(const ConsumeItemResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.EventId)
			{
				Json.Set("eventId", Write(*Value.EventId));
			}
			if (Value.ItemRef)
			{
				Json.Set("itemRef", Write(*Value.ItemRef));
			}
			if (Value.Remaining)
			{
				Json.Set("remaining", Write(*Value.Remaining));
			}
			if (Value.Revision)
			{
				Json.Set("revision", Write(*Value.Revision));
			}
			return Json;
		}

		/// Reads a CreateChannelRequest from JSON.
		inline bool Read(const FJson& Json, CreateChannelRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateChannelRequest Result;
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("position"))
			{
				if (!Read(*Value, Result.Position, Error))
				{
					Error = "position: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateChannelRequest as JSON.
		inline FJson Write(const CreateChannelRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Category)
			{
				Json.Set("category", Write(*Value.Category));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Position)
			{
				Json.Set("position", Write(*Value.Position));
			}
			return Json;
		}

		/// Reads a CreateChannelRow from JSON.
		inline bool Read(const FJson& Json, CreateChannelRow& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateChannelRow Result;
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("channelType"))
			{
				if (!Read(*Value, Result.ChannelType, Error))
				{
					Error = "channelType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("createdByUserId"))
			{
				if (!Read(*Value, Result.CreatedByUserId, Error))
				{
					Error = "createdByUserId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("position"))
			{
				if (!Read(*Value, Result.Position, Error))
				{
					Error = "position: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateChannelRow as JSON.
		inline FJson Write(const CreateChannelRow& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Category)
			{
				Json.Set("category", Write(*Value.Category));
			}
			if (Value.ChannelType)
			{
				Json.Set("channelType", Write(*Value.ChannelType));
			}
			if (Value.CreatedByUserId)
			{
				Json.Set("createdByUserId", Write(*Value.CreatedByUserId));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Position)
			{
				Json.Set("position", Write(*Value.Position));
			}
			return Json;
		}

		/// Reads a CreateCommunityImageRequest from JSON.
		inline bool Read(const FJson& Json, CreateCommunityImageRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateCommunityImageRequest Result;
			if (const FJson* Value = Json.Find("contentType"))
			{
				if (!Read(*Value, Result.ContentType, Error))
				{
					Error = "contentType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("fileExt"))
			{
				if (!Read(*Value, Result.FileExt, Error))
				{
					Error = "fileExt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("imageType"))
			{
				if (!Read(*Value, Result.ImageType, Error))
				{
					Error = "imageType: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateCommunityImageRequest as JSON.
		inline FJson Write(const CreateCommunityImageRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ContentType)
			{
				Json.Set("contentType", Write(*Value.ContentType));
			}
			if (Value.FileExt)
			{
				Json.Set("fileExt", Write(*Value.FileExt));
			}
			if (Value.ImageType)
			{
				Json.Set("imageType", Write(*Value.ImageType));
			}
			return Json;
		}

		/// Reads a CreateCommunityInviteRequest from JSON.
		inline bool Read(const FJson& Json, CreateCommunityInviteRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateCommunityInviteRequest Result;
			if (const FJson* Value = Json.Find("assignedRoles"))
			{
				if (!Read(*Value, Result.AssignedRoles, Error))
				{
					Error = "assignedRoles: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("targetUserId"))
			{
				if (!Read(*Value, Result.TargetUserId, Error))
				{
					Error = "targetUserId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("usesAllowed"))
			{
				if (!Read(*Value, Result.UsesAllowed, Error))
				{
					Error = "usesAllowed: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateCommunityInviteRequest as JSON.
		inline FJson Write(const CreateCommunityInviteRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AssignedRoles)
			{
				Json.Set("assignedRoles", Write(*Value.AssignedRoles));
			}
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.TargetUserId)
			{
				Json.Set("targetUserId", Write(*Value.TargetUserId));
			}
			if (Value.UsesAllowed)
			{
				Json.Set("usesAllowed", Write(*Value.UsesAllowed));
			}
			return Json;
		}

		/// Reads a CreateCommunityRequest from JSON.
		inline bool Read(const FJson& Json, CreateCommunityRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateCommunityRequest Result;
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinPolicy"))
			{
				if (!Read(*Value, Result.JoinPolicy, Error))
				{
					Error = "joinPolicy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateCommunityRequest as JSON.
		inline FJson Write(const CreateCommunityRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.JoinPolicy)
			{
				Json.Set("joinPolicy", Write(*Value.JoinPolicy));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			Json.Set("visibility", Write(Value.Visibility));
			return Json;
		}

		/// Reads a CreateGroupRequest from JSON.
		inline bool Read(const FJson& Json, CreateGroupRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateGroupRequest Result;
			if (const FJson* Value = Json.Find("color"))
			{
				if (!Read(*Value, Result.Color, Error))
				{
					Error = "color: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("icon"))
			{
				if (!Read(*Value, Result.Icon, Error))
				{
					Error = "icon: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateGroupRequest as JSON.
		inline FJson Write(const CreateGroupRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Color)
			{
				Json.Set("color", Write(*Value.Color));
			}
			if (Value.Icon)
			{
				Json.Set("icon", Write(*Value.Icon));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a CreateHandoffRequest from JSON.
		inline bool Read(const FJson& Json, CreateHandoffRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateHandoffRequest Result;
			if (const FJson* Value = Json.Find("codeChallenge"))
			{
				if (!Read(*Value, Result.CodeChallenge, Error))
				{
					Error = "codeChallenge: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("codeChallengeMethod"))
			{
				if (!Read(*Value, Result.CodeChallengeMethod, Error))
				{
					Error = "codeChallengeMethod: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("environmentId"))
			{
				if (!Read(*Value, Result.EnvironmentId, Error))
				{
					Error = "environmentId: " + Error;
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
			if (const FJson* Value = Json.Find("redirectUri"))
			{
				if (!Read(*Value, Result.RedirectUri, Error))
				{
					Error = "redirectUri: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateHandoffRequest as JSON.
		inline FJson Write(const CreateHandoffRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.CodeChallenge)
			{
				Json.Set("codeChallenge", Write(*Value.CodeChallenge));
			}
			if (Value.CodeChallengeMethod)
			{
				Json.Set("codeChallengeMethod", Write(*Value.CodeChallengeMethod));
			}
			if (Value.EnvironmentId)
			{
				Json.Set("environmentId", Write(*Value.EnvironmentId));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.RedirectUri)
			{
				Json.Set("redirectUri", Write(*Value.RedirectUri));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			return Json;
		}

		/// Reads a CreateHandoffResponse from JSON.
		inline bool Read(const FJson& Json, CreateHandoffResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateHandoffResponse Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("redirectUri"))
			{
				if (!Read(*Value, Result.RedirectUri, Error))
				{
					Error = "redirectUri: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateHandoffResponse as JSON.
		inline FJson Write(const CreateHandoffResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.RedirectUri)
			{
				Json.Set("redirectUri", Write(*Value.RedirectUri));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			return Json;
		}

		/// Reads a CreateImageItemResponse from JSON.
		inline bool Read(const FJson& Json, CreateImageItemResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateImageItemResponse Result;
			if (const FJson* Value = Json.Find("contentDisposition"))
			{
				if (!Read(*Value, Result.ContentDisposition, Error))
				{
					Error = "contentDisposition: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("contentType"))
			{
				if (!Read(*Value, Result.ContentType, Error))
				{
					Error = "contentType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("fileName"))
			{
				if (!Read(*Value, Result.FileName, Error))
				{
					Error = "fileName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("presignedUrl"))
			{
				if (!Read(*Value, Result.PresignedUrl, Error))
				{
					Error = "presignedUrl: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateImageItemResponse as JSON.
		inline FJson Write(const CreateImageItemResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ContentDisposition)
			{
				Json.Set("contentDisposition", Write(*Value.ContentDisposition));
			}
			if (Value.ContentType)
			{
				Json.Set("contentType", Write(*Value.ContentType));
			}
			if (Value.FileName)
			{
				Json.Set("fileName", Write(*Value.FileName));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.PresignedUrl)
			{
				Json.Set("presignedUrl", Write(*Value.PresignedUrl));
			}
			return Json;
		}

		/// Reads a CreateRequest from JSON.
		inline bool Read(const FJson& Json, CreateRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateRequest Result;
			if (const FJson* Value = Json.Find("admissionId"))
			{
				if (!Read(*Value, Result.AdmissionId, Error))
				{
					Error = "admissionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("allowMixedAges"))
			{
				if (!Read(*Value, Result.AllowMixedAges, Error))
				{
					Error = "allowMixedAges: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("connectionId"))
			{
				if (!Read(*Value, Result.ConnectionId, Error))
				{
					Error = "connectionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinPayload"))
			{
				if (!Read(*Value, Result.JoinPayload, Error))
				{
					Error = "joinPayload: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("maxMembers"))
			{
				if (!Read(*Value, Result.MaxMembers, Error))
				{
					Error = "maxMembers: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("metadata"))
			{
				if (!Read(*Value, Result.Metadata, Error))
				{
					Error = "metadata: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("requireRelay"))
			{
				if (!Read(*Value, Result.RequireRelay, Error))
				{
					Error = "requireRelay: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("resumeToken"))
			{
				if (!Read(*Value, Result.ResumeToken, Error))
				{
					Error = "resumeToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateRequest as JSON.
		inline FJson Write(const CreateRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AdmissionId)
			{
				Json.Set("admissionId", Write(*Value.AdmissionId));
			}
			if (Value.AllowMixedAges)
			{
				Json.Set("allowMixedAges", Write(*Value.AllowMixedAges));
			}
			if (Value.ConnectionId)
			{
				Json.Set("connectionId", Write(*Value.ConnectionId));
			}
			if (Value.JoinPayload)
			{
				Json.Set("joinPayload", Write(*Value.JoinPayload));
			}
			if (Value.MaxMembers)
			{
				Json.Set("maxMembers", Write(*Value.MaxMembers));
			}
			if (Value.Metadata)
			{
				Json.Set("metadata", Write(*Value.Metadata));
			}
			if (Value.RequireRelay)
			{
				Json.Set("requireRelay", Write(*Value.RequireRelay));
			}
			if (Value.ResumeToken)
			{
				Json.Set("resumeToken", Write(*Value.ResumeToken));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a CreateResponse from JSON.
		inline bool Read(const FJson& Json, CreateResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateResponse Result;
			if (const FJson* Value = Json.Find("chatChannelId"))
			{
				if (!Read(*Value, Result.ChatChannelId, Error))
				{
					Error = "chatChannelId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinCode"))
			{
				if (!Read(*Value, Result.JoinCode, Error))
				{
					Error = "joinCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("participationId"))
			{
				if (!Read(*Value, Result.ParticipationId, Error))
				{
					Error = "participationId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("relayPolicy"))
			{
				if (!Read(*Value, Result.RelayPolicy, Error))
				{
					Error = "relayPolicy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateResponse as JSON.
		inline FJson Write(const CreateResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChatChannelId)
			{
				Json.Set("chatChannelId", Write(*Value.ChatChannelId));
			}
			if (Value.JoinCode)
			{
				Json.Set("joinCode", Write(*Value.JoinCode));
			}
			if (Value.ParticipationId)
			{
				Json.Set("participationId", Write(*Value.ParticipationId));
			}
			if (Value.RelayPolicy)
			{
				Json.Set("relayPolicy", Write(*Value.RelayPolicy));
			}
			if (Value.SessionId)
			{
				Json.Set("sessionId", Write(*Value.SessionId));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			return Json;
		}

		/// Reads a CreateRoleRequest from JSON.
		inline bool Read(const FJson& Json, CreateRoleRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateRoleRequest Result;
			if (const FJson* Value = Json.Find("color"))
			{
				if (!Read(*Value, Result.Color, Error))
				{
					Error = "color: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("icon"))
			{
				if (!Read(*Value, Result.Icon, Error))
				{
					Error = "icon: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permissions"))
			{
				if (!Read(*Value, Result.Permissions, Error))
				{
					Error = "permissions: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateRoleRequest as JSON.
		inline FJson Write(const CreateRoleRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Color)
			{
				Json.Set("color", Write(*Value.Color));
			}
			if (Value.Icon)
			{
				Json.Set("icon", Write(*Value.Icon));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Permissions)
			{
				Json.Set("permissions", Write(*Value.Permissions));
			}
			return Json;
		}

		/// Reads a CreateUserImageRequest from JSON.
		inline bool Read(const FJson& Json, CreateUserImageRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateUserImageRequest Result;
			if (const FJson* Value = Json.Find("contentType"))
			{
				if (!Read(*Value, Result.ContentType, Error))
				{
					Error = "contentType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("fileExt"))
			{
				if (!Read(*Value, Result.FileExt, Error))
				{
					Error = "fileExt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("imageType"))
			{
				if (!Read(*Value, Result.ImageType, Error))
				{
					Error = "imageType: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreateUserImageRequest as JSON.
		inline FJson Write(const CreateUserImageRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ContentType)
			{
				Json.Set("contentType", Write(*Value.ContentType));
			}
			if (Value.FileExt)
			{
				Json.Set("fileExt", Write(*Value.FileExt));
			}
			if (Value.ImageType)
			{
				Json.Set("imageType", Write(*Value.ImageType));
			}
			return Json;
		}

		/// Reads a CreditCardVerificationRequest from JSON.
		inline bool Read(const FJson& Json, CreditCardVerificationRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreditCardVerificationRequest Result;
			if (const FJson* Value = Json.Find("criteria"))
			{
				if (!Read(*Value, Result.Criteria, Error))
				{
					Error = "criteria: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subjectEmail"))
			{
				if (!Read(*Value, Result.SubjectEmail, Error))
				{
					Error = "subjectEmail: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CreditCardVerificationRequest as JSON.
		inline FJson Write(const CreditCardVerificationRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Criteria)
			{
				Json.Set("criteria", Write(*Value.Criteria));
			}
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			if (Value.SubjectEmail)
			{
				Json.Set("subjectEmail", Write(*Value.SubjectEmail));
			}
			return Json;
		}

		/// Reads a DocumentState from JSON.
		inline bool Read(const FJson& Json, DocumentState& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DocumentState Result;
			if (const FJson* Value = Json.Find("accepted"))
			{
				if (!Read(*Value, Result.Accepted, Error))
				{
					Error = "accepted: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("acceptedVersion"))
			{
				if (!Read(*Value, Result.AcceptedVersion, Error))
				{
					Error = "acceptedVersion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("currentVersion"))
			{
				if (!Read(*Value, Result.CurrentVersion, Error))
				{
					Error = "currentVersion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DocumentState as JSON.
		inline FJson Write(const DocumentState& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Accepted)
			{
				Json.Set("accepted", Write(*Value.Accepted));
			}
			if (Value.AcceptedVersion)
			{
				Json.Set("acceptedVersion", Write(*Value.AcceptedVersion));
			}
			if (Value.CurrentVersion)
			{
				Json.Set("currentVersion", Write(*Value.CurrentVersion));
			}
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			return Json;
		}

		/// Reads a Standing from JSON.
		inline bool Read(const FJson& Json, Standing& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Standing Result;
			if (const FJson* Value = Json.Find("dev"))
			{
				if (!Read(*Value, Result.Dev, Error))
				{
					Error = "dev: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("privacy"))
			{
				if (!Read(*Value, Result.Privacy, Error))
				{
					Error = "privacy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("user"))
			{
				if (!Read(*Value, Result.User, Error))
				{
					Error = "user: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Standing as JSON.
		inline FJson Write(const Standing& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Dev)
			{
				Json.Set("dev", Write(*Value.Dev));
			}
			if (Value.Privacy)
			{
				Json.Set("privacy", Write(*Value.Privacy));
			}
			if (Value.User)
			{
				Json.Set("user", Write(*Value.User));
			}
			return Json;
		}

		/// Reads a CurrentUserSessionResponse from JSON.
		inline bool Read(const FJson& Json, CurrentUserSessionResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CurrentUserSessionResponse Result;
			if (const FJson* Value = Json.Find("consentRetryAt"))
			{
				if (!Read(*Value, Result.ConsentRetryAt, Error))
				{
					Error = "consentRetryAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("legal"))
			{
				if (!Read(*Value, Result.Legal, Error))
				{
					Error = "legal: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CurrentUserSessionResponse as JSON.
		inline FJson Write(const CurrentUserSessionResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ConsentRetryAt)
			{
				Json.Set("consentRetryAt", Write(*Value.ConsentRetryAt));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Legal)
			{
				Json.Set("legal", Write(*Value.Legal));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a CustomAgeVerificationRequest from JSON.
		inline bool Read(const FJson& Json, CustomAgeVerificationRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CustomAgeVerificationRequest Result;
			if (const FJson* Value = Json.Find("criteria"))
			{
				if (!Read(*Value, Result.Criteria, Error))
				{
					Error = "criteria: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("scenarioId"))
			{
				if (!Read(*Value, Result.ScenarioId, Error))
				{
					Error = "scenarioId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subject"))
			{
				if (!Read(*Value, Result.Subject, Error))
				{
					Error = "subject: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a CustomAgeVerificationRequest as JSON.
		inline FJson Write(const CustomAgeVerificationRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Criteria)
			{
				Json.Set("criteria", Write(*Value.Criteria));
			}
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			if (Value.ScenarioId)
			{
				Json.Set("scenarioId", Write(*Value.ScenarioId));
			}
			if (Value.Subject)
			{
				Json.Set("subject", Write(*Value.Subject));
			}
			return Json;
		}

		/// Reads a CustomEmoji from JSON.
		inline bool Read(const FJson& Json, CustomEmoji& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CustomEmoji Result;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a CustomEmoji as JSON.
		inline FJson Write(const CustomEmoji& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("imageUrl", Write(Value.ImageUrl));
			Json.Set("name", Write(Value.Name));
			return Json;
		}

		/// Reads a DMMember from JSON.
		inline bool Read(const FJson& Json, DMMember& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DMMember Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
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
			if (const FJson* Value = Json.Find("user"))
			{
				if (!Read(*Value, Result.User, Error))
				{
					Error = "user: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DMMember as JSON.
		inline FJson Write(const DMMember& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.LeftAt)
			{
				Json.Set("leftAt", Write(*Value.LeftAt));
			}
			if (Value.User)
			{
				Json.Set("user", Write(*Value.User));
			}
			return Json;
		}

		/// Reads a DM from JSON.
		inline bool Read(const FJson& Json, DM& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DM Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("friend"))
			{
				if (!Read(*Value, Result.Friend, Error))
				{
					Error = "friend: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("readOnly"))
			{
				if (!Read(*Value, Result.ReadOnly, Error))
				{
					Error = "readOnly: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DM as JSON.
		inline FJson Write(const DM& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChannelId)
			{
				Json.Set("channelId", Write(*Value.ChannelId));
			}
			if (Value.Friend)
			{
				Json.Set("friend", Write(*Value.Friend));
			}
			if (Value.ReadOnly)
			{
				Json.Set("readOnly", Write(*Value.ReadOnly));
			}
			return Json;
		}

		/// Reads a DMListing from JSON.
		inline bool Read(const FJson& Json, DMListing& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DMListing Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("friend"))
			{
				if (!Read(*Value, Result.Friend, Error))
				{
					Error = "friend: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("hasUnread"))
			{
				if (!Read(*Value, Result.HasUnread, Error))
				{
					Error = "hasUnread: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("lastMessageAt"))
			{
				if (!Read(*Value, Result.LastMessageAt, Error))
				{
					Error = "lastMessageAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("readOnly"))
			{
				if (!Read(*Value, Result.ReadOnly, Error))
				{
					Error = "readOnly: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DMListing as JSON.
		inline FJson Write(const DMListing& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChannelId)
			{
				Json.Set("channelId", Write(*Value.ChannelId));
			}
			if (Value.Friend)
			{
				Json.Set("friend", Write(*Value.Friend));
			}
			if (Value.HasUnread)
			{
				Json.Set("hasUnread", Write(*Value.HasUnread));
			}
			if (Value.LastMessageAt)
			{
				Json.Set("lastMessageAt", Write(*Value.LastMessageAt));
			}
			if (Value.ReadOnly)
			{
				Json.Set("readOnly", Write(*Value.ReadOnly));
			}
			return Json;
		}

		/// Reads a DataExportDownloadResponse from JSON.
		inline bool Read(const FJson& Json, DataExportDownloadResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DataExportDownloadResponse Result;
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DataExportDownloadResponse as JSON.
		inline FJson Write(const DataExportDownloadResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			return Json;
		}

		/// Reads a DataExportResponse from JSON.
		inline bool Read(const FJson& Json, DataExportResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DataExportResponse Result;
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("readyAt"))
			{
				if (!Read(*Value, Result.ReadyAt, Error))
				{
					Error = "readyAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("requestedAt"))
			{
				if (!Read(*Value, Result.RequestedAt, Error))
				{
					Error = "requestedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sizeBytes"))
			{
				if (!Read(*Value, Result.SizeBytes, Error))
				{
					Error = "sizeBytes: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DataExportResponse as JSON.
		inline FJson Write(const DataExportResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ReadyAt)
			{
				Json.Set("readyAt", Write(*Value.ReadyAt));
			}
			if (Value.RequestedAt)
			{
				Json.Set("requestedAt", Write(*Value.RequestedAt));
			}
			if (Value.SizeBytes)
			{
				Json.Set("sizeBytes", Write(*Value.SizeBytes));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a DataExportStatusResponse from JSON.
		inline bool Read(const FJson& Json, DataExportStatusResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DataExportStatusResponse Result;
			if (const FJson* Value = Json.Find("downloadable"))
			{
				if (!Read(*Value, Result.Downloadable, Error))
				{
					Error = "downloadable: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("export"))
			{
				if (!Read(*Value, Result.Export, Error))
				{
					Error = "export: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("nextAllowedAt"))
			{
				if (!Read(*Value, Result.NextAllowedAt, Error))
				{
					Error = "nextAllowedAt: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DataExportStatusResponse as JSON.
		inline FJson Write(const DataExportStatusResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Downloadable)
			{
				Json.Set("downloadable", Write(*Value.Downloadable));
			}
			if (Value.Export)
			{
				Json.Set("export", Write(*Value.Export));
			}
			if (Value.NextAllowedAt)
			{
				Json.Set("nextAllowedAt", Write(*Value.NextAllowedAt));
			}
			return Json;
		}

		/// Reads a DataExportTooSoonErrorResponse from JSON.
		inline bool Read(const FJson& Json, DataExportTooSoonErrorResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DataExportTooSoonErrorResponse Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("message"))
			{
				if (!Read(*Value, Result.Message, Error))
				{
					Error = "message: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("nextAllowedAt"))
			{
				if (!Read(*Value, Result.NextAllowedAt, Error))
				{
					Error = "nextAllowedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permission"))
			{
				if (!Read(*Value, Result.Permission, Error))
				{
					Error = "permission: " + Error;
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
			if (const FJson* Value = Json.Find("requestId"))
			{
				if (!Read(*Value, Result.RequestId, Error))
				{
					Error = "requestId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DataExportTooSoonErrorResponse as JSON.
		inline FJson Write(const DataExportTooSoonErrorResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.Message)
			{
				Json.Set("message", Write(*Value.Message));
			}
			if (Value.NextAllowedAt)
			{
				Json.Set("nextAllowedAt", Write(*Value.NextAllowedAt));
			}
			if (Value.Permission)
			{
				Json.Set("permission", Write(*Value.Permission));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			if (Value.RequestId)
			{
				Json.Set("requestId", Write(*Value.RequestId));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a DeclareChatRequest from JSON.
		inline bool Read(const FJson& Json, DeclareChatRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DeclareChatRequest Result;
			if (const FJson* Value = Json.Find("key"))
			{
				if (!Read(*Value, Result.Key, Error))
				{
					Error = "key: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a DeclareChatRequest as JSON.
		inline FJson Write(const DeclareChatRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Key)
			{
				Json.Set("key", Write(*Value.Key));
			}
			if (Value.Kind)
			{
				Json.Set("kind", Write(*Value.Kind));
			}
			if (Value.MemberUserIds)
			{
				Json.Set("memberUserIds", Write(*Value.MemberUserIds));
			}
			return Json;
		}

		/// Reads a DeclareChatResponse from JSON.
		inline bool Read(const FJson& Json, DeclareChatResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DeclareChatResponse Result;
			if (const FJson* Value = Json.Find("chatChannelId"))
			{
				if (!Read(*Value, Result.ChatChannelId, Error))
				{
					Error = "chatChannelId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("key"))
			{
				if (!Read(*Value, Result.Key, Error))
				{
					Error = "key: " + Error;
					return false;
				}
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
			if (const FJson* Value = Json.Find("memberUserIds"))
			{
				if (!Read(*Value, Result.MemberUserIds, Error))
				{
					Error = "memberUserIds: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DeclareChatResponse as JSON.
		inline FJson Write(const DeclareChatResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChatChannelId)
			{
				Json.Set("chatChannelId", Write(*Value.ChatChannelId));
			}
			if (Value.Key)
			{
				Json.Set("key", Write(*Value.Key));
			}
			Json.Set("kind", Write(Value.Kind));
			if (Value.MemberUserIds)
			{
				Json.Set("memberUserIds", Write(*Value.MemberUserIds));
			}
			return Json;
		}

		/// Reads a Definition from JSON.
		inline bool Read(const FJson& Json, Definition& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Definition Result;
			if (const FJson* Value = Json.Find("description"))
			{
				if (!Read(*Value, Result.Description, Error))
				{
					Error = "description: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permission"))
			{
				if (!Read(*Value, Result.Permission, Error))
				{
					Error = "permission: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("scope"))
			{
				if (!Read(*Value, Result.Scope, Error))
				{
					Error = "scope: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Definition as JSON.
		inline FJson Write(const Definition& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Description)
			{
				Json.Set("description", Write(*Value.Description));
			}
			if (Value.Permission)
			{
				Json.Set("permission", Write(*Value.Permission));
			}
			if (Value.Scope)
			{
				Json.Set("scope", Write(*Value.Scope));
			}
			return Json;
		}

		/// Reads a DisableAccountResponse from JSON.
		inline bool Read(const FJson& Json, DisableAccountResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DisableAccountResponse Result;
			if (const FJson* Value = Json.Find("deleteAfter"))
			{
				if (!Read(*Value, Result.DeleteAfter, Error))
				{
					Error = "deleteAfter: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DisableAccountResponse as JSON.
		inline FJson Write(const DisableAccountResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DeleteAfter)
			{
				Json.Set("deleteAfter", Write(*Value.DeleteAfter));
			}
			return Json;
		}

		/// Reads a StudioSuccessor from JSON.
		inline bool Read(const FJson& Json, StudioSuccessor& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StudioSuccessor Result;
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StudioSuccessor as JSON.
		inline FJson Write(const StudioSuccessor& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a StudioOutcome from JSON.
		inline bool Read(const FJson& Json, StudioOutcome& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StudioOutcome Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("newOwner"))
			{
				if (!Read(*Value, Result.NewOwner, Error))
				{
					Error = "newOwner: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("slug"))
			{
				if (!Read(*Value, Result.Slug, Error))
				{
					Error = "slug: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StudioOutcome as JSON.
		inline FJson Write(const StudioOutcome& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.NewOwner)
			{
				Json.Set("newOwner", Write(*Value.NewOwner));
			}
			if (Value.Slug)
			{
				Json.Set("slug", Write(*Value.Slug));
			}
			return Json;
		}

		/// Reads a DisablePreviewResponse from JSON.
		inline bool Read(const FJson& Json, DisablePreviewResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DisablePreviewResponse Result;
			if (const FJson* Value = Json.Find("studios"))
			{
				if (!Read(*Value, Result.Studios, Error))
				{
					Error = "studios: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DisablePreviewResponse as JSON.
		inline FJson Write(const DisablePreviewResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Studios)
			{
				Json.Set("studios", Write(*Value.Studios));
			}
			return Json;
		}

		/// Reads a DocumentResponse from JSON.
		inline bool Read(const FJson& Json, DocumentResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DocumentResponse Result;
			if (const FJson* Value = Json.Find("publishedAt"))
			{
				if (!Read(*Value, Result.PublishedAt, Error))
				{
					Error = "publishedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("version"))
			{
				if (!Read(*Value, Result.Version, Error))
				{
					Error = "version: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a DocumentResponse as JSON.
		inline FJson Write(const DocumentResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.PublishedAt)
			{
				Json.Set("publishedAt", Write(*Value.PublishedAt));
			}
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			if (Value.Version)
			{
				Json.Set("version", Write(*Value.Version));
			}
			return Json;
		}

		/// Reads a EditMessageRequest from JSON.
		inline bool Read(const FJson& Json, EditMessageRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			EditMessageRequest Result;
			if (const FJson* Value = Json.Find("content"))
			{
				if (!Read(*Value, Result.Content, Error))
				{
					Error = "content: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("messageId"))
			{
				if (!Read(*Value, Result.MessageId, Error))
				{
					Error = "messageId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a EditMessageRequest as JSON.
		inline FJson Write(const EditMessageRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Content)
			{
				Json.Set("content", Write(*Value.Content));
			}
			if (Value.MessageId)
			{
				Json.Set("messageId", Write(*Value.MessageId));
			}
			return Json;
		}

		/// Reads a EmailNotifications from JSON.
		inline bool Read(const FJson& Json, EmailNotifications& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			EmailNotifications Result;
			if (const FJson* Value = Json.Find("marketing_opt_in"))
			{
				if (!Read(*Value, Result.MarketingOptIn, Error))
				{
					Error = "marketing_opt_in: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("security_alerts"))
			{
				if (!Read(*Value, Result.SecurityAlerts, Error))
				{
					Error = "security_alerts: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("weekly_active_summary"))
			{
				if (!Read(*Value, Result.WeeklyActiveSummary, Error))
				{
					Error = "weekly_active_summary: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a EmailNotifications as JSON.
		inline FJson Write(const EmailNotifications& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.MarketingOptIn)
			{
				Json.Set("marketing_opt_in", Write(*Value.MarketingOptIn));
			}
			if (Value.SecurityAlerts)
			{
				Json.Set("security_alerts", Write(*Value.SecurityAlerts));
			}
			if (Value.WeeklyActiveSummary)
			{
				Json.Set("weekly_active_summary", Write(*Value.WeeklyActiveSummary));
			}
			return Json;
		}

		/// Reads a EnableFeatureRequest from JSON.
		inline bool Read(const FJson& Json, EnableFeatureRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			EnableFeatureRequest Result;
			if (const FJson* Value = Json.Find("permission"))
			{
				if (!Read(*Value, Result.Permission, Error))
				{
					Error = "permission: " + Error;
					return false;
				}
			}
			else
			{
				Error = "permission: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a EnableFeatureRequest as JSON.
		inline FJson Write(const EnableFeatureRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("permission", Write(Value.Permission));
			return Json;
		}

		/// Reads a EngineSnapshot from JSON.
		inline bool Read(const FJson& Json, EngineSnapshot& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			EngineSnapshot Result;
			if (const FJson* Value = Json.Find("adapter"))
			{
				if (!Read(*Value, Result.Adapter, Error))
				{
					Error = "adapter: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("confidence"))
			{
				if (!Read(*Value, Result.Confidence, Error))
				{
					Error = "confidence: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("matchedIndicators"))
			{
				if (!Read(*Value, Result.MatchedIndicators, Error))
				{
					Error = "matchedIndicators: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("mode"))
			{
				if (!Read(*Value, Result.Mode, Error))
				{
					Error = "mode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("rationale"))
			{
				if (!Read(*Value, Result.Rationale, Error))
				{
					Error = "rationale: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("severity"))
			{
				if (!Read(*Value, Result.Severity, Error))
				{
					Error = "severity: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("signalSummary"))
			{
				if (!Read(*Value, Result.SignalSummary, Error))
				{
					Error = "signalSummary: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("version"))
			{
				if (!Read(*Value, Result.Version, Error))
				{
					Error = "version: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a EngineSnapshot as JSON.
		inline FJson Write(const EngineSnapshot& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Adapter)
			{
				Json.Set("adapter", Write(*Value.Adapter));
			}
			if (Value.Category)
			{
				Json.Set("category", Write(*Value.Category));
			}
			if (Value.Confidence)
			{
				Json.Set("confidence", Write(*Value.Confidence));
			}
			if (Value.MatchedIndicators)
			{
				Json.Set("matchedIndicators", Write(*Value.MatchedIndicators));
			}
			if (Value.Mode)
			{
				Json.Set("mode", Write(*Value.Mode));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Rationale)
			{
				Json.Set("rationale", Write(*Value.Rationale));
			}
			if (Value.Severity)
			{
				Json.Set("severity", Write(*Value.Severity));
			}
			if (Value.SignalSummary)
			{
				Json.Set("signalSummary", Write(*Value.SignalSummary));
			}
			if (Value.Version)
			{
				Json.Set("version", Write(*Value.Version));
			}
			return Json;
		}

		/// Reads a EntityInfo from JSON.
		inline bool Read(const FJson& Json, EntityInfo& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			EntityInfo Result;
			if (const FJson* Value = Json.Find("about"))
			{
				if (!Read(*Value, Result.About, Error))
				{
					Error = "about: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("backgroundImageUrl"))
			{
				if (!Read(*Value, Result.BackgroundImageUrl, Error))
				{
					Error = "backgroundImageUrl: " + Error;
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
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isOfficial"))
			{
				if (!Read(*Value, Result.IsOfficial, Error))
				{
					Error = "isOfficial: " + Error;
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
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a EntityInfo as JSON.
		inline FJson Write(const EntityInfo& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.About)
			{
				Json.Set("about", Write(*Value.About));
			}
			if (Value.BackgroundImageUrl)
			{
				Json.Set("backgroundImageUrl", Write(*Value.BackgroundImageUrl));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsOfficial)
			{
				Json.Set("isOfficial", Write(*Value.IsOfficial));
			}
			if (Value.MemberCount)
			{
				Json.Set("memberCount", Write(*Value.MemberCount));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			return Json;
		}

		/// Reads a ErrorResponse from JSON.
		inline bool Read(const FJson& Json, ErrorResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ErrorResponse Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("message"))
			{
				if (!Read(*Value, Result.Message, Error))
				{
					Error = "message: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permission"))
			{
				if (!Read(*Value, Result.Permission, Error))
				{
					Error = "permission: " + Error;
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
			if (const FJson* Value = Json.Find("requestId"))
			{
				if (!Read(*Value, Result.RequestId, Error))
				{
					Error = "requestId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ErrorResponse as JSON.
		inline FJson Write(const ErrorResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.Message)
			{
				Json.Set("message", Write(*Value.Message));
			}
			if (Value.Permission)
			{
				Json.Set("permission", Write(*Value.Permission));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			if (Value.RequestId)
			{
				Json.Set("requestId", Write(*Value.RequestId));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a GameChatChannel from JSON.
		inline bool Read(const FJson& Json, GameChatChannel& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GameChatChannel Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a GameChatChannel as JSON.
		inline FJson Write(const GameChatChannel& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a GameChatBootstrap from JSON.
		inline bool Read(const FJson& Json, GameChatBootstrap& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GameChatBootstrap Result;
			if (const FJson* Value = Json.Find("channels"))
			{
				if (!Read(*Value, Result.Channels, Error))
				{
					Error = "channels: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("defaultChannelId"))
			{
				if (!Read(*Value, Result.DefaultChannelId, Error))
				{
					Error = "defaultChannelId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a GameChatBootstrap as JSON.
		inline FJson Write(const GameChatBootstrap& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Channels)
			{
				Json.Set("channels", Write(*Value.Channels));
			}
			if (Value.CommunityId)
			{
				Json.Set("communityId", Write(*Value.CommunityId));
			}
			if (Value.DefaultChannelId)
			{
				Json.Set("defaultChannelId", Write(*Value.DefaultChannelId));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			return Json;
		}

		/// Reads a ExchangeHandoffResponse from JSON.
		inline bool Read(const FJson& Json, ExchangeHandoffResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ExchangeHandoffResponse Result;
			if (const FJson* Value = Json.Find("access_token"))
			{
				if (!Read(*Value, Result.AccessToken, Error))
				{
					Error = "access_token: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("chat"))
			{
				if (!Read(*Value, Result.Chat, Error))
				{
					Error = "chat: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("expires_in"))
			{
				if (!Read(*Value, Result.ExpiresIn, Error))
				{
					Error = "expires_in: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("token_type"))
			{
				if (!Read(*Value, Result.TokenType, Error))
				{
					Error = "token_type: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ExchangeHandoffResponse as JSON.
		inline FJson Write(const ExchangeHandoffResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AccessToken)
			{
				Json.Set("access_token", Write(*Value.AccessToken));
			}
			if (Value.Chat)
			{
				Json.Set("chat", Write(*Value.Chat));
			}
			if (Value.ExpiresIn)
			{
				Json.Set("expires_in", Write(*Value.ExpiresIn));
			}
			if (Value.TokenType)
			{
				Json.Set("token_type", Write(*Value.TokenType));
			}
			return Json;
		}

		/// Reads a ExternalLink from JSON.
		inline bool Read(const FJson& Json, ExternalLink& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ExternalLink Result;
			if (const FJson* Value = Json.Find("label"))
			{
				if (!Read(*Value, Result.Label, Error))
				{
					Error = "label: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("link"))
			{
				if (!Read(*Value, Result.Link, Error))
				{
					Error = "link: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ExternalLink as JSON.
		inline FJson Write(const ExternalLink& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Label)
			{
				Json.Set("label", Write(*Value.Label));
			}
			if (Value.Link)
			{
				Json.Set("link", Write(*Value.Link));
			}
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			return Json;
		}

		/// Reads a FacialAgeEstimationRequest from JSON.
		inline bool Read(const FJson& Json, FacialAgeEstimationRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FacialAgeEstimationRequest Result;
			if (const FJson* Value = Json.Find("criteria"))
			{
				if (!Read(*Value, Result.Criteria, Error))
				{
					Error = "criteria: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subjectEmail"))
			{
				if (!Read(*Value, Result.SubjectEmail, Error))
				{
					Error = "subjectEmail: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FacialAgeEstimationRequest as JSON.
		inline FJson Write(const FacialAgeEstimationRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Criteria)
			{
				Json.Set("criteria", Write(*Value.Criteria));
			}
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			if (Value.SubjectEmail)
			{
				Json.Set("subjectEmail", Write(*Value.SubjectEmail));
			}
			return Json;
		}

		/// Reads a FeaturedApp from JSON.
		inline bool Read(const FJson& Json, FeaturedApp& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FeaturedApp Result;
			if (const FJson* Value = Json.Find("art"))
			{
				if (!Read(*Value, Result.Art, Error))
				{
					Error = "art: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("featured"))
			{
				if (!Read(*Value, Result.Featured, Error))
				{
					Error = "featured: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("heroImage"))
			{
				if (!Read(*Value, Result.HeroImage, Error))
				{
					Error = "heroImage: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isEarlyAccess"))
			{
				if (!Read(*Value, Result.IsEarlyAccess, Error))
				{
					Error = "isEarlyAccess: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("publishedAt"))
			{
				if (!Read(*Value, Result.PublishedAt, Error))
				{
					Error = "publishedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("releaseDate"))
			{
				if (!Read(*Value, Result.ReleaseDate, Error))
				{
					Error = "releaseDate: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("releaseKind"))
			{
				if (!Read(*Value, Result.ReleaseKind, Error))
				{
					Error = "releaseKind: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("shortDescription"))
			{
				if (!Read(*Value, Result.ShortDescription, Error))
				{
					Error = "shortDescription: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("tags"))
			{
				if (!Read(*Value, Result.Tags, Error))
				{
					Error = "tags: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FeaturedApp as JSON.
		inline FJson Write(const FeaturedApp& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Art)
			{
				Json.Set("art", Write(*Value.Art));
			}
			if (Value.Featured)
			{
				Json.Set("featured", Write(*Value.Featured));
			}
			if (Value.HeroImage)
			{
				Json.Set("heroImage", Write(*Value.HeroImage));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsEarlyAccess)
			{
				Json.Set("isEarlyAccess", Write(*Value.IsEarlyAccess));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.PublishedAt)
			{
				Json.Set("publishedAt", Write(*Value.PublishedAt));
			}
			if (Value.ReleaseDate)
			{
				Json.Set("releaseDate", Write(*Value.ReleaseDate));
			}
			if (Value.ReleaseKind)
			{
				Json.Set("releaseKind", Write(*Value.ReleaseKind));
			}
			if (Value.ShortDescription)
			{
				Json.Set("shortDescription", Write(*Value.ShortDescription));
			}
			if (Value.Tags)
			{
				Json.Set("tags", Write(*Value.Tags));
			}
			return Json;
		}

		/// Reads a FederatedResultRequest from JSON.
		inline bool Read(const FJson& Json, FederatedResultRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FederatedResultRequest Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("verifier"))
			{
				if (!Read(*Value, Result.Verifier, Error))
				{
					Error = "verifier: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FederatedResultRequest as JSON.
		inline FJson Write(const FederatedResultRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.Verifier)
			{
				Json.Set("verifier", Write(*Value.Verifier));
			}
			return Json;
		}

		/// Reads a FederatedResultResponse from JSON.
		inline bool Read(const FJson& Json, FederatedResultResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FederatedResultResponse Result;
			if (const FJson* Value = Json.Find("accessToken"))
			{
				if (!Read(*Value, Result.AccessToken, Error))
				{
					Error = "accessToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("continuationToken"))
			{
				if (!Read(*Value, Result.ContinuationToken, Error))
				{
					Error = "continuationToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("outcome"))
			{
				if (!Read(*Value, Result.Outcome, Error))
				{
					Error = "outcome: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("provider"))
			{
				if (!Read(*Value, Result.Provider, Error))
				{
					Error = "provider: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("refreshToken"))
			{
				if (!Read(*Value, Result.RefreshToken, Error))
				{
					Error = "refreshToken: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FederatedResultResponse as JSON.
		inline FJson Write(const FederatedResultResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AccessToken)
			{
				Json.Set("accessToken", Write(*Value.AccessToken));
			}
			if (Value.ContinuationToken)
			{
				Json.Set("continuationToken", Write(*Value.ContinuationToken));
			}
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Outcome)
			{
				Json.Set("outcome", Write(*Value.Outcome));
			}
			if (Value.Provider)
			{
				Json.Set("provider", Write(*Value.Provider));
			}
			if (Value.RefreshToken)
			{
				Json.Set("refreshToken", Write(*Value.RefreshToken));
			}
			return Json;
		}

		/// Reads a FeedbackRequest from JSON.
		inline bool Read(const FJson& Json, FeedbackRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FeedbackRequest Result;
			if (const FJson* Value = Json.Find("label"))
			{
				if (!Read(*Value, Result.Label, Error))
				{
					Error = "label: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FeedbackRequest as JSON.
		inline FJson Write(const FeedbackRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Label)
			{
				Json.Set("label", Write(*Value.Label));
			}
			return Json;
		}

		/// Reads a FeedbackResult from JSON.
		inline bool Read(const FJson& Json, FeedbackResult& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FeedbackResult Result;
			if (const FJson* Value = Json.Find("label"))
			{
				if (!Read(*Value, Result.Label, Error))
				{
					Error = "label: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("runId"))
			{
				if (!Read(*Value, Result.RunId, Error))
				{
					Error = "runId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("saved"))
			{
				if (!Read(*Value, Result.Saved, Error))
				{
					Error = "saved: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FeedbackResult as JSON.
		inline FJson Write(const FeedbackResult& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Label)
			{
				Json.Set("label", Write(*Value.Label));
			}
			if (Value.RunId)
			{
				Json.Set("runId", Write(*Value.RunId));
			}
			if (Value.Saved)
			{
				Json.Set("saved", Write(*Value.Saved));
			}
			return Json;
		}

		/// Reads a FeedbackScreenshot from JSON.
		inline bool Read(const FJson& Json, FeedbackScreenshot& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FeedbackScreenshot Result;
			if (const FJson* Value = Json.Find("fileName"))
			{
				if (!Read(*Value, Result.FileName, Error))
				{
					Error = "fileName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("rawContent"))
			{
				if (!Read(*Value, Result.RawContent, Error))
				{
					Error = "rawContent: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FeedbackScreenshot as JSON.
		inline FJson Write(const FeedbackScreenshot& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FileName)
			{
				Json.Set("fileName", Write(*Value.FileName));
			}
			if (Value.RawContent)
			{
				Json.Set("rawContent", Write(*Value.RawContent));
			}
			return Json;
		}

		/// Reads a Reactor from JSON.
		inline bool Read(const FJson& Json, Reactor& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Reactor Result;
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Reactor as JSON.
		inline FJson Write(const Reactor& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			return Json;
		}

		/// Reads a Reaction from JSON.
		inline bool Read(const FJson& Json, Reaction& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Reaction Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("emoji"))
			{
				if (!Read(*Value, Result.Emoji, Error))
				{
					Error = "emoji: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("me"))
			{
				if (!Read(*Value, Result.Me, Error))
				{
					Error = "me: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("users"))
			{
				if (!Read(*Value, Result.Users, Error))
				{
					Error = "users: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Reaction as JSON.
		inline FJson Write(const Reaction& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			if (Value.Emoji)
			{
				Json.Set("emoji", Write(*Value.Emoji));
			}
			if (Value.Me)
			{
				Json.Set("me", Write(*Value.Me));
			}
			if (Value.Users)
			{
				Json.Set("users", Write(*Value.Users));
			}
			return Json;
		}

		/// Reads a MessageResponse from JSON.
		inline bool Read(const FJson& Json, MessageResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			MessageResponse Result;
			if (const FJson* Value = Json.Find("author"))
			{
				if (!Read(*Value, Result.Author, Error))
				{
					Error = "author: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("authorId"))
			{
				if (!Read(*Value, Result.AuthorId, Error))
				{
					Error = "authorId: " + Error;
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
			if (const FJson* Value = Json.Find("customEmoji"))
			{
				if (!Read(*Value, Result.CustomEmoji, Error))
				{
					Error = "customEmoji: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("lastReplyTime"))
			{
				Result.LastReplyTime = Value->Dump();
			}
			if (const FJson* Value = Json.Find("parentMessageId"))
			{
				if (!Read(*Value, Result.ParentMessageId, Error))
				{
					Error = "parentMessageId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("reactions"))
			{
				if (!Read(*Value, Result.Reactions, Error))
				{
					Error = "reactions: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("replyCount"))
			{
				if (!Read(*Value, Result.ReplyCount, Error))
				{
					Error = "replyCount: " + Error;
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
			if (const FJson* Value = Json.Find("userReplyIds"))
			{
				if (!Read(*Value, Result.UserReplyIds, Error))
				{
					Error = "userReplyIds: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a MessageResponse as JSON.
		inline FJson Write(const MessageResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Author)
			{
				Json.Set("author", Write(*Value.Author));
			}
			if (Value.AuthorId)
			{
				Json.Set("authorId", Write(*Value.AuthorId));
			}
			if (Value.ChannelId)
			{
				Json.Set("channelId", Write(*Value.ChannelId));
			}
			if (Value.Content)
			{
				Json.Set("content", Write(*Value.Content));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.CustomEmoji)
			{
				Json.Set("customEmoji", Write(*Value.CustomEmoji));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.LastReplyTime)
			{
				Json.Set("lastReplyTime", Detail::WriteRaw(*Value.LastReplyTime));
			}
			if (Value.ParentMessageId)
			{
				Json.Set("parentMessageId", Write(*Value.ParentMessageId));
			}
			if (Value.Reactions)
			{
				Json.Set("reactions", Write(*Value.Reactions));
			}
			if (Value.ReplyCount)
			{
				Json.Set("replyCount", Write(*Value.ReplyCount));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			if (Value.UserReplyIds)
			{
				Json.Set("userReplyIds", Write(*Value.UserReplyIds));
			}
			return Json;
		}

		/// Reads a FetchMessagesResponse from JSON.
		inline bool Read(const FJson& Json, FetchMessagesResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FetchMessagesResponse Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("messages"))
			{
				if (!Read(*Value, Result.Messages, Error))
				{
					Error = "messages: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("nextCursor"))
			{
				if (!Read(*Value, Result.NextCursor, Error))
				{
					Error = "nextCursor: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FetchMessagesResponse as JSON.
		inline FJson Write(const FetchMessagesResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			if (Value.Messages)
			{
				Json.Set("messages", Write(*Value.Messages));
			}
			if (Value.NextCursor)
			{
				Json.Set("nextCursor", Write(*Value.NextCursor));
			}
			return Json;
		}

		/// Reads a ForgotPasswordRequest from JSON.
		inline bool Read(const FJson& Json, ForgotPasswordRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ForgotPasswordRequest Result;
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ForgotPasswordRequest as JSON.
		inline FJson Write(const ForgotPasswordRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a FriendListing from JSON.
		inline bool Read(const FJson& Json, FriendListing& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FriendListing Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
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
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("favorite"))
			{
				if (!Read(*Value, Result.Favorite, Error))
				{
					Error = "favorite: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("friendId"))
			{
				if (!Read(*Value, Result.FriendId, Error))
				{
					Error = "friendId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("lastSeenAt"))
			{
				if (!Read(*Value, Result.LastSeenAt, Error))
				{
					Error = "lastSeenAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("presence"))
			{
				if (!Read(*Value, Result.Presence, Error))
				{
					Error = "presence: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sortOrder"))
			{
				if (!Read(*Value, Result.SortOrder, Error))
				{
					Error = "sortOrder: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendListing as JSON.
		inline FJson Write(const FriendListing& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Favorite)
			{
				Json.Set("favorite", Write(*Value.Favorite));
			}
			if (Value.FriendId)
			{
				Json.Set("friendId", Write(*Value.FriendId));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.LastSeenAt)
			{
				Json.Set("lastSeenAt", Write(*Value.LastSeenAt));
			}
			if (Value.Presence)
			{
				Json.Set("presence", Write(*Value.Presence));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.SortOrder)
			{
				Json.Set("sortOrder", Write(*Value.SortOrder));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a FriendOptions from JSON.
		inline bool Read(const FJson& Json, FriendOptions& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FriendOptions Result;
			if (const FJson* Value = Json.Find("favorite"))
			{
				if (!Read(*Value, Result.Favorite, Error))
				{
					Error = "favorite: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sortOrder"))
			{
				if (!Read(*Value, Result.SortOrder, Error))
				{
					Error = "sortOrder: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendOptions as JSON.
		inline FJson Write(const FriendOptions& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Favorite)
			{
				Json.Set("favorite", Write(*Value.Favorite));
			}
			if (Value.SortOrder)
			{
				Json.Set("sortOrder", Write(*Value.SortOrder));
			}
			return Json;
		}

		/// Reads a FriendRequest from JSON.
		inline bool Read(const FJson& Json, FriendRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			FriendRequest Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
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
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("friendId"))
			{
				if (!Read(*Value, Result.FriendId, Error))
				{
					Error = "friendId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a FriendRequest as JSON.
		inline FJson Write(const FriendRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.FriendId)
			{
				Json.Set("friendId", Write(*Value.FriendId));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a GameAccessResponse from JSON.
		inline bool Read(const FJson& Json, GameAccessResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GameAccessResponse Result;
			if (const FJson* Value = Json.Find("access"))
			{
				if (!Read(*Value, Result.Access, Error))
				{
					Error = "access: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("basis"))
			{
				if (!Read(*Value, Result.Basis, Error))
				{
					Error = "basis: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permanent"))
			{
				if (!Read(*Value, Result.Permanent, Error))
				{
					Error = "permanent: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("refundHold"))
			{
				if (!Read(*Value, Result.RefundHold, Error))
				{
					Error = "refundHold: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("validTo"))
			{
				if (!Read(*Value, Result.ValidTo, Error))
				{
					Error = "validTo: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a GameAccessResponse as JSON.
		inline FJson Write(const GameAccessResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Access)
			{
				Json.Set("access", Write(*Value.Access));
			}
			if (Value.Basis)
			{
				Json.Set("basis", Write(*Value.Basis));
			}
			if (Value.Permanent)
			{
				Json.Set("permanent", Write(*Value.Permanent));
			}
			if (Value.RefundHold)
			{
				Json.Set("refundHold", Write(*Value.RefundHold));
			}
			if (Value.ValidTo)
			{
				Json.Set("validTo", Write(*Value.ValidTo));
			}
			return Json;
		}

		/// Reads a GameCredentialResponse from JSON.
		inline bool Read(const FJson& Json, GameCredentialResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GameCredentialResponse Result;
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("credentialId"))
			{
				if (!Read(*Value, Result.CredentialId, Error))
				{
					Error = "credentialId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("gameTitle"))
			{
				if (!Read(*Value, Result.GameTitle, Error))
				{
					Error = "gameTitle: " + Error;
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
			if (const FJson* Value = Json.Find("issuedAt"))
			{
				if (!Read(*Value, Result.IssuedAt, Error))
				{
					Error = "issuedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("revokedAt"))
			{
				if (!Read(*Value, Result.RevokedAt, Error))
				{
					Error = "revokedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("signedOutAt"))
			{
				if (!Read(*Value, Result.SignedOutAt, Error))
				{
					Error = "signedOutAt: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a GameCredentialResponse as JSON.
		inline FJson Write(const GameCredentialResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.CredentialId)
			{
				Json.Set("credentialId", Write(*Value.CredentialId));
			}
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.GameTitle)
			{
				Json.Set("gameTitle", Write(*Value.GameTitle));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.IssuedAt)
			{
				Json.Set("issuedAt", Write(*Value.IssuedAt));
			}
			if (Value.RevokedAt)
			{
				Json.Set("revokedAt", Write(*Value.RevokedAt));
			}
			if (Value.SignedOutAt)
			{
				Json.Set("signedOutAt", Write(*Value.SignedOutAt));
			}
			return Json;
		}

		/// Reads a GameCredentialsResponse from JSON.
		inline bool Read(const FJson& Json, GameCredentialsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GameCredentialsResponse Result;
			if (const FJson* Value = Json.Find("items"))
			{
				if (!Read(*Value, Result.Items, Error))
				{
					Error = "items: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a GameCredentialsResponse as JSON.
		inline FJson Write(const GameCredentialsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Items)
			{
				Json.Set("items", Write(*Value.Items));
			}
			return Json;
		}

		/// Reads a GenerateOTPResponse from JSON.
		inline bool Read(const FJson& Json, GenerateOTPResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GenerateOTPResponse Result;
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("otp"))
			{
				if (!Read(*Value, Result.Otp, Error))
				{
					Error = "otp: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a GenerateOTPResponse as JSON.
		inline FJson Write(const GenerateOTPResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.Otp)
			{
				Json.Set("otp", Write(*Value.Otp));
			}
			return Json;
		}

		/// Reads a GlobalChat from JSON.
		inline bool Read(const FJson& Json, GlobalChat& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GlobalChat Result;
			if (const FJson* Value = Json.Find("chatChannelId"))
			{
				if (!Read(*Value, Result.ChatChannelId, Error))
				{
					Error = "chatChannelId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("key"))
			{
				if (!Read(*Value, Result.Key, Error))
				{
					Error = "key: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a GlobalChat as JSON.
		inline FJson Write(const GlobalChat& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChatChannelId)
			{
				Json.Set("chatChannelId", Write(*Value.ChatChannelId));
			}
			if (Value.Key)
			{
				Json.Set("key", Write(*Value.Key));
			}
			return Json;
		}

		/// Reads a GrantItemResponse from JSON.
		inline bool Read(const FJson& Json, GrantItemResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GrantItemResponse Result;
			if (const FJson* Value = Json.Find("eventId"))
			{
				if (!Read(*Value, Result.EventId, Error))
				{
					Error = "eventId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("itemRef"))
			{
				if (!Read(*Value, Result.ItemRef, Error))
				{
					Error = "itemRef: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("quantity"))
			{
				if (!Read(*Value, Result.Quantity, Error))
				{
					Error = "quantity: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("revision"))
			{
				if (!Read(*Value, Result.Revision, Error))
				{
					Error = "revision: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a GrantItemResponse as JSON.
		inline FJson Write(const GrantItemResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.EventId)
			{
				Json.Set("eventId", Write(*Value.EventId));
			}
			if (Value.ItemRef)
			{
				Json.Set("itemRef", Write(*Value.ItemRef));
			}
			if (Value.Quantity)
			{
				Json.Set("quantity", Write(*Value.Quantity));
			}
			if (Value.Revision)
			{
				Json.Set("revision", Write(*Value.Revision));
			}
			return Json;
		}

		/// Reads a GroupResponse from JSON.
		inline bool Read(const FJson& Json, GroupResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GroupResponse Result;
			if (const FJson* Value = Json.Find("color"))
			{
				if (!Read(*Value, Result.Color, Error))
				{
					Error = "color: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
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
			if (const FJson* Value = Json.Find("icon"))
			{
				if (!Read(*Value, Result.Icon, Error))
				{
					Error = "icon: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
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

		/// Writes a GroupResponse as JSON.
		inline FJson Write(const GroupResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Color)
			{
				Json.Set("color", Write(*Value.Color));
			}
			if (Value.CommunityId)
			{
				Json.Set("communityId", Write(*Value.CommunityId));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Icon)
			{
				Json.Set("icon", Write(*Value.Icon));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

		/// Reads a HandoffCredential from JSON.
		inline bool Read(const FJson& Json, HandoffCredential& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			HandoffCredential Result;
			if (const FJson* Value = Json.Find("accessToken"))
			{
				if (!Read(*Value, Result.AccessToken, Error))
				{
					Error = "accessToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("chat"))
			{
				if (!Read(*Value, Result.Chat, Error))
				{
					Error = "chat: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("tokenType"))
			{
				if (!Read(*Value, Result.TokenType, Error))
				{
					Error = "tokenType: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a HandoffCredential as JSON.
		inline FJson Write(const HandoffCredential& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AccessToken)
			{
				Json.Set("accessToken", Write(*Value.AccessToken));
			}
			if (Value.Chat)
			{
				Json.Set("chat", Write(*Value.Chat));
			}
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.TokenType)
			{
				Json.Set("tokenType", Write(*Value.TokenType));
			}
			return Json;
		}

		/// Reads a HandoffEntry from JSON.
		inline bool Read(const FJson& Json, HandoffEntry& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			HandoffEntry Result;
			if (const FJson* Value = Json.Find("completion"))
			{
				if (!Read(*Value, Result.Completion, Error))
				{
					Error = "completion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("environmentId"))
			{
				if (!Read(*Value, Result.EnvironmentId, Error))
				{
					Error = "environmentId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("instructions"))
			{
				if (!Read(*Value, Result.Instructions, Error))
				{
					Error = "instructions: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("instructionsId"))
			{
				if (!Read(*Value, Result.InstructionsId, Error))
				{
					Error = "instructionsId: " + Error;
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
			if (const FJson* Value = Json.Find("redirectUri"))
			{
				if (!Read(*Value, Result.RedirectUri, Error))
				{
					Error = "redirectUri: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a HandoffEntry as JSON.
		inline FJson Write(const HandoffEntry& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Completion)
			{
				Json.Set("completion", Write(*Value.Completion));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.EnvironmentId)
			{
				Json.Set("environmentId", Write(*Value.EnvironmentId));
			}
			if (Value.Instructions)
			{
				Json.Set("instructions", Write(*Value.Instructions));
			}
			if (Value.InstructionsId)
			{
				Json.Set("instructionsId", Write(*Value.InstructionsId));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.RedirectUri)
			{
				Json.Set("redirectUri", Write(*Value.RedirectUri));
			}
			return Json;
		}

		/// Reads a IDVerificationRequest from JSON.
		inline bool Read(const FJson& Json, IDVerificationRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			IDVerificationRequest Result;
			if (const FJson* Value = Json.Find("criteria"))
			{
				if (!Read(*Value, Result.Criteria, Error))
				{
					Error = "criteria: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subjectEmail"))
			{
				if (!Read(*Value, Result.SubjectEmail, Error))
				{
					Error = "subjectEmail: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a IDVerificationRequest as JSON.
		inline FJson Write(const IDVerificationRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Criteria)
			{
				Json.Set("criteria", Write(*Value.Criteria));
			}
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			if (Value.SubjectEmail)
			{
				Json.Set("subjectEmail", Write(*Value.SubjectEmail));
			}
			return Json;
		}

		/// Reads a IngestAnalyticsRequest from JSON.
		inline bool Read(const FJson& Json, IngestAnalyticsRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			IngestAnalyticsRequest Result;
			if (const FJson* Value = Json.Find("context"))
			{
				if (!Read(*Value, Result.Context, Error))
				{
					Error = "context: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("events"))
			{
				if (!Read(*Value, Result.Events, Error))
				{
					Error = "events: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a IngestAnalyticsRequest as JSON.
		inline FJson Write(const IngestAnalyticsRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Context)
			{
				Json.Set("context", Write(*Value.Context));
			}
			if (Value.Events)
			{
				Json.Set("events", Write(*Value.Events));
			}
			return Json;
		}

		/// Reads a IngestAnalyticsResponse from JSON.
		inline bool Read(const FJson& Json, IngestAnalyticsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			IngestAnalyticsResponse Result;
			if (const FJson* Value = Json.Find("accepted"))
			{
				if (!Read(*Value, Result.Accepted, Error))
				{
					Error = "accepted: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("duplicate"))
			{
				if (!Read(*Value, Result.Duplicate, Error))
				{
					Error = "duplicate: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("rejected"))
			{
				if (!Read(*Value, Result.Rejected, Error))
				{
					Error = "rejected: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a IngestAnalyticsResponse as JSON.
		inline FJson Write(const IngestAnalyticsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Accepted)
			{
				Json.Set("accepted", Write(*Value.Accepted));
			}
			if (Value.Duplicate)
			{
				Json.Set("duplicate", Write(*Value.Duplicate));
			}
			if (Value.Rejected)
			{
				Json.Set("rejected", Write(*Value.Rejected));
			}
			return Json;
		}

		/// Reads a Interests from JSON.
		inline bool Read(const FJson& Json, Interests& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Interests Result;
			if (const FJson* Value = Json.Find("community"))
			{
				if (!Read(*Value, Result.Community, Error))
				{
					Error = "community: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("develop"))
			{
				if (!Read(*Value, Result.Develop, Error))
				{
					Error = "develop: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("influence"))
			{
				if (!Read(*Value, Result.Influence, Error))
				{
					Error = "influence: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("play"))
			{
				if (!Read(*Value, Result.Play, Error))
				{
					Error = "play: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Interests as JSON.
		inline FJson Write(const Interests& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Community)
			{
				Json.Set("community", Write(*Value.Community));
			}
			if (Value.Develop)
			{
				Json.Set("develop", Write(*Value.Develop));
			}
			if (Value.Influence)
			{
				Json.Set("influence", Write(*Value.Influence));
			}
			if (Value.Play)
			{
				Json.Set("play", Write(*Value.Play));
			}
			return Json;
		}

		/// Reads a InventoryItemResponse from JSON.
		inline bool Read(const FJson& Json, InventoryItemResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InventoryItemResponse Result;
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("consumable"))
			{
				if (!Read(*Value, Result.Consumable, Error))
				{
					Error = "consumable: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("consumeAccess"))
			{
				if (!Read(*Value, Result.ConsumeAccess, Error))
				{
					Error = "consumeAccess: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("quantity"))
			{
				if (!Read(*Value, Result.Quantity, Error))
				{
					Error = "quantity: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("ref"))
			{
				if (!Read(*Value, Result.Ref, Error))
				{
					Error = "ref: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a InventoryItemResponse as JSON.
		inline FJson Write(const InventoryItemResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.Consumable)
			{
				Json.Set("consumable", Write(*Value.Consumable));
			}
			if (Value.ConsumeAccess)
			{
				Json.Set("consumeAccess", Write(*Value.ConsumeAccess));
			}
			if (Value.Kind)
			{
				Json.Set("kind", Write(*Value.Kind));
			}
			if (Value.Quantity)
			{
				Json.Set("quantity", Write(*Value.Quantity));
			}
			if (Value.Ref)
			{
				Json.Set("ref", Write(*Value.Ref));
			}
			if (Value.Source)
			{
				Json.Set("source", Write(*Value.Source));
			}
			return Json;
		}

		/// Reads a InventoryResponse from JSON.
		inline bool Read(const FJson& Json, InventoryResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InventoryResponse Result;
			if (const FJson* Value = Json.Find("items"))
			{
				if (!Read(*Value, Result.Items, Error))
				{
					Error = "items: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("revision"))
			{
				if (!Read(*Value, Result.Revision, Error))
				{
					Error = "revision: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("snapshot"))
			{
				if (!Read(*Value, Result.Snapshot, Error))
				{
					Error = "snapshot: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a InventoryResponse as JSON.
		inline FJson Write(const InventoryResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Items)
			{
				Json.Set("items", Write(*Value.Items));
			}
			if (Value.Revision)
			{
				Json.Set("revision", Write(*Value.Revision));
			}
			if (Value.Snapshot)
			{
				Json.Set("snapshot", Write(*Value.Snapshot));
			}
			return Json;
		}

		/// Reads a InviteRequest from JSON.
		inline bool Read(const FJson& Json, InviteRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InviteRequest Result;
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a InviteRequest as JSON.
		inline FJson Write(const InviteRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.UserId)
			{
				Json.Set("userId", Write(*Value.UserId));
			}
			return Json;
		}

		/// Reads a UserInfo from JSON.
		inline bool Read(const FJson& Json, UserInfo& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UserInfo Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UserInfo as JSON.
		inline FJson Write(const UserInfo& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a InviteResponse from JSON.
		inline bool Read(const FJson& Json, InviteResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InviteResponse Result;
			if (const FJson* Value = Json.Find("assignedRoles"))
			{
				if (!Read(*Value, Result.AssignedRoles, Error))
				{
					Error = "assignedRoles: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("community"))
			{
				if (!Read(*Value, Result.Community, Error))
				{
					Error = "community: " + Error;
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
			if (const FJson* Value = Json.Find("createdBy"))
			{
				if (!Read(*Value, Result.CreatedBy, Error))
				{
					Error = "createdBy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("issuedByPlatform"))
			{
				if (!Read(*Value, Result.IssuedByPlatform, Error))
				{
					Error = "issuedByPlatform: " + Error;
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
			if (const FJson* Value = Json.Find("target"))
			{
				if (!Read(*Value, Result.Target, Error))
				{
					Error = "target: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("useCount"))
			{
				if (!Read(*Value, Result.UseCount, Error))
				{
					Error = "useCount: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("usesAllowed"))
			{
				if (!Read(*Value, Result.UsesAllowed, Error))
				{
					Error = "usesAllowed: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a InviteResponse as JSON.
		inline FJson Write(const InviteResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AssignedRoles)
			{
				Json.Set("assignedRoles", Write(*Value.AssignedRoles));
			}
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.Community)
			{
				Json.Set("community", Write(*Value.Community));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.CreatedBy)
			{
				Json.Set("createdBy", Write(*Value.CreatedBy));
			}
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.IssuedByPlatform)
			{
				Json.Set("issuedByPlatform", Write(*Value.IssuedByPlatform));
			}
			if (Value.Studio)
			{
				Json.Set("studio", Write(*Value.Studio));
			}
			if (Value.Target)
			{
				Json.Set("target", Write(*Value.Target));
			}
			if (Value.UseCount)
			{
				Json.Set("useCount", Write(*Value.UseCount));
			}
			if (Value.UsesAllowed)
			{
				Json.Set("usesAllowed", Write(*Value.UsesAllowed));
			}
			return Json;
		}

		/// Reads a ItemQuantityRequest from JSON.
		inline bool Read(const FJson& Json, ItemQuantityRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ItemQuantityRequest Result;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a ItemQuantityRequest as JSON.
		inline FJson Write(const ItemQuantityRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("quantity", Write(Value.Quantity));
			return Json;
		}

		/// Reads a JoinRequest from JSON.
		inline bool Read(const FJson& Json, JoinRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			JoinRequest Result;
			if (const FJson* Value = Json.Find("admissionId"))
			{
				if (!Read(*Value, Result.AdmissionId, Error))
				{
					Error = "admissionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("connectionId"))
			{
				if (!Read(*Value, Result.ConnectionId, Error))
				{
					Error = "connectionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinCode"))
			{
				if (!Read(*Value, Result.JoinCode, Error))
				{
					Error = "joinCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("resumeToken"))
			{
				if (!Read(*Value, Result.ResumeToken, Error))
				{
					Error = "resumeToken: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a JoinRequest as JSON.
		inline FJson Write(const JoinRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AdmissionId)
			{
				Json.Set("admissionId", Write(*Value.AdmissionId));
			}
			if (Value.ConnectionId)
			{
				Json.Set("connectionId", Write(*Value.ConnectionId));
			}
			if (Value.JoinCode)
			{
				Json.Set("joinCode", Write(*Value.JoinCode));
			}
			if (Value.ResumeToken)
			{
				Json.Set("resumeToken", Write(*Value.ResumeToken));
			}
			return Json;
		}

		/// Reads a JoinResponse from JSON.
		inline bool Read(const FJson& Json, JoinResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			JoinResponse Result;
			if (const FJson* Value = Json.Find("chatChannelId"))
			{
				if (!Read(*Value, Result.ChatChannelId, Error))
				{
					Error = "chatChannelId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("hostUserId"))
			{
				if (!Read(*Value, Result.HostUserId, Error))
				{
					Error = "hostUserId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinPayload"))
			{
				if (!Read(*Value, Result.JoinPayload, Error))
				{
					Error = "joinPayload: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("participationId"))
			{
				if (!Read(*Value, Result.ParticipationId, Error))
				{
					Error = "participationId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("relayPolicy"))
			{
				if (!Read(*Value, Result.RelayPolicy, Error))
				{
					Error = "relayPolicy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a JoinResponse as JSON.
		inline FJson Write(const JoinResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChatChannelId)
			{
				Json.Set("chatChannelId", Write(*Value.ChatChannelId));
			}
			if (Value.HostUserId)
			{
				Json.Set("hostUserId", Write(*Value.HostUserId));
			}
			if (Value.JoinPayload)
			{
				Json.Set("joinPayload", Write(*Value.JoinPayload));
			}
			if (Value.ParticipationId)
			{
				Json.Set("participationId", Write(*Value.ParticipationId));
			}
			if (Value.RelayPolicy)
			{
				Json.Set("relayPolicy", Write(*Value.RelayPolicy));
			}
			if (Value.SessionId)
			{
				Json.Set("sessionId", Write(*Value.SessionId));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			return Json;
		}

		/// Reads a JurisdictionAppealRequest from JSON.
		inline bool Read(const FJson& Json, JurisdictionAppealRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			JurisdictionAppealRequest Result;
			if (const FJson* Value = Json.Find("claimedJurisdiction"))
			{
				if (!Read(*Value, Result.ClaimedJurisdiction, Error))
				{
					Error = "claimedJurisdiction: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a JurisdictionAppealRequest as JSON.
		inline FJson Write(const JurisdictionAppealRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ClaimedJurisdiction)
			{
				Json.Set("claimedJurisdiction", Write(*Value.ClaimedJurisdiction));
			}
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			return Json;
		}

		/// Reads a KeysResponse from JSON.
		inline bool Read(const FJson& Json, KeysResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			KeysResponse Result;
			if (const FJson* Value = Json.Find("keySet"))
			{
				if (!Read(*Value, Result.KeySet, Error))
				{
					Error = "keySet: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a KeysResponse as JSON.
		inline FJson Write(const KeysResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.KeySet)
			{
				Json.Set("keySet", Write(*Value.KeySet));
			}
			return Json;
		}

		/// Reads a ListExternalLinks from JSON.
		inline bool Read(const FJson& Json, ListExternalLinks& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ListExternalLinks Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("label"))
			{
				if (!Read(*Value, Result.Label, Error))
				{
					Error = "label: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("link"))
			{
				if (!Read(*Value, Result.Link, Error))
				{
					Error = "link: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("linkType"))
			{
				if (!Read(*Value, Result.LinkType, Error))
				{
					Error = "linkType: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ListExternalLinks as JSON.
		inline FJson Write(const ListExternalLinks& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Label)
			{
				Json.Set("label", Write(*Value.Label));
			}
			if (Value.Link)
			{
				Json.Set("link", Write(*Value.Link));
			}
			if (Value.LinkType)
			{
				Json.Set("linkType", Write(*Value.LinkType));
			}
			return Json;
		}

		/// Reads a Pack from JSON.
		inline bool Read(const FJson& Json, Pack& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Pack Result;
			if (const FJson* Value = Json.Find("emoji"))
			{
				if (!Read(*Value, Result.Emoji, Error))
				{
					Error = "emoji: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Pack as JSON.
		inline FJson Write(const Pack& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Emoji)
			{
				Json.Set("emoji", Write(*Value.Emoji));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a ListResponse from JSON.
		inline bool Read(const FJson& Json, ListResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ListResponse Result;
			if (const FJson* Value = Json.Find("packs"))
			{
				if (!Read(*Value, Result.Packs, Error))
				{
					Error = "packs: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ListResponse as JSON.
		inline FJson Write(const ListResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Packs)
			{
				Json.Set("packs", Write(*Value.Packs));
			}
			return Json;
		}

		/// Reads a SessionResponse from JSON.
		inline bool Read(const FJson& Json, SessionResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SessionResponse Result;
			if (const FJson* Value = Json.Find("client"))
			{
				if (!Read(*Value, Result.Client, Error))
				{
					Error = "client: " + Error;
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
			if (const FJson* Value = Json.Find("current"))
			{
				if (!Read(*Value, Result.Current, Error))
				{
					Error = "current: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("device"))
			{
				if (!Read(*Value, Result.Device, Error))
				{
					Error = "device: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("ip"))
			{
				if (!Read(*Value, Result.Ip, Error))
				{
					Error = "ip: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("os"))
			{
				if (!Read(*Value, Result.Os, Error))
				{
					Error = "os: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("userAgent"))
			{
				if (!Read(*Value, Result.UserAgent, Error))
				{
					Error = "userAgent: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionResponse as JSON.
		inline FJson Write(const SessionResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Client)
			{
				Json.Set("client", Write(*Value.Client));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Current)
			{
				Json.Set("current", Write(*Value.Current));
			}
			if (Value.Device)
			{
				Json.Set("device", Write(*Value.Device));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Ip)
			{
				Json.Set("ip", Write(*Value.Ip));
			}
			if (Value.Os)
			{
				Json.Set("os", Write(*Value.Os));
			}
			if (Value.UserAgent)
			{
				Json.Set("userAgent", Write(*Value.UserAgent));
			}
			return Json;
		}

		/// Reads a ListSessionsResponse from JSON.
		inline bool Read(const FJson& Json, ListSessionsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ListSessionsResponse Result;
			if (const FJson* Value = Json.Find("sessions"))
			{
				if (!Read(*Value, Result.Sessions, Error))
				{
					Error = "sessions: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ListSessionsResponse as JSON.
		inline FJson Write(const ListSessionsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Sessions)
			{
				Json.Set("sessions", Write(*Value.Sessions));
			}
			return Json;
		}

		/// Reads a ListedSession from JSON.
		inline bool Read(const FJson& Json, ListedSession& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ListedSession Result;
			if (const FJson* Value = Json.Find("hostUserId"))
			{
				if (!Read(*Value, Result.HostUserId, Error))
				{
					Error = "hostUserId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("maxMembers"))
			{
				if (!Read(*Value, Result.MaxMembers, Error))
				{
					Error = "maxMembers: " + Error;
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
			if (const FJson* Value = Json.Find("metadata"))
			{
				if (!Read(*Value, Result.Metadata, Error))
				{
					Error = "metadata: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("relayPolicy"))
			{
				if (!Read(*Value, Result.RelayPolicy, Error))
				{
					Error = "relayPolicy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ListedSession as JSON.
		inline FJson Write(const ListedSession& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.HostUserId)
			{
				Json.Set("hostUserId", Write(*Value.HostUserId));
			}
			if (Value.MaxMembers)
			{
				Json.Set("maxMembers", Write(*Value.MaxMembers));
			}
			if (Value.MemberCount)
			{
				Json.Set("memberCount", Write(*Value.MemberCount));
			}
			if (Value.Metadata)
			{
				Json.Set("metadata", Write(*Value.Metadata));
			}
			if (Value.RelayPolicy)
			{
				Json.Set("relayPolicy", Write(*Value.RelayPolicy));
			}
			if (Value.SessionId)
			{
				Json.Set("sessionId", Write(*Value.SessionId));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a LoginRequest from JSON.
		inline bool Read(const FJson& Json, LoginRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			LoginRequest Result;
			if (const FJson* Value = Json.Find("continuationToken"))
			{
				if (!Read(*Value, Result.ContinuationToken, Error))
				{
					Error = "continuationToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("password"))
			{
				if (!Read(*Value, Result.Password, Error))
				{
					Error = "password: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("session"))
			{
				if (!Read(*Value, Result.Session, Error))
				{
					Error = "session: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a LoginRequest as JSON.
		inline FJson Write(const LoginRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ContinuationToken)
			{
				Json.Set("continuationToken", Write(*Value.ContinuationToken));
			}
			if (Value.Password)
			{
				Json.Set("password", Write(*Value.Password));
			}
			if (Value.Session)
			{
				Json.Set("session", Write(*Value.Session));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a LoginResponse from JSON.
		inline bool Read(const FJson& Json, LoginResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			LoginResponse Result;
			if (const FJson* Value = Json.Find("accessToken"))
			{
				if (!Read(*Value, Result.AccessToken, Error))
				{
					Error = "accessToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("challenge"))
			{
				if (!Read(*Value, Result.Challenge, Error))
				{
					Error = "challenge: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("refreshToken"))
			{
				if (!Read(*Value, Result.RefreshToken, Error))
				{
					Error = "refreshToken: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a LoginResponse as JSON.
		inline FJson Write(const LoginResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AccessToken)
			{
				Json.Set("accessToken", Write(*Value.AccessToken));
			}
			if (Value.Challenge)
			{
				Json.Set("challenge", Write(*Value.Challenge));
			}
			if (Value.RefreshToken)
			{
				Json.Set("refreshToken", Write(*Value.RefreshToken));
			}
			return Json;
		}

		/// Reads a MemberChat from JSON.
		inline bool Read(const FJson& Json, MemberChat& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			MemberChat Result;
			if (const FJson* Value = Json.Find("chatChannelId"))
			{
				if (!Read(*Value, Result.ChatChannelId, Error))
				{
					Error = "chatChannelId: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a MemberChat as JSON.
		inline FJson Write(const MemberChat& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChatChannelId)
			{
				Json.Set("chatChannelId", Write(*Value.ChatChannelId));
			}
			if (Value.MemberUserIds)
			{
				Json.Set("memberUserIds", Write(*Value.MemberUserIds));
			}
			return Json;
		}

		/// Reads a MessageEvent from JSON.
		inline bool Read(const FJson& Json, MessageEvent& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			MessageEvent Result;
			if (const FJson* Value = Json.Find("author"))
			{
				if (!Read(*Value, Result.Author, Error))
				{
					Error = "author: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("authorId"))
			{
				if (!Read(*Value, Result.AuthorId, Error))
				{
					Error = "authorId: " + Error;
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
			if (const FJson* Value = Json.Find("createdAt"))
			{
				if (!Read(*Value, Result.CreatedAt, Error))
				{
					Error = "createdAt: " + Error;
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
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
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

		/// Writes a MessageEvent as JSON.
		inline FJson Write(const MessageEvent& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Author)
			{
				Json.Set("author", Write(*Value.Author));
			}
			if (Value.AuthorId)
			{
				Json.Set("authorId", Write(*Value.AuthorId));
			}
			if (Value.ChannelId)
			{
				Json.Set("channelId", Write(*Value.ChannelId));
			}
			if (Value.ClientMessageId)
			{
				Json.Set("clientMessageId", Write(*Value.ClientMessageId));
			}
			if (Value.Content)
			{
				Json.Set("content", Write(*Value.Content));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.CustomEmoji)
			{
				Json.Set("customEmoji", Write(*Value.CustomEmoji));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ParentMessageId)
			{
				Json.Set("parentMessageId", Write(*Value.ParentMessageId));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

		/// Reads a MessageReportRequest from JSON.
		inline bool Read(const FJson& Json, MessageReportRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			MessageReportRequest Result;
			if (const FJson* Value = Json.Find("details"))
			{
				if (!Read(*Value, Result.Details, Error))
				{
					Error = "details: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a MessageReportRequest as JSON.
		inline FJson Write(const MessageReportRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Details)
			{
				Json.Set("details", Write(*Value.Details));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			return Json;
		}

		/// Reads a MessageSubmission from JSON.
		inline bool Read(const FJson& Json, MessageSubmission& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			MessageSubmission Result;
			if (const FJson* Value = Json.Find("message"))
			{
				if (!Read(*Value, Result.Message, Error))
				{
					Error = "message: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a MessageSubmission as JSON.
		inline FJson Write(const MessageSubmission& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Message)
			{
				Json.Set("message", Write(*Value.Message));
			}
			if (Value.ModerationState)
			{
				Json.Set("moderationState", Write(*Value.ModerationState));
			}
			return Json;
		}

		/// Reads a Motd from JSON.
		inline bool Read(const FJson& Json, Motd& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Motd Result;
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("endsAt"))
			{
				if (!Read(*Value, Result.EndsAt, Error))
				{
					Error = "endsAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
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
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Motd as JSON.
		inline FJson Write(const Motd& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Body)
			{
				Json.Set("body", Write(*Value.Body));
			}
			if (Value.EndsAt)
			{
				Json.Set("endsAt", Write(*Value.EndsAt));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.StartsAt)
			{
				Json.Set("startsAt", Write(*Value.StartsAt));
			}
			if (Value.Title)
			{
				Json.Set("title", Write(*Value.Title));
			}
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			return Json;
		}

		/// Reads a Notification from JSON.
		inline bool Read(const FJson& Json, Notification& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Notification Result;
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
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
			if (const FJson* Value = Json.Find("data"))
			{
				if (!Read(*Value, Result.Data, Error))
				{
					Error = "data: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isRead"))
			{
				if (!Read(*Value, Result.IsRead, Error))
				{
					Error = "isRead: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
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
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("variety"))
			{
				if (!Read(*Value, Result.Variety, Error))
				{
					Error = "variety: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Notification as JSON.
		inline FJson Write(const Notification& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Body)
			{
				Json.Set("body", Write(*Value.Body));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Data)
			{
				Json.Set("data", Write(*Value.Data));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsRead)
			{
				Json.Set("isRead", Write(*Value.IsRead));
			}
			if (Value.Kind)
			{
				Json.Set("kind", Write(*Value.Kind));
			}
			if (Value.Title)
			{
				Json.Set("title", Write(*Value.Title));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			if (Value.UserId)
			{
				Json.Set("userId", Write(*Value.UserId));
			}
			if (Value.Variety)
			{
				Json.Set("variety", Write(*Value.Variety));
			}
			return Json;
		}

		/// Reads a PushNotifications from JSON.
		inline bool Read(const FJson& Json, PushNotifications& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PushNotifications Result;
			if (const FJson* Value = Json.Find("achievements_unlocked"))
			{
				if (!Read(*Value, Result.AchievementsUnlocked, Error))
				{
					Error = "achievements_unlocked: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("friend_requests"))
			{
				if (!Read(*Value, Result.FriendRequests, Error))
				{
					Error = "friend_requests: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("game_invites"))
			{
				if (!Read(*Value, Result.GameInvites, Error))
				{
					Error = "game_invites: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("game_updates"))
			{
				if (!Read(*Value, Result.GameUpdates, Error))
				{
					Error = "game_updates: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("mentions"))
			{
				if (!Read(*Value, Result.Mentions, Error))
				{
					Error = "mentions: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("messages"))
			{
				if (!Read(*Value, Result.Messages, Error))
				{
					Error = "messages: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PushNotifications as JSON.
		inline FJson Write(const PushNotifications& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AchievementsUnlocked)
			{
				Json.Set("achievements_unlocked", Write(*Value.AchievementsUnlocked));
			}
			if (Value.FriendRequests)
			{
				Json.Set("friend_requests", Write(*Value.FriendRequests));
			}
			if (Value.GameInvites)
			{
				Json.Set("game_invites", Write(*Value.GameInvites));
			}
			if (Value.GameUpdates)
			{
				Json.Set("game_updates", Write(*Value.GameUpdates));
			}
			if (Value.Mentions)
			{
				Json.Set("mentions", Write(*Value.Mentions));
			}
			if (Value.Messages)
			{
				Json.Set("messages", Write(*Value.Messages));
			}
			return Json;
		}

		/// Reads a NotificationsSettings from JSON.
		inline bool Read(const FJson& Json, NotificationsSettings& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			NotificationsSettings Result;
			if (const FJson* Value = Json.Find("email_notifications"))
			{
				if (!Read(*Value, Result.EmailNotifications, Error))
				{
					Error = "email_notifications: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("push_notifications"))
			{
				if (!Read(*Value, Result.PushNotifications, Error))
				{
					Error = "push_notifications: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a NotificationsSettings as JSON.
		inline FJson Write(const NotificationsSettings& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.EmailNotifications)
			{
				Json.Set("email_notifications", Write(*Value.EmailNotifications));
			}
			if (Value.PushNotifications)
			{
				Json.Set("push_notifications", Write(*Value.PushNotifications));
			}
			return Json;
		}

		/// Reads a OnLoadResponse from JSON.
		inline bool Read(const FJson& Json, OnLoadResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			OnLoadResponse Result;
			if (const FJson* Value = Json.Find("notifications"))
			{
				if (!Read(*Value, Result.Notifications, Error))
				{
					Error = "notifications: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("unread"))
			{
				if (!Read(*Value, Result.Unread, Error))
				{
					Error = "unread: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a OnLoadResponse as JSON.
		inline FJson Write(const OnLoadResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Notifications)
			{
				Json.Set("notifications", Write(*Value.Notifications));
			}
			if (Value.Unread)
			{
				Json.Set("unread", Write(*Value.Unread));
			}
			return Json;
		}

		/// Reads a OwnedCommunity from JSON.
		inline bool Read(const FJson& Json, OwnedCommunity& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			OwnedCommunity Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a OwnedCommunity as JSON.
		inline FJson Write(const OwnedCommunity& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a OwnedCommunitiesErrorResponse from JSON.
		inline bool Read(const FJson& Json, OwnedCommunitiesErrorResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			OwnedCommunitiesErrorResponse Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("communities"))
			{
				if (!Read(*Value, Result.Communities, Error))
				{
					Error = "communities: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("message"))
			{
				if (!Read(*Value, Result.Message, Error))
				{
					Error = "message: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permission"))
			{
				if (!Read(*Value, Result.Permission, Error))
				{
					Error = "permission: " + Error;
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
			if (const FJson* Value = Json.Find("requestId"))
			{
				if (!Read(*Value, Result.RequestId, Error))
				{
					Error = "requestId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a OwnedCommunitiesErrorResponse as JSON.
		inline FJson Write(const OwnedCommunitiesErrorResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.Communities)
			{
				Json.Set("communities", Write(*Value.Communities));
			}
			if (Value.Message)
			{
				Json.Set("message", Write(*Value.Message));
			}
			if (Value.Permission)
			{
				Json.Set("permission", Write(*Value.Permission));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			if (Value.RequestId)
			{
				Json.Set("requestId", Write(*Value.RequestId));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a ParentLinkCancelResponse from JSON.
		inline bool Read(const FJson& Json, ParentLinkCancelResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ParentLinkCancelResponse Result;
			if (const FJson* Value = Json.Find("cancelled"))
			{
				if (!Read(*Value, Result.Cancelled, Error))
				{
					Error = "cancelled: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ParentLinkCancelResponse as JSON.
		inline FJson Write(const ParentLinkCancelResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Cancelled)
			{
				Json.Set("cancelled", Write(*Value.Cancelled));
			}
			return Json;
		}

		/// Reads a ParentLinkInviteRequest from JSON.
		inline bool Read(const FJson& Json, ParentLinkInviteRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ParentLinkInviteRequest Result;
			if (const FJson* Value = Json.Find("locale"))
			{
				if (!Read(*Value, Result.Locale, Error))
				{
					Error = "locale: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("parentEmail"))
			{
				if (!Read(*Value, Result.ParentEmail, Error))
				{
					Error = "parentEmail: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("playerName"))
			{
				if (!Read(*Value, Result.PlayerName, Error))
				{
					Error = "playerName: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ParentLinkInviteRequest as JSON.
		inline FJson Write(const ParentLinkInviteRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Locale)
			{
				Json.Set("locale", Write(*Value.Locale));
			}
			if (Value.ParentEmail)
			{
				Json.Set("parentEmail", Write(*Value.ParentEmail));
			}
			if (Value.PlayerName)
			{
				Json.Set("playerName", Write(*Value.PlayerName));
			}
			return Json;
		}

		/// Reads a ParentLinkInviteResponse from JSON.
		inline bool Read(const FJson& Json, ParentLinkInviteResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ParentLinkInviteResponse Result;
			if (const FJson* Value = Json.Find("sent"))
			{
				if (!Read(*Value, Result.Sent, Error))
				{
					Error = "sent: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ParentLinkInviteResponse as JSON.
		inline FJson Write(const ParentLinkInviteResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Sent)
			{
				Json.Set("sent", Write(*Value.Sent));
			}
			return Json;
		}

		/// Reads a ParentLinkStatus from JSON.
		inline bool Read(const FJson& Json, ParentLinkStatus& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ParentLinkStatus Result;
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ParentLinkStatus as JSON.
		inline FJson Write(const ParentLinkStatus& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a PlayerStatus from JSON.
		inline bool Read(const FJson& Json, PlayerStatus& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PlayerStatus Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("since"))
			{
				if (!Read(*Value, Result.Since, Error))
				{
					Error = "since: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("tier"))
			{
				if (!Read(*Value, Result.Tier, Error))
				{
					Error = "tier: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PlayerStatus as JSON.
		inline FJson Write(const PlayerStatus& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.Since)
			{
				Json.Set("since", Write(*Value.Since));
			}
			if (Value.Tier)
			{
				Json.Set("tier", Write(*Value.Tier));
			}
			return Json;
		}

		/// Reads a PreferenceSettings from JSON.
		inline bool Read(const FJson& Json, PreferenceSettings& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PreferenceSettings Result;
			(void)Error;
			Out = std::move(Result);
			return true;
		}

		/// Writes a PreferenceSettings as JSON.
		inline FJson Write(const PreferenceSettings& Value)
		{
			FJson Json = FJson::MakeObject();
			(void)Value;
			return Json;
		}

		/// Reads a Profile from JSON.
		inline bool Read(const FJson& Json, Profile& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Profile Result;
			if (const FJson* Value = Json.Find("bio"))
			{
				if (!Read(*Value, Result.Bio, Error))
				{
					Error = "bio: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("general"))
			{
				if (!Read(*Value, Result.General, Error))
				{
					Error = "general: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("help_improve"))
			{
				if (!Read(*Value, Result.HelpImprove, Error))
				{
					Error = "help_improve: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("mutual_friends"))
			{
				if (!Read(*Value, Result.MutualFriends, Error))
				{
					Error = "mutual_friends: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("mutual_games"))
			{
				if (!Read(*Value, Result.MutualGames, Error))
				{
					Error = "mutual_games: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("recent_accolades"))
			{
				if (!Read(*Value, Result.RecentAccolades, Error))
				{
					Error = "recent_accolades: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("show_activity"))
			{
				if (!Read(*Value, Result.ShowActivity, Error))
				{
					Error = "show_activity: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("show_online_status"))
			{
				if (!Read(*Value, Result.ShowOnlineStatus, Error))
				{
					Error = "show_online_status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Profile as JSON.
		inline FJson Write(const Profile& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Bio)
			{
				Json.Set("bio", Write(*Value.Bio));
			}
			if (Value.General)
			{
				Json.Set("general", Write(*Value.General));
			}
			if (Value.HelpImprove)
			{
				Json.Set("help_improve", Write(*Value.HelpImprove));
			}
			if (Value.MutualFriends)
			{
				Json.Set("mutual_friends", Write(*Value.MutualFriends));
			}
			if (Value.MutualGames)
			{
				Json.Set("mutual_games", Write(*Value.MutualGames));
			}
			if (Value.RecentAccolades)
			{
				Json.Set("recent_accolades", Write(*Value.RecentAccolades));
			}
			if (Value.ShowActivity)
			{
				Json.Set("show_activity", Write(*Value.ShowActivity));
			}
			if (Value.ShowOnlineStatus)
			{
				Json.Set("show_online_status", Write(*Value.ShowOnlineStatus));
			}
			return Json;
		}

		/// Reads a PrivacySettings from JSON.
		inline bool Read(const FJson& Json, PrivacySettings& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PrivacySettings Result;
			if (const FJson* Value = Json.Find("profile"))
			{
				if (!Read(*Value, Result.Profile, Error))
				{
					Error = "profile: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PrivacySettings as JSON.
		inline FJson Write(const PrivacySettings& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Profile)
			{
				Json.Set("profile", Write(*Value.Profile));
			}
			return Json;
		}

		/// Reads a ProfileStudio from JSON.
		inline bool Read(const FJson& Json, ProfileStudio& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ProfileStudio Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("slug"))
			{
				if (!Read(*Value, Result.Slug, Error))
				{
					Error = "slug: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ProfileStudio as JSON.
		inline FJson Write(const ProfileStudio& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Slug)
			{
				Json.Set("slug", Write(*Value.Slug));
			}
			return Json;
		}

		/// Reads a PublicCommunitiesListResponse from JSON.
		inline bool Read(const FJson& Json, PublicCommunitiesListResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PublicCommunitiesListResponse Result;
			if (const FJson* Value = Json.Find("activeNowCount"))
			{
				if (!Read(*Value, Result.ActiveNowCount, Error))
				{
					Error = "activeNowCount: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("coverUrl"))
			{
				if (!Read(*Value, Result.CoverUrl, Error))
				{
					Error = "coverUrl: " + Error;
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
			if (const FJson* Value = Json.Find("iconUrl"))
			{
				if (!Read(*Value, Result.IconUrl, Error))
				{
					Error = "iconUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isOfficial"))
			{
				if (!Read(*Value, Result.IsOfficial, Error))
				{
					Error = "isOfficial: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinPolicy"))
			{
				if (!Read(*Value, Result.JoinPolicy, Error))
				{
					Error = "joinPolicy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinRequested"))
			{
				if (!Read(*Value, Result.JoinRequested, Error))
				{
					Error = "joinRequested: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("lastActiveAt"))
			{
				if (!Read(*Value, Result.LastActiveAt, Error))
				{
					Error = "lastActiveAt: " + Error;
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
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PublicCommunitiesListResponse as JSON.
		inline FJson Write(const PublicCommunitiesListResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ActiveNowCount)
			{
				Json.Set("activeNowCount", Write(*Value.ActiveNowCount));
			}
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.CoverUrl)
			{
				Json.Set("coverUrl", Write(*Value.CoverUrl));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.IconUrl)
			{
				Json.Set("iconUrl", Write(*Value.IconUrl));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsOfficial)
			{
				Json.Set("isOfficial", Write(*Value.IsOfficial));
			}
			if (Value.JoinPolicy)
			{
				Json.Set("joinPolicy", Write(*Value.JoinPolicy));
			}
			if (Value.JoinRequested)
			{
				Json.Set("joinRequested", Write(*Value.JoinRequested));
			}
			if (Value.LastActiveAt)
			{
				Json.Set("lastActiveAt", Write(*Value.LastActiveAt));
			}
			if (Value.MemberCount)
			{
				Json.Set("memberCount", Write(*Value.MemberCount));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a PublicStudioAppTag from JSON.
		inline bool Read(const FJson& Json, PublicStudioAppTag& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PublicStudioAppTag Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PublicStudioAppTag as JSON.
		inline FJson Write(const PublicStudioAppTag& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		/// Reads a PublicStudioApp from JSON.
		inline bool Read(const FJson& Json, PublicStudioApp& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PublicStudioApp Result;
			if (const FJson* Value = Json.Find("heroImageUrl"))
			{
				if (!Read(*Value, Result.HeroImageUrl, Error))
				{
					Error = "heroImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isEarlyAccess"))
			{
				if (!Read(*Value, Result.IsEarlyAccess, Error))
				{
					Error = "isEarlyAccess: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("longDescription"))
			{
				if (!Read(*Value, Result.LongDescription, Error))
				{
					Error = "longDescription: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("releaseDate"))
			{
				if (!Read(*Value, Result.ReleaseDate, Error))
				{
					Error = "releaseDate: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("releaseKind"))
			{
				if (!Read(*Value, Result.ReleaseKind, Error))
				{
					Error = "releaseKind: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("shortDescription"))
			{
				if (!Read(*Value, Result.ShortDescription, Error))
				{
					Error = "shortDescription: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("squareImageUrl"))
			{
				if (!Read(*Value, Result.SquareImageUrl, Error))
				{
					Error = "squareImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("tags"))
			{
				if (!Read(*Value, Result.Tags, Error))
				{
					Error = "tags: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PublicStudioApp as JSON.
		inline FJson Write(const PublicStudioApp& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.HeroImageUrl)
			{
				Json.Set("heroImageUrl", Write(*Value.HeroImageUrl));
			}
			if (Value.IsEarlyAccess)
			{
				Json.Set("isEarlyAccess", Write(*Value.IsEarlyAccess));
			}
			if (Value.LongDescription)
			{
				Json.Set("longDescription", Write(*Value.LongDescription));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.ReleaseDate)
			{
				Json.Set("releaseDate", Write(*Value.ReleaseDate));
			}
			if (Value.ReleaseKind)
			{
				Json.Set("releaseKind", Write(*Value.ReleaseKind));
			}
			if (Value.ShortDescription)
			{
				Json.Set("shortDescription", Write(*Value.ShortDescription));
			}
			if (Value.SquareImageUrl)
			{
				Json.Set("squareImageUrl", Write(*Value.SquareImageUrl));
			}
			if (Value.Tags)
			{
				Json.Set("tags", Write(*Value.Tags));
			}
			return Json;
		}

		/// Reads a PublicUserProfileResponse from JSON.
		inline bool Read(const FJson& Json, PublicUserProfileResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PublicUserProfileResponse Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("bio"))
			{
				if (!Read(*Value, Result.Bio, Error))
				{
					Error = "bio: " + Error;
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
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("headline"))
			{
				if (!Read(*Value, Result.Headline, Error))
				{
					Error = "headline: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("mutualFriends"))
			{
				if (!Read(*Value, Result.MutualFriends, Error))
				{
					Error = "mutualFriends: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("presence"))
			{
				if (!Read(*Value, Result.Presence, Error))
				{
					Error = "presence: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileBannerUrl"))
			{
				if (!Read(*Value, Result.ProfileBannerUrl, Error))
				{
					Error = "profileBannerUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("studios"))
			{
				if (!Read(*Value, Result.Studios, Error))
				{
					Error = "studios: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a PublicUserProfileResponse as JSON.
		inline FJson Write(const PublicUserProfileResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.Bio)
			{
				Json.Set("bio", Write(*Value.Bio));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Headline)
			{
				Json.Set("headline", Write(*Value.Headline));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.MutualFriends)
			{
				Json.Set("mutualFriends", Write(*Value.MutualFriends));
			}
			if (Value.Presence)
			{
				Json.Set("presence", Write(*Value.Presence));
			}
			if (Value.ProfileBannerUrl)
			{
				Json.Set("profileBannerUrl", Write(*Value.ProfileBannerUrl));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Studios)
			{
				Json.Set("studios", Write(*Value.Studios));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a Purchase from JSON.
		inline bool Read(const FJson& Json, Purchase& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Purchase Result;
			if (const FJson* Value = Json.Find("acceptBefore"))
			{
				if (!Read(*Value, Result.AcceptBefore, Error))
				{
					Error = "acceptBefore: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("fundingOfferCode"))
			{
				if (!Read(*Value, Result.FundingOfferCode, Error))
				{
					Error = "fundingOfferCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("periodEnd"))
			{
				if (!Read(*Value, Result.PeriodEnd, Error))
				{
					Error = "periodEnd: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("periodStart"))
			{
				if (!Read(*Value, Result.PeriodStart, Error))
				{
					Error = "periodStart: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("priceCredits"))
			{
				if (!Read(*Value, Result.PriceCredits, Error))
				{
					Error = "priceCredits: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("spendRequested"))
			{
				if (!Read(*Value, Result.SpendRequested, Error))
				{
					Error = "spendRequested: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Purchase as JSON.
		inline FJson Write(const Purchase& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AcceptBefore)
			{
				Json.Set("acceptBefore", Write(*Value.AcceptBefore));
			}
			if (Value.FundingOfferCode)
			{
				Json.Set("fundingOfferCode", Write(*Value.FundingOfferCode));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Kind)
			{
				Json.Set("kind", Write(*Value.Kind));
			}
			if (Value.PeriodEnd)
			{
				Json.Set("periodEnd", Write(*Value.PeriodEnd));
			}
			if (Value.PeriodStart)
			{
				Json.Set("periodStart", Write(*Value.PeriodStart));
			}
			if (Value.PriceCredits)
			{
				Json.Set("priceCredits", Write(*Value.PriceCredits));
			}
			if (Value.SpendRequested)
			{
				Json.Set("spendRequested", Write(*Value.SpendRequested));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			return Json;
		}

		/// Reads a ReenableRequest from JSON.
		inline bool Read(const FJson& Json, ReenableRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ReenableRequest Result;
			if (const FJson* Value = Json.Find("ticket"))
			{
				if (!Read(*Value, Result.Ticket, Error))
				{
					Error = "ticket: " + Error;
					return false;
				}
			}
			else
			{
				Error = "ticket: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ReenableRequest as JSON.
		inline FJson Write(const ReenableRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("ticket", Write(Value.Ticket));
			return Json;
		}

		/// Reads a ReferralResponse from JSON.
		inline bool Read(const FJson& Json, ReferralResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ReferralResponse Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ReferralResponse as JSON.
		inline FJson Write(const ReferralResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			return Json;
		}

		/// Reads a RefreshRequest from JSON.
		inline bool Read(const FJson& Json, RefreshRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RefreshRequest Result;
			if (const FJson* Value = Json.Find("refreshToken"))
			{
				if (!Read(*Value, Result.RefreshToken, Error))
				{
					Error = "refreshToken: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a RefreshRequest as JSON.
		inline FJson Write(const RefreshRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.RefreshToken)
			{
				Json.Set("refreshToken", Write(*Value.RefreshToken));
			}
			return Json;
		}

		/// Reads a RemovedFriend from JSON.
		inline bool Read(const FJson& Json, RemovedFriend& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RemovedFriend Result;
			if (const FJson* Value = Json.Find("friendId"))
			{
				if (!Read(*Value, Result.FriendId, Error))
				{
					Error = "friendId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a RemovedFriend as JSON.
		inline FJson Write(const RemovedFriend& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FriendId)
			{
				Json.Set("friendId", Write(*Value.FriendId));
			}
			return Json;
		}

		/// Reads a ReportRequest from JSON.
		inline bool Read(const FJson& Json, ReportRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ReportRequest Result;
			if (const FJson* Value = Json.Find("details"))
			{
				if (!Read(*Value, Result.Details, Error))
				{
					Error = "details: " + Error;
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
			if (const FJson* Value = Json.Find("reportedId"))
			{
				if (!Read(*Value, Result.ReportedId, Error))
				{
					Error = "reportedId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ReportRequest as JSON.
		inline FJson Write(const ReportRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Details)
			{
				Json.Set("details", Write(*Value.Details));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			if (Value.ReportedId)
			{
				Json.Set("reportedId", Write(*Value.ReportedId));
			}
			return Json;
		}

		/// Reads a TelemetryAnnotation from JSON.
		inline bool Read(const FJson& Json, TelemetryAnnotation& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			TelemetryAnnotation Result;
			if (const FJson* Value = Json.Find("context"))
			{
				if (!Read(*Value, Result.Context, Error))
				{
					Error = "context: " + Error;
					return false;
				}
			}
			else
			{
				Error = "context: missing";
				return false;
			}
			if (const FJson* Value = Json.Find("provenance"))
			{
				if (!Read(*Value, Result.Provenance, Error))
				{
					Error = "provenance: " + Error;
					return false;
				}
			}
			else
			{
				Error = "provenance: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a TelemetryAnnotation as JSON.
		inline FJson Write(const TelemetryAnnotation& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("context", Write(Value.Context));
			Json.Set("provenance", Write(Value.Provenance));
			return Json;
		}

		/// Reads a TelemetryError from JSON.
		inline bool Read(const FJson& Json, TelemetryError& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			TelemetryError Result;
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("message"))
			{
				if (!Read(*Value, Result.Message, Error))
				{
					Error = "message: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("operation"))
			{
				if (!Read(*Value, Result.Operation, Error))
				{
					Error = "operation: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a TelemetryError as JSON.
		inline FJson Write(const TelemetryError& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.Message)
			{
				Json.Set("message", Write(*Value.Message));
			}
			if (Value.Operation)
			{
				Json.Set("operation", Write(*Value.Operation));
			}
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			return Json;
		}

		/// Reads a ReportTelemetryErrorRequest from JSON.
		inline bool Read(const FJson& Json, ReportTelemetryErrorRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ReportTelemetryErrorRequest Result;
			if (const FJson* Value = Json.Find("annotations"))
			{
				if (!Read(*Value, Result.Annotations, Error))
				{
					Error = "annotations: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("error"))
			{
				if (!Read(*Value, Result.Error, Error))
				{
					Error = "error: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("eventId"))
			{
				if (!Read(*Value, Result.EventId, Error))
				{
					Error = "eventId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("occurredAt"))
			{
				if (!Read(*Value, Result.OccurredAt, Error))
				{
					Error = "occurredAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("runtime"))
			{
				if (!Read(*Value, Result.Runtime, Error))
				{
					Error = "runtime: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ReportTelemetryErrorRequest as JSON.
		inline FJson Write(const ReportTelemetryErrorRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Annotations)
			{
				Json.Set("annotations", Write(*Value.Annotations));
			}
			if (Value.Error)
			{
				Json.Set("error", Write(*Value.Error));
			}
			if (Value.EventId)
			{
				Json.Set("eventId", Write(*Value.EventId));
			}
			if (Value.OccurredAt)
			{
				Json.Set("occurredAt", Write(*Value.OccurredAt));
			}
			if (Value.Runtime)
			{
				Json.Set("runtime", Write(*Value.Runtime));
			}
			if (Value.SessionId)
			{
				Json.Set("sessionId", Write(*Value.SessionId));
			}
			return Json;
		}

		/// Reads a ReportTelemetryErrorResponse from JSON.
		inline bool Read(const FJson& Json, ReportTelemetryErrorResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ReportTelemetryErrorResponse Result;
			if (const FJson* Value = Json.Find("accepted"))
			{
				if (!Read(*Value, Result.Accepted, Error))
				{
					Error = "accepted: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("duplicate"))
			{
				if (!Read(*Value, Result.Duplicate, Error))
				{
					Error = "duplicate: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ReportTelemetryErrorResponse as JSON.
		inline FJson Write(const ReportTelemetryErrorResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Accepted)
			{
				Json.Set("accepted", Write(*Value.Accepted));
			}
			if (Value.Duplicate)
			{
				Json.Set("duplicate", Write(*Value.Duplicate));
			}
			return Json;
		}

		/// Reads a RequestAccessRequest from JSON.
		inline bool Read(const FJson& Json, RequestAccessRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RequestAccessRequest Result;
			if (const FJson* Value = Json.Find("locale"))
			{
				if (!Read(*Value, Result.Locale, Error))
				{
					Error = "locale: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("parentEmail"))
			{
				if (!Read(*Value, Result.ParentEmail, Error))
				{
					Error = "parentEmail: " + Error;
					return false;
				}
			}
			else
			{
				Error = "parentEmail: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a RequestAccessRequest as JSON.
		inline FJson Write(const RequestAccessRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Locale)
			{
				Json.Set("locale", Write(*Value.Locale));
			}
			Json.Set("parentEmail", Write(Value.ParentEmail));
			return Json;
		}

		/// Reads a Requirements from JSON.
		inline bool Read(const FJson& Json, Requirements& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Requirements Result;
			if (const FJson* Value = Json.Find("graphics"))
			{
				if (!Read(*Value, Result.Graphics, Error))
				{
					Error = "graphics: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("memory"))
			{
				if (!Read(*Value, Result.Memory, Error))
				{
					Error = "memory: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("notes"))
			{
				if (!Read(*Value, Result.Notes, Error))
				{
					Error = "notes: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("osDescription"))
			{
				if (!Read(*Value, Result.OsDescription, Error))
				{
					Error = "osDescription: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("processor"))
			{
				if (!Read(*Value, Result.Processor, Error))
				{
					Error = "processor: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("storage"))
			{
				if (!Read(*Value, Result.Storage, Error))
				{
					Error = "storage: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Requirements as JSON.
		inline FJson Write(const Requirements& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Graphics)
			{
				Json.Set("graphics", Write(*Value.Graphics));
			}
			if (Value.Memory)
			{
				Json.Set("memory", Write(*Value.Memory));
			}
			if (Value.Notes)
			{
				Json.Set("notes", Write(*Value.Notes));
			}
			if (Value.OsDescription)
			{
				Json.Set("osDescription", Write(*Value.OsDescription));
			}
			if (Value.Processor)
			{
				Json.Set("processor", Write(*Value.Processor));
			}
			if (Value.Storage)
			{
				Json.Set("storage", Write(*Value.Storage));
			}
			return Json;
		}

		/// Reads a ResendConfirmationCodeRequest from JSON.
		inline bool Read(const FJson& Json, ResendConfirmationCodeRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ResendConfirmationCodeRequest Result;
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("secret"))
			{
				if (!Read(*Value, Result.Secret, Error))
				{
					Error = "secret: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ResendConfirmationCodeRequest as JSON.
		inline FJson Write(const ResendConfirmationCodeRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Secret)
			{
				Json.Set("secret", Write(*Value.Secret));
			}
			return Json;
		}

		/// Reads a ResendConfirmationCodeResponse from JSON.
		inline bool Read(const FJson& Json, ResendConfirmationCodeResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ResendConfirmationCodeResponse Result;
			if (const FJson* Value = Json.Find("secret"))
			{
				if (!Read(*Value, Result.Secret, Error))
				{
					Error = "secret: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ResendConfirmationCodeResponse as JSON.
		inline FJson Write(const ResendConfirmationCodeResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Secret)
			{
				Json.Set("secret", Write(*Value.Secret));
			}
			return Json;
		}

		/// Reads a ReservePurchaseRequest from JSON.
		inline bool Read(const FJson& Json, ReservePurchaseRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ReservePurchaseRequest Result;
			if (const FJson* Value = Json.Find("purchaseRevision"))
			{
				if (!Read(*Value, Result.PurchaseRevision, Error))
				{
					Error = "purchaseRevision: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ReservePurchaseRequest as JSON.
		inline FJson Write(const ReservePurchaseRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.PurchaseRevision)
			{
				Json.Set("purchaseRevision", Write(*Value.PurchaseRevision));
			}
			return Json;
		}

		/// Reads a RespondToChallengeRequest from JSON.
		inline bool Read(const FJson& Json, RespondToChallengeRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RespondToChallengeRequest Result;
			if (const FJson* Value = Json.Find("challengeName"))
			{
				if (!Read(*Value, Result.ChallengeName, Error))
				{
					Error = "challengeName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("continuationToken"))
			{
				if (!Read(*Value, Result.ContinuationToken, Error))
				{
					Error = "continuationToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("responses"))
			{
				if (!Read(*Value, Result.Responses, Error))
				{
					Error = "responses: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("session"))
			{
				if (!Read(*Value, Result.Session, Error))
				{
					Error = "session: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a RespondToChallengeRequest as JSON.
		inline FJson Write(const RespondToChallengeRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChallengeName)
			{
				Json.Set("challengeName", Write(*Value.ChallengeName));
			}
			if (Value.ContinuationToken)
			{
				Json.Set("continuationToken", Write(*Value.ContinuationToken));
			}
			if (Value.Responses)
			{
				Json.Set("responses", Write(*Value.Responses));
			}
			if (Value.Session)
			{
				Json.Set("session", Write(*Value.Session));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a RewardClaimResponse from JSON.
		inline bool Read(const FJson& Json, RewardClaimResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RewardClaimResponse Result;
			if (const FJson* Value = Json.Find("claimId"))
			{
				if (!Read(*Value, Result.ClaimId, Error))
				{
					Error = "claimId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("claimedAt"))
			{
				if (!Read(*Value, Result.ClaimedAt, Error))
				{
					Error = "claimedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("confirmation"))
			{
				if (!Read(*Value, Result.Confirmation, Error))
				{
					Error = "confirmation: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("confirmedAt"))
			{
				if (!Read(*Value, Result.ConfirmedAt, Error))
				{
					Error = "confirmedAt: " + Error;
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
			if (const FJson* Value = Json.Find("rewardRef"))
			{
				if (!Read(*Value, Result.RewardRef, Error))
				{
					Error = "rewardRef: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sandbox"))
			{
				if (!Read(*Value, Result.Sandbox, Error))
				{
					Error = "sandbox: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a RewardClaimResponse as JSON.
		inline FJson Write(const RewardClaimResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ClaimId)
			{
				Json.Set("claimId", Write(*Value.ClaimId));
			}
			if (Value.ClaimedAt)
			{
				Json.Set("claimedAt", Write(*Value.ClaimedAt));
			}
			if (Value.Confirmation)
			{
				Json.Set("confirmation", Write(*Value.Confirmation));
			}
			if (Value.ConfirmedAt)
			{
				Json.Set("confirmedAt", Write(*Value.ConfirmedAt));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.RewardRef)
			{
				Json.Set("rewardRef", Write(*Value.RewardRef));
			}
			if (Value.Sandbox)
			{
				Json.Set("sandbox", Write(*Value.Sandbox));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a RewardEligibilityResponse from JSON.
		inline bool Read(const FJson& Json, RewardEligibilityResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RewardEligibilityResponse Result;
			if (const FJson* Value = Json.Find("asOf"))
			{
				if (!Read(*Value, Result.AsOf, Error))
				{
					Error = "asOf: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("basis"))
			{
				if (!Read(*Value, Result.Basis, Error))
				{
					Error = "basis: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("eligible"))
			{
				if (!Read(*Value, Result.Eligible, Error))
				{
					Error = "eligible: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("projectionVersion"))
			{
				if (!Read(*Value, Result.ProjectionVersion, Error))
				{
					Error = "projectionVersion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sandbox"))
			{
				if (!Read(*Value, Result.Sandbox, Error))
				{
					Error = "sandbox: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("statuses"))
			{
				if (!Read(*Value, Result.Statuses, Error))
				{
					Error = "statuses: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subscriptionValidTo"))
			{
				if (!Read(*Value, Result.SubscriptionValidTo, Error))
				{
					Error = "subscriptionValidTo: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a RewardEligibilityResponse as JSON.
		inline FJson Write(const RewardEligibilityResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AsOf)
			{
				Json.Set("asOf", Write(*Value.AsOf));
			}
			if (Value.Basis)
			{
				Json.Set("basis", Write(*Value.Basis));
			}
			if (Value.Eligible)
			{
				Json.Set("eligible", Write(*Value.Eligible));
			}
			if (Value.ProjectionVersion)
			{
				Json.Set("projectionVersion", Write(*Value.ProjectionVersion));
			}
			if (Value.Sandbox)
			{
				Json.Set("sandbox", Write(*Value.Sandbox));
			}
			if (Value.Statuses)
			{
				Json.Set("statuses", Write(*Value.Statuses));
			}
			if (Value.SubscriptionValidTo)
			{
				Json.Set("subscriptionValidTo", Write(*Value.SubscriptionValidTo));
			}
			return Json;
		}

		/// Reads a Role from JSON.
		inline bool Read(const FJson& Json, Role& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Role Result;
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("color"))
			{
				if (!Read(*Value, Result.Color, Error))
				{
					Error = "color: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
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
			if (const FJson* Value = Json.Find("icon"))
			{
				if (!Read(*Value, Result.Icon, Error))
				{
					Error = "icon: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isSystem"))
			{
				if (!Read(*Value, Result.IsSystem, Error))
				{
					Error = "isSystem: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permissions"))
			{
				if (!Read(*Value, Result.Permissions, Error))
				{
					Error = "permissions: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("studioId"))
			{
				if (!Read(*Value, Result.StudioId, Error))
				{
					Error = "studioId: " + Error;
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

		/// Writes a Role as JSON.
		inline FJson Write(const Role& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.Color)
			{
				Json.Set("color", Write(*Value.Color));
			}
			if (Value.CommunityId)
			{
				Json.Set("communityId", Write(*Value.CommunityId));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Icon)
			{
				Json.Set("icon", Write(*Value.Icon));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsSystem)
			{
				Json.Set("isSystem", Write(*Value.IsSystem));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Permissions)
			{
				Json.Set("permissions", Write(*Value.Permissions));
			}
			if (Value.StudioId)
			{
				Json.Set("studioId", Write(*Value.StudioId));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

		/// Reads a RosterMember from JSON.
		inline bool Read(const FJson& Json, RosterMember& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RosterMember Result;
			if (const FJson* Value = Json.Find("isHost"))
			{
				if (!Read(*Value, Result.IsHost, Error))
				{
					Error = "isHost: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("participationId"))
			{
				if (!Read(*Value, Result.ParticipationId, Error))
				{
					Error = "participationId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a RosterMember as JSON.
		inline FJson Write(const RosterMember& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.IsHost)
			{
				Json.Set("isHost", Write(*Value.IsHost));
			}
			if (Value.ParticipationId)
			{
				Json.Set("participationId", Write(*Value.ParticipationId));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			if (Value.UserId)
			{
				Json.Set("userId", Write(*Value.UserId));
			}
			return Json;
		}

		/// Reads a Roster from JSON.
		inline bool Read(const FJson& Json, Roster& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Roster Result;
			if (const FJson* Value = Json.Find("chatChannelId"))
			{
				if (!Read(*Value, Result.ChatChannelId, Error))
				{
					Error = "chatChannelId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("globalChats"))
			{
				if (!Read(*Value, Result.GlobalChats, Error))
				{
					Error = "globalChats: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("hostUserId"))
			{
				if (!Read(*Value, Result.HostUserId, Error))
				{
					Error = "hostUserId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinCode"))
			{
				if (!Read(*Value, Result.JoinCode, Error))
				{
					Error = "joinCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinPayload"))
			{
				if (!Read(*Value, Result.JoinPayload, Error))
				{
					Error = "joinPayload: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("maxMembers"))
			{
				if (!Read(*Value, Result.MaxMembers, Error))
				{
					Error = "maxMembers: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("memberChats"))
			{
				if (!Read(*Value, Result.MemberChats, Error))
				{
					Error = "memberChats: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("members"))
			{
				if (!Read(*Value, Result.Members, Error))
				{
					Error = "members: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("metadata"))
			{
				if (!Read(*Value, Result.Metadata, Error))
				{
					Error = "metadata: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("relayPolicy"))
			{
				if (!Read(*Value, Result.RelayPolicy, Error))
				{
					Error = "relayPolicy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sessionId"))
			{
				if (!Read(*Value, Result.SessionId, Error))
				{
					Error = "sessionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("state"))
			{
				if (!Read(*Value, Result.State, Error))
				{
					Error = "state: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Roster as JSON.
		inline FJson Write(const Roster& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChatChannelId)
			{
				Json.Set("chatChannelId", Write(*Value.ChatChannelId));
			}
			if (Value.GlobalChats)
			{
				Json.Set("globalChats", Write(*Value.GlobalChats));
			}
			if (Value.HostUserId)
			{
				Json.Set("hostUserId", Write(*Value.HostUserId));
			}
			if (Value.JoinCode)
			{
				Json.Set("joinCode", Write(*Value.JoinCode));
			}
			if (Value.JoinPayload)
			{
				Json.Set("joinPayload", Write(*Value.JoinPayload));
			}
			if (Value.MaxMembers)
			{
				Json.Set("maxMembers", Write(*Value.MaxMembers));
			}
			if (Value.MemberChats)
			{
				Json.Set("memberChats", Write(*Value.MemberChats));
			}
			if (Value.Members)
			{
				Json.Set("members", Write(*Value.Members));
			}
			if (Value.Metadata)
			{
				Json.Set("metadata", Write(*Value.Metadata));
			}
			if (Value.RelayPolicy)
			{
				Json.Set("relayPolicy", Write(*Value.RelayPolicy));
			}
			if (Value.SessionId)
			{
				Json.Set("sessionId", Write(*Value.SessionId));
			}
			if (Value.State)
			{
				Json.Set("state", Write(*Value.State));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a RunResult from JSON.
		inline bool Read(const FJson& Json, RunResult& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RunResult Result;
			if (const FJson* Value = Json.Find("action"))
			{
				if (!Read(*Value, Result.Action, Error))
				{
					Error = "action: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("confidence"))
			{
				if (!Read(*Value, Result.Confidence, Error))
				{
					Error = "confidence: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("detailsAvailable"))
			{
				if (!Read(*Value, Result.DetailsAvailable, Error))
				{
					Error = "detailsAvailable: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("durationMs"))
			{
				if (!Read(*Value, Result.DurationMs, Error))
				{
					Error = "durationMs: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("engines"))
			{
				if (!Read(*Value, Result.Engines, Error))
				{
					Error = "engines: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("errorCode"))
			{
				if (!Read(*Value, Result.ErrorCode, Error))
				{
					Error = "errorCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("fusedSeverity"))
			{
				if (!Read(*Value, Result.FusedSeverity, Error))
				{
					Error = "fusedSeverity: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("matchedRuleId"))
			{
				if (!Read(*Value, Result.MatchedRuleId, Error))
				{
					Error = "matchedRuleId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("policySeverity"))
			{
				if (!Read(*Value, Result.PolicySeverity, Error))
				{
					Error = "policySeverity: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("reasonCodes"))
			{
				if (!Read(*Value, Result.ReasonCodes, Error))
				{
					Error = "reasonCodes: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("reviewRequired"))
			{
				if (!Read(*Value, Result.ReviewRequired, Error))
				{
					Error = "reviewRequired: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a RunResult as JSON.
		inline FJson Write(const RunResult& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Action)
			{
				Json.Set("action", Write(*Value.Action));
			}
			if (Value.Confidence)
			{
				Json.Set("confidence", Write(*Value.Confidence));
			}
			if (Value.DetailsAvailable)
			{
				Json.Set("detailsAvailable", Write(*Value.DetailsAvailable));
			}
			if (Value.DurationMs)
			{
				Json.Set("durationMs", Write(*Value.DurationMs));
			}
			if (Value.Engines)
			{
				Json.Set("engines", Write(*Value.Engines));
			}
			if (Value.ErrorCode)
			{
				Json.Set("errorCode", Write(*Value.ErrorCode));
			}
			if (Value.FusedSeverity)
			{
				Json.Set("fusedSeverity", Write(*Value.FusedSeverity));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.MatchedRuleId)
			{
				Json.Set("matchedRuleId", Write(*Value.MatchedRuleId));
			}
			if (Value.PolicySeverity)
			{
				Json.Set("policySeverity", Write(*Value.PolicySeverity));
			}
			if (Value.ReasonCodes)
			{
				Json.Set("reasonCodes", Write(*Value.ReasonCodes));
			}
			if (Value.ReviewRequired)
			{
				Json.Set("reviewRequired", Write(*Value.ReviewRequired));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a Scanning from JSON.
		inline bool Read(const FJson& Json, Scanning& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Scanning Result;
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Scanning as JSON.
		inline FJson Write(const Scanning& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a SearchMatchResponse from JSON.
		inline bool Read(const FJson& Json, SearchMatchResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SearchMatchResponse Result;
			if (const FJson* Value = Json.Find("match"))
			{
				if (!Read(*Value, Result.Match, Error))
				{
					Error = "match: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("mode"))
			{
				if (!Read(*Value, Result.Mode, Error))
				{
					Error = "mode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("query"))
			{
				if (!Read(*Value, Result.Query, Error))
				{
					Error = "query: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("queryMS"))
			{
				if (!Read(*Value, Result.QueryMS, Error))
				{
					Error = "queryMS: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SearchMatchResponse as JSON.
		inline FJson Write(const SearchMatchResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Match)
			{
				Json.Set("match", Write(*Value.Match));
			}
			if (Value.Mode)
			{
				Json.Set("mode", Write(*Value.Mode));
			}
			if (Value.Query)
			{
				Json.Set("query", Write(*Value.Query));
			}
			if (Value.QueryMS)
			{
				Json.Set("queryMS", Write(*Value.QueryMS));
			}
			return Json;
		}

		/// Reads a SendChallengeEmailRequest from JSON.
		inline bool Read(const FJson& Json, SendChallengeEmailRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SendChallengeEmailRequest Result;
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("locale"))
			{
				if (!Read(*Value, Result.Locale, Error))
				{
					Error = "locale: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SendChallengeEmailRequest as JSON.
		inline FJson Write(const SendChallengeEmailRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Locale)
			{
				Json.Set("locale", Write(*Value.Locale));
			}
			return Json;
		}

		/// Reads a SendMessageRequest from JSON.
		inline bool Read(const FJson& Json, SendMessageRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SendMessageRequest Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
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
			if (const FJson* Value = Json.Find("parentMessageId"))
			{
				if (!Read(*Value, Result.ParentMessageId, Error))
				{
					Error = "parentMessageId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SendMessageRequest as JSON.
		inline FJson Write(const SendMessageRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChannelId)
			{
				Json.Set("channelId", Write(*Value.ChannelId));
			}
			if (Value.ClientMessageId)
			{
				Json.Set("clientMessageId", Write(*Value.ClientMessageId));
			}
			if (Value.Content)
			{
				Json.Set("content", Write(*Value.Content));
			}
			if (Value.ParentMessageId)
			{
				Json.Set("parentMessageId", Write(*Value.ParentMessageId));
			}
			return Json;
		}

		/// Reads a ServerClaimRewardRequest from JSON.
		inline bool Read(const FJson& Json, ServerClaimRewardRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ServerClaimRewardRequest Result;
			if (const FJson* Value = Json.Find("claimId"))
			{
				if (!Read(*Value, Result.ClaimId, Error))
				{
					Error = "claimId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("rewardRef"))
			{
				if (!Read(*Value, Result.RewardRef, Error))
				{
					Error = "rewardRef: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ServerClaimRewardRequest as JSON.
		inline FJson Write(const ServerClaimRewardRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ClaimId)
			{
				Json.Set("claimId", Write(*Value.ClaimId));
			}
			if (Value.RewardRef)
			{
				Json.Set("rewardRef", Write(*Value.RewardRef));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			if (Value.UserId)
			{
				Json.Set("userId", Write(*Value.UserId));
			}
			return Json;
		}

		/// Reads a SessionList from JSON.
		inline bool Read(const FJson& Json, SessionList& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SessionList Result;
			if (const FJson* Value = Json.Find("cursor"))
			{
				if (!Read(*Value, Result.Cursor, Error))
				{
					Error = "cursor: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("items"))
			{
				if (!Read(*Value, Result.Items, Error))
				{
					Error = "items: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SessionList as JSON.
		inline FJson Write(const SessionList& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Cursor)
			{
				Json.Set("cursor", Write(*Value.Cursor));
			}
			if (Value.Items)
			{
				Json.Set("items", Write(*Value.Items));
			}
			return Json;
		}

		/// Reads a SetStatusRequest from JSON.
		inline bool Read(const FJson& Json, SetStatusRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SetStatusRequest Result;
			if (const FJson* Value = Json.Find("emoji"))
			{
				if (!Read(*Value, Result.Emoji, Error))
				{
					Error = "emoji: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("expiresAt"))
			{
				if (!Read(*Value, Result.ExpiresAt, Error))
				{
					Error = "expiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("text"))
			{
				if (!Read(*Value, Result.Text, Error))
				{
					Error = "text: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetStatusRequest as JSON.
		inline FJson Write(const SetStatusRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Emoji)
			{
				Json.Set("emoji", Write(*Value.Emoji));
			}
			if (Value.ExpiresAt)
			{
				Json.Set("expiresAt", Write(*Value.ExpiresAt));
			}
			if (Value.Text)
			{
				Json.Set("text", Write(*Value.Text));
			}
			return Json;
		}

		/// Reads a SetUpPasswordRequest from JSON.
		inline bool Read(const FJson& Json, SetUpPasswordRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SetUpPasswordRequest Result;
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("password"))
			{
				if (!Read(*Value, Result.Password, Error))
				{
					Error = "password: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SetUpPasswordRequest as JSON.
		inline FJson Write(const SetUpPasswordRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Password)
			{
				Json.Set("password", Write(*Value.Password));
			}
			return Json;
		}

		/// Reads a Shelf from JSON.
		inline bool Read(const FJson& Json, Shelf& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Shelf Result;
			if (const FJson* Value = Json.Find("apps"))
			{
				if (!Read(*Value, Result.Apps, Error))
				{
					Error = "apps: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("description"))
			{
				if (!Read(*Value, Result.Description, Error))
				{
					Error = "description: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("key"))
			{
				if (!Read(*Value, Result.Key, Error))
				{
					Error = "key: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("tagId"))
			{
				if (!Read(*Value, Result.TagId, Error))
				{
					Error = "tagId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a Shelf as JSON.
		inline FJson Write(const Shelf& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Apps)
			{
				Json.Set("apps", Write(*Value.Apps));
			}
			if (Value.Description)
			{
				Json.Set("description", Write(*Value.Description));
			}
			if (Value.Key)
			{
				Json.Set("key", Write(*Value.Key));
			}
			if (Value.TagId)
			{
				Json.Set("tagId", Write(*Value.TagId));
			}
			if (Value.Title)
			{
				Json.Set("title", Write(*Value.Title));
			}
			return Json;
		}

		/// Reads a SignInIdentity from JSON.
		inline bool Read(const FJson& Json, SignInIdentity& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SignInIdentity Result;
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("provider"))
			{
				if (!Read(*Value, Result.Provider, Error))
				{
					Error = "provider: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SignInIdentity as JSON.
		inline FJson Write(const SignInIdentity& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Provider)
			{
				Json.Set("provider", Write(*Value.Provider));
			}
			return Json;
		}

		/// Reads a SignInMethodsResponse from JSON.
		inline bool Read(const FJson& Json, SignInMethodsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SignInMethodsResponse Result;
			if (const FJson* Value = Json.Find("hasPassword"))
			{
				if (!Read(*Value, Result.HasPassword, Error))
				{
					Error = "hasPassword: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("identities"))
			{
				if (!Read(*Value, Result.Identities, Error))
				{
					Error = "identities: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SignInMethodsResponse as JSON.
		inline FJson Write(const SignInMethodsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.HasPassword)
			{
				Json.Set("hasPassword", Write(*Value.HasPassword));
			}
			if (Value.Identities)
			{
				Json.Set("identities", Write(*Value.Identities));
			}
			return Json;
		}

		/// Reads a SignInRefusedErrorResponse from JSON.
		inline bool Read(const FJson& Json, SignInRefusedErrorResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SignInRefusedErrorResponse Result;
			if (const FJson* Value = Json.Find("appealTicket"))
			{
				if (!Read(*Value, Result.AppealTicket, Error))
				{
					Error = "appealTicket: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("appealed"))
			{
				if (!Read(*Value, Result.Appealed, Error))
				{
					Error = "appealed: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("bannedUntil"))
			{
				if (!Read(*Value, Result.BannedUntil, Error))
				{
					Error = "bannedUntil: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("code"))
			{
				if (!Read(*Value, Result.Code, Error))
				{
					Error = "code: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("message"))
			{
				if (!Read(*Value, Result.Message, Error))
				{
					Error = "message: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permanent"))
			{
				if (!Read(*Value, Result.Permanent, Error))
				{
					Error = "permanent: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permission"))
			{
				if (!Read(*Value, Result.Permission, Error))
				{
					Error = "permission: " + Error;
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
			if (const FJson* Value = Json.Find("reenableTicket"))
			{
				if (!Read(*Value, Result.ReenableTicket, Error))
				{
					Error = "reenableTicket: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("requestId"))
			{
				if (!Read(*Value, Result.RequestId, Error))
				{
					Error = "requestId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("signInUrl"))
			{
				if (!Read(*Value, Result.SignInUrl, Error))
				{
					Error = "signInUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SignInRefusedErrorResponse as JSON.
		inline FJson Write(const SignInRefusedErrorResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppealTicket)
			{
				Json.Set("appealTicket", Write(*Value.AppealTicket));
			}
			if (Value.Appealed)
			{
				Json.Set("appealed", Write(*Value.Appealed));
			}
			if (Value.BannedUntil)
			{
				Json.Set("bannedUntil", Write(*Value.BannedUntil));
			}
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			if (Value.Message)
			{
				Json.Set("message", Write(*Value.Message));
			}
			if (Value.Permanent)
			{
				Json.Set("permanent", Write(*Value.Permanent));
			}
			if (Value.Permission)
			{
				Json.Set("permission", Write(*Value.Permission));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			if (Value.ReenableTicket)
			{
				Json.Set("reenableTicket", Write(*Value.ReenableTicket));
			}
			if (Value.RequestId)
			{
				Json.Set("requestId", Write(*Value.RequestId));
			}
			if (Value.SignInUrl)
			{
				Json.Set("signInUrl", Write(*Value.SignInUrl));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a SignupChallengeInfo from JSON.
		inline bool Read(const FJson& Json, SignupChallengeInfo& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SignupChallengeInfo Result;
			if (const FJson* Value = Json.Find("childLiteAccessEnabled"))
			{
				if (!Read(*Value, Result.ChildLiteAccessEnabled, Error))
				{
					Error = "childLiteAccessEnabled: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("oneTimePassword"))
			{
				if (!Read(*Value, Result.OneTimePassword, Error))
				{
					Error = "oneTimePassword: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("otpExpiresAt"))
			{
				if (!Read(*Value, Result.OtpExpiresAt, Error))
				{
					Error = "otpExpiresAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("type"))
			{
				if (!Read(*Value, Result.Type, Error))
				{
					Error = "type: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SignupChallengeInfo as JSON.
		inline FJson Write(const SignupChallengeInfo& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChildLiteAccessEnabled)
			{
				Json.Set("childLiteAccessEnabled", Write(*Value.ChildLiteAccessEnabled));
			}
			if (Value.OneTimePassword)
			{
				Json.Set("oneTimePassword", Write(*Value.OneTimePassword));
			}
			if (Value.OtpExpiresAt)
			{
				Json.Set("otpExpiresAt", Write(*Value.OtpExpiresAt));
			}
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			return Json;
		}

		/// Reads a SignupRequest from JSON.
		inline bool Read(const FJson& Json, SignupRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SignupRequest Result;
			if (const FJson* Value = Json.Find("continuationToken"))
			{
				if (!Read(*Value, Result.ContinuationToken, Error))
				{
					Error = "continuationToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("dateOfBirth"))
			{
				if (!Read(*Value, Result.DateOfBirth, Error))
				{
					Error = "dateOfBirth: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("earlyAccessCode"))
			{
				if (!Read(*Value, Result.EarlyAccessCode, Error))
				{
					Error = "earlyAccessCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("eulaVersion"))
			{
				if (!Read(*Value, Result.EulaVersion, Error))
				{
					Error = "eulaVersion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("jurisdiction"))
			{
				if (!Read(*Value, Result.Jurisdiction, Error))
				{
					Error = "jurisdiction: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("jurisdictionConfirmed"))
			{
				if (!Read(*Value, Result.JurisdictionConfirmed, Error))
				{
					Error = "jurisdictionConfirmed: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("marketingOptIn"))
			{
				if (!Read(*Value, Result.MarketingOptIn, Error))
				{
					Error = "marketingOptIn: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("password"))
			{
				if (!Read(*Value, Result.Password, Error))
				{
					Error = "password: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("privacyPolicyVersion"))
			{
				if (!Read(*Value, Result.PrivacyPolicyVersion, Error))
				{
					Error = "privacyPolicyVersion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("referralCode"))
			{
				if (!Read(*Value, Result.ReferralCode, Error))
				{
					Error = "referralCode: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SignupRequest as JSON.
		inline FJson Write(const SignupRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ContinuationToken)
			{
				Json.Set("continuationToken", Write(*Value.ContinuationToken));
			}
			if (Value.DateOfBirth)
			{
				Json.Set("dateOfBirth", Write(*Value.DateOfBirth));
			}
			if (Value.EarlyAccessCode)
			{
				Json.Set("earlyAccessCode", Write(*Value.EarlyAccessCode));
			}
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.EulaVersion)
			{
				Json.Set("eulaVersion", Write(*Value.EulaVersion));
			}
			if (Value.Jurisdiction)
			{
				Json.Set("jurisdiction", Write(*Value.Jurisdiction));
			}
			if (Value.JurisdictionConfirmed)
			{
				Json.Set("jurisdictionConfirmed", Write(*Value.JurisdictionConfirmed));
			}
			if (Value.MarketingOptIn)
			{
				Json.Set("marketingOptIn", Write(*Value.MarketingOptIn));
			}
			if (Value.Password)
			{
				Json.Set("password", Write(*Value.Password));
			}
			if (Value.PrivacyPolicyVersion)
			{
				Json.Set("privacyPolicyVersion", Write(*Value.PrivacyPolicyVersion));
			}
			if (Value.ReferralCode)
			{
				Json.Set("referralCode", Write(*Value.ReferralCode));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a SignupResponse from JSON.
		inline bool Read(const FJson& Json, SignupResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SignupResponse Result;
			if (const FJson* Value = Json.Find("accessToken"))
			{
				if (!Read(*Value, Result.AccessToken, Error))
				{
					Error = "accessToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("pendingChallenge"))
			{
				if (!Read(*Value, Result.PendingChallenge, Error))
				{
					Error = "pendingChallenge: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("refreshToken"))
			{
				if (!Read(*Value, Result.RefreshToken, Error))
				{
					Error = "refreshToken: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SignupResponse as JSON.
		inline FJson Write(const SignupResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AccessToken)
			{
				Json.Set("accessToken", Write(*Value.AccessToken));
			}
			if (Value.PendingChallenge)
			{
				Json.Set("pendingChallenge", Write(*Value.PendingChallenge));
			}
			if (Value.RefreshToken)
			{
				Json.Set("refreshToken", Write(*Value.RefreshToken));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a StartFederatedLinkResponse from JSON.
		inline bool Read(const FJson& Json, StartFederatedLinkResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StartFederatedLinkResponse Result;
			if (const FJson* Value = Json.Find("redirectUrl"))
			{
				if (!Read(*Value, Result.RedirectUrl, Error))
				{
					Error = "redirectUrl: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StartFederatedLinkResponse as JSON.
		inline FJson Write(const StartFederatedLinkResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.RedirectUrl)
			{
				Json.Set("redirectUrl", Write(*Value.RedirectUrl));
			}
			return Json;
		}

		/// Reads a StoreStudio from JSON.
		inline bool Read(const FJson& Json, StoreStudio& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StoreStudio Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("slug"))
			{
				if (!Read(*Value, Result.Slug, Error))
				{
					Error = "slug: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StoreStudio as JSON.
		inline FJson Write(const StoreStudio& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Slug)
			{
				Json.Set("slug", Write(*Value.Slug));
			}
			return Json;
		}

		/// Reads a SystemRequirements from JSON.
		inline bool Read(const FJson& Json, SystemRequirements& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SystemRequirements Result;
			if (const FJson* Value = Json.Find("minimum"))
			{
				if (!Read(*Value, Result.Minimum, Error))
				{
					Error = "minimum: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("recommended"))
			{
				if (!Read(*Value, Result.Recommended, Error))
				{
					Error = "recommended: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SystemRequirements as JSON.
		inline FJson Write(const SystemRequirements& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Minimum)
			{
				Json.Set("minimum", Write(*Value.Minimum));
			}
			if (Value.Recommended)
			{
				Json.Set("recommended", Write(*Value.Recommended));
			}
			return Json;
		}

		/// Reads a StoreApp from JSON.
		inline bool Read(const FJson& Json, StoreApp& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StoreApp Result;
			if (const FJson* Value = Json.Find("archived"))
			{
				if (!Read(*Value, Result.Archived, Error))
				{
					Error = "archived: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("art"))
			{
				if (!Read(*Value, Result.Art, Error))
				{
					Error = "art: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("featured"))
			{
				if (!Read(*Value, Result.Featured, Error))
				{
					Error = "featured: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("following"))
			{
				if (!Read(*Value, Result.Following, Error))
				{
					Error = "following: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isEarlyAccess"))
			{
				if (!Read(*Value, Result.IsEarlyAccess, Error))
				{
					Error = "isEarlyAccess: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("links"))
			{
				if (!Read(*Value, Result.Links, Error))
				{
					Error = "links: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("longDescription"))
			{
				if (!Read(*Value, Result.LongDescription, Error))
				{
					Error = "longDescription: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("media"))
			{
				if (!Read(*Value, Result.Media, Error))
				{
					Error = "media: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("publishedAt"))
			{
				if (!Read(*Value, Result.PublishedAt, Error))
				{
					Error = "publishedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("publishers"))
			{
				if (!Read(*Value, Result.Publishers, Error))
				{
					Error = "publishers: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("releaseDate"))
			{
				if (!Read(*Value, Result.ReleaseDate, Error))
				{
					Error = "releaseDate: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("releaseKind"))
			{
				if (!Read(*Value, Result.ReleaseKind, Error))
				{
					Error = "releaseKind: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("shortDescription"))
			{
				if (!Read(*Value, Result.ShortDescription, Error))
				{
					Error = "shortDescription: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("steamId"))
			{
				if (!Read(*Value, Result.SteamId, Error))
				{
					Error = "steamId: " + Error;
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
			if (const FJson* Value = Json.Find("systemRequirements"))
			{
				if (!Read(*Value, Result.SystemRequirements, Error))
				{
					Error = "systemRequirements: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("tags"))
			{
				if (!Read(*Value, Result.Tags, Error))
				{
					Error = "tags: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("unlisted"))
			{
				if (!Read(*Value, Result.Unlisted, Error))
				{
					Error = "unlisted: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("wishlisted"))
			{
				if (!Read(*Value, Result.Wishlisted, Error))
				{
					Error = "wishlisted: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StoreApp as JSON.
		inline FJson Write(const StoreApp& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Archived)
			{
				Json.Set("archived", Write(*Value.Archived));
			}
			if (Value.Art)
			{
				Json.Set("art", Write(*Value.Art));
			}
			if (Value.Featured)
			{
				Json.Set("featured", Write(*Value.Featured));
			}
			if (Value.Following)
			{
				Json.Set("following", Write(*Value.Following));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IsEarlyAccess)
			{
				Json.Set("isEarlyAccess", Write(*Value.IsEarlyAccess));
			}
			if (Value.Links)
			{
				Json.Set("links", Write(*Value.Links));
			}
			if (Value.LongDescription)
			{
				Json.Set("longDescription", Write(*Value.LongDescription));
			}
			if (Value.Media)
			{
				Json.Set("media", Write(*Value.Media));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.PublishedAt)
			{
				Json.Set("publishedAt", Write(*Value.PublishedAt));
			}
			if (Value.Publishers)
			{
				Json.Set("publishers", Write(*Value.Publishers));
			}
			if (Value.ReleaseDate)
			{
				Json.Set("releaseDate", Write(*Value.ReleaseDate));
			}
			if (Value.ReleaseKind)
			{
				Json.Set("releaseKind", Write(*Value.ReleaseKind));
			}
			if (Value.ShortDescription)
			{
				Json.Set("shortDescription", Write(*Value.ShortDescription));
			}
			if (Value.SteamId)
			{
				Json.Set("steamId", Write(*Value.SteamId));
			}
			if (Value.Studio)
			{
				Json.Set("studio", Write(*Value.Studio));
			}
			if (Value.SystemRequirements)
			{
				Json.Set("systemRequirements", Write(*Value.SystemRequirements));
			}
			if (Value.Tags)
			{
				Json.Set("tags", Write(*Value.Tags));
			}
			if (Value.Unlisted)
			{
				Json.Set("unlisted", Write(*Value.Unlisted));
			}
			if (Value.Wishlisted)
			{
				Json.Set("wishlisted", Write(*Value.Wishlisted));
			}
			return Json;
		}

		/// Reads a StoreFront from JSON.
		inline bool Read(const FJson& Json, StoreFront& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StoreFront Result;
			if (const FJson* Value = Json.Find("featured"))
			{
				if (!Read(*Value, Result.Featured, Error))
				{
					Error = "featured: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("rotatesAt"))
			{
				if (!Read(*Value, Result.RotatesAt, Error))
				{
					Error = "rotatesAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("shelves"))
			{
				if (!Read(*Value, Result.Shelves, Error))
				{
					Error = "shelves: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StoreFront as JSON.
		inline FJson Write(const StoreFront& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Featured)
			{
				Json.Set("featured", Write(*Value.Featured));
			}
			if (Value.RotatesAt)
			{
				Json.Set("rotatesAt", Write(*Value.RotatesAt));
			}
			if (Value.Shelves)
			{
				Json.Set("shelves", Write(*Value.Shelves));
			}
			return Json;
		}

		/// Reads a StudioMemberResponse from JSON.
		inline bool Read(const FJson& Json, StudioMemberResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StudioMemberResponse Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StudioMemberResponse as JSON.
		inline FJson Write(const StudioMemberResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a StudioProfileResponse from JSON.
		inline bool Read(const FJson& Json, StudioProfileResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StudioProfileResponse Result;
			if (const FJson* Value = Json.Find("about"))
			{
				if (!Read(*Value, Result.About, Error))
				{
					Error = "about: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("apps"))
			{
				if (!Read(*Value, Result.Apps, Error))
				{
					Error = "apps: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("backgroundImageUrl"))
			{
				if (!Read(*Value, Result.BackgroundImageUrl, Error))
				{
					Error = "backgroundImageUrl: " + Error;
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
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("links"))
			{
				if (!Read(*Value, Result.Links, Error))
				{
					Error = "links: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("members"))
			{
				if (!Read(*Value, Result.Members, Error))
				{
					Error = "members: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a StudioProfileResponse as JSON.
		inline FJson Write(const StudioProfileResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.About)
			{
				Json.Set("about", Write(*Value.About));
			}
			if (Value.Apps)
			{
				Json.Set("apps", Write(*Value.Apps));
			}
			if (Value.BackgroundImageUrl)
			{
				Json.Set("backgroundImageUrl", Write(*Value.BackgroundImageUrl));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Links)
			{
				Json.Set("links", Write(*Value.Links));
			}
			if (Value.Members)
			{
				Json.Set("members", Write(*Value.Members));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			return Json;
		}

		/// Reads a SubmitRequest from JSON.
		inline bool Read(const FJson& Json, SubmitRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SubmitRequest Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("message"))
			{
				if (!Read(*Value, Result.Message, Error))
				{
					Error = "message: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SubmitRequest as JSON.
		inline FJson Write(const SubmitRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Message)
			{
				Json.Set("message", Write(*Value.Message));
			}
			return Json;
		}

		/// Reads a SubscriptionState from JSON.
		inline bool Read(const FJson& Json, SubscriptionState& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SubscriptionState Result;
			if (const FJson* Value = Json.Find("accessUntil"))
			{
				if (!Read(*Value, Result.AccessUntil, Error))
				{
					Error = "accessUntil: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("openPurchase"))
			{
				if (!Read(*Value, Result.OpenPurchase, Error))
				{
					Error = "openPurchase: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("purchaseRevision"))
			{
				if (!Read(*Value, Result.PurchaseRevision, Error))
				{
					Error = "purchaseRevision: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a SubscriptionState as JSON.
		inline FJson Write(const SubscriptionState& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AccessUntil)
			{
				Json.Set("accessUntil", Write(*Value.AccessUntil));
			}
			if (Value.OpenPurchase)
			{
				Json.Set("openPurchase", Write(*Value.OpenPurchase));
			}
			if (Value.PurchaseRevision)
			{
				Json.Set("purchaseRevision", Write(*Value.PurchaseRevision));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a TransferCommunityRequest from JSON.
		inline bool Read(const FJson& Json, TransferCommunityRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			TransferCommunityRequest Result;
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

		/// Writes a TransferCommunityRequest as JSON.
		inline FJson Write(const TransferCommunityRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("userId", Write(Value.UserId));
			return Json;
		}

		/// Reads a TrustedAdultVerificationRequest from JSON.
		inline bool Read(const FJson& Json, TrustedAdultVerificationRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			TrustedAdultVerificationRequest Result;
			if (const FJson* Value = Json.Find("options"))
			{
				if (!Read(*Value, Result.Options, Error))
				{
					Error = "options: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("subjectEmail"))
			{
				if (!Read(*Value, Result.SubjectEmail, Error))
				{
					Error = "subjectEmail: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a TrustedAdultVerificationRequest as JSON.
		inline FJson Write(const TrustedAdultVerificationRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Options)
			{
				Json.Set("options", Write(*Value.Options));
			}
			if (Value.SubjectEmail)
			{
				Json.Set("subjectEmail", Write(*Value.SubjectEmail));
			}
			return Json;
		}

		/// Reads a UnreadCount from JSON.
		inline bool Read(const FJson& Json, UnreadCount& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UnreadCount Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UnreadCount as JSON.
		inline FJson Write(const UnreadCount& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			return Json;
		}

		/// Reads a UpdateChannelRequest from JSON.
		inline bool Read(const FJson& Json, UpdateChannelRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateChannelRequest Result;
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("position"))
			{
				if (!Read(*Value, Result.Position, Error))
				{
					Error = "position: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UpdateChannelRequest as JSON.
		inline FJson Write(const UpdateChannelRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Category)
			{
				Json.Set("category", Write(*Value.Category));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Position)
			{
				Json.Set("position", Write(*Value.Position));
			}
			return Json;
		}

		/// Reads a UpdateChannelRow from JSON.
		inline bool Read(const FJson& Json, UpdateChannelRow& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateChannelRow Result;
			if (const FJson* Value = Json.Find("category"))
			{
				if (!Read(*Value, Result.Category, Error))
				{
					Error = "category: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("channelType"))
			{
				if (!Read(*Value, Result.ChannelType, Error))
				{
					Error = "channelType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("createdByUserId"))
			{
				if (!Read(*Value, Result.CreatedByUserId, Error))
				{
					Error = "createdByUserId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("position"))
			{
				if (!Read(*Value, Result.Position, Error))
				{
					Error = "position: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UpdateChannelRow as JSON.
		inline FJson Write(const UpdateChannelRow& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Category)
			{
				Json.Set("category", Write(*Value.Category));
			}
			if (Value.ChannelType)
			{
				Json.Set("channelType", Write(*Value.ChannelType));
			}
			if (Value.CreatedByUserId)
			{
				Json.Set("createdByUserId", Write(*Value.CreatedByUserId));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Position)
			{
				Json.Set("position", Write(*Value.Position));
			}
			return Json;
		}

		/// Reads a UpdateCommunityRequest from JSON.
		inline bool Read(const FJson& Json, UpdateCommunityRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateCommunityRequest Result;
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("joinPolicy"))
			{
				if (!Read(*Value, Result.JoinPolicy, Error))
				{
					Error = "joinPolicy: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UpdateCommunityRequest as JSON.
		inline FJson Write(const UpdateCommunityRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.JoinPolicy)
			{
				Json.Set("joinPolicy", Write(*Value.JoinPolicy));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a UpdateRequest from JSON.
		inline bool Read(const FJson& Json, UpdateRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateRequest Result;
			if (const FJson* Value = Json.Find("locked"))
			{
				if (!Read(*Value, Result.Locked, Error))
				{
					Error = "locked: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("metadata"))
			{
				if (!Read(*Value, Result.Metadata, Error))
				{
					Error = "metadata: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UpdateRequest as JSON.
		inline FJson Write(const UpdateRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Locked)
			{
				Json.Set("locked", Write(*Value.Locked));
			}
			if (Value.Metadata)
			{
				Json.Set("metadata", Write(*Value.Metadata));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a UpdateRoleRequest from JSON.
		inline bool Read(const FJson& Json, UpdateRoleRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateRoleRequest Result;
			if (const FJson* Value = Json.Find("color"))
			{
				if (!Read(*Value, Result.Color, Error))
				{
					Error = "color: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("icon"))
			{
				if (!Read(*Value, Result.Icon, Error))
				{
					Error = "icon: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("permissions"))
			{
				if (!Read(*Value, Result.Permissions, Error))
				{
					Error = "permissions: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UpdateRoleRequest as JSON.
		inline FJson Write(const UpdateRoleRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Color)
			{
				Json.Set("color", Write(*Value.Color));
			}
			if (Value.Icon)
			{
				Json.Set("icon", Write(*Value.Icon));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Permissions)
			{
				Json.Set("permissions", Write(*Value.Permissions));
			}
			return Json;
		}

		/// Reads a UpdateUserProfileRequest from JSON.
		inline bool Read(const FJson& Json, UpdateUserProfileRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateUserProfileRequest Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("bio"))
			{
				if (!Read(*Value, Result.Bio, Error))
				{
					Error = "bio: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("headline"))
			{
				if (!Read(*Value, Result.Headline, Error))
				{
					Error = "headline: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UpdateUserProfileRequest as JSON.
		inline FJson Write(const UpdateUserProfileRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.Bio)
			{
				Json.Set("bio", Write(*Value.Bio));
			}
			if (Value.Headline)
			{
				Json.Set("headline", Write(*Value.Headline));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a UpdateUserProfileResponse from JSON.
		inline bool Read(const FJson& Json, UpdateUserProfileResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateUserProfileResponse Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("bio"))
			{
				if (!Read(*Value, Result.Bio, Error))
				{
					Error = "bio: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("headline"))
			{
				if (!Read(*Value, Result.Headline, Error))
				{
					Error = "headline: " + Error;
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
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UpdateUserProfileResponse as JSON.
		inline FJson Write(const UpdateUserProfileResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.Bio)
			{
				Json.Set("bio", Write(*Value.Bio));
			}
			if (Value.Headline)
			{
				Json.Set("headline", Write(*Value.Headline));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a UpdateUserRequest from JSON.
		inline bool Read(const FJson& Json, UpdateUserRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateUserRequest Result;
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UpdateUserRequest as JSON.
		inline FJson Write(const UpdateUserRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			return Json;
		}

		/// Reads a UserBlock from JSON.
		inline bool Read(const FJson& Json, UserBlock& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UserBlock Result;
			if (const FJson* Value = Json.Find("blockedId"))
			{
				if (!Read(*Value, Result.BlockedId, Error))
				{
					Error = "blockedId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("blockerId"))
			{
				if (!Read(*Value, Result.BlockerId, Error))
				{
					Error = "blockerId: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		/// Writes a UserBlock as JSON.
		inline FJson Write(const UserBlock& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.BlockedId)
			{
				Json.Set("blockedId", Write(*Value.BlockedId));
			}
			if (Value.BlockerId)
			{
				Json.Set("blockerId", Write(*Value.BlockerId));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			return Json;
		}

		/// Reads a UserFeedbackRequest from JSON.
		inline bool Read(const FJson& Json, UserFeedbackRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UserFeedbackRequest Result;
			if (const FJson* Value = Json.Find("body"))
			{
				if (!Read(*Value, Result.Body, Error))
				{
					Error = "body: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("categories"))
			{
				if (!Read(*Value, Result.Categories, Error))
				{
					Error = "categories: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("relatedRequestId"))
			{
				if (!Read(*Value, Result.RelatedRequestId, Error))
				{
					Error = "relatedRequestId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("screenshots"))
			{
				if (!Read(*Value, Result.Screenshots, Error))
				{
					Error = "screenshots: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("title"))
			{
				if (!Read(*Value, Result.Title, Error))
				{
					Error = "title: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UserFeedbackRequest as JSON.
		inline FJson Write(const UserFeedbackRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Body)
			{
				Json.Set("body", Write(*Value.Body));
			}
			if (Value.Categories)
			{
				Json.Set("categories", Write(*Value.Categories));
			}
			if (Value.RelatedRequestId)
			{
				Json.Set("relatedRequestId", Write(*Value.RelatedRequestId));
			}
			if (Value.Screenshots)
			{
				Json.Set("screenshots", Write(*Value.Screenshots));
			}
			if (Value.Title)
			{
				Json.Set("title", Write(*Value.Title));
			}
			return Json;
		}

		/// Reads a UserFriendSetting from JSON.
		inline bool Read(const FJson& Json, UserFriendSetting& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UserFriendSetting Result;
			if (const FJson* Value = Json.Find("friendId"))
			{
				if (!Read(*Value, Result.FriendId, Error))
				{
					Error = "friendId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("isFavorite"))
			{
				if (!Read(*Value, Result.IsFavorite, Error))
				{
					Error = "isFavorite: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sortOrder"))
			{
				if (!Read(*Value, Result.SortOrder, Error))
				{
					Error = "sortOrder: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("userId"))
			{
				if (!Read(*Value, Result.UserId, Error))
				{
					Error = "userId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UserFriendSetting as JSON.
		inline FJson Write(const UserFriendSetting& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FriendId)
			{
				Json.Set("friendId", Write(*Value.FriendId));
			}
			if (Value.IsFavorite)
			{
				Json.Set("isFavorite", Write(*Value.IsFavorite));
			}
			if (Value.SortOrder)
			{
				Json.Set("sortOrder", Write(*Value.SortOrder));
			}
			if (Value.UserId)
			{
				Json.Set("userId", Write(*Value.UserId));
			}
			return Json;
		}

		/// Reads a UserProfileResponse from JSON.
		inline bool Read(const FJson& Json, UserProfileResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UserProfileResponse Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("bio"))
			{
				if (!Read(*Value, Result.Bio, Error))
				{
					Error = "bio: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("cheevosCount"))
			{
				if (!Read(*Value, Result.CheevosCount, Error))
				{
					Error = "cheevosCount: " + Error;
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
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("friendsCount"))
			{
				if (!Read(*Value, Result.FriendsCount, Error))
				{
					Error = "friendsCount: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("gamesCount"))
			{
				if (!Read(*Value, Result.GamesCount, Error))
				{
					Error = "gamesCount: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("headline"))
			{
				if (!Read(*Value, Result.Headline, Error))
				{
					Error = "headline: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("ownedAvatarFrames"))
			{
				if (!Read(*Value, Result.OwnedAvatarFrames, Error))
				{
					Error = "ownedAvatarFrames: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("playStreak"))
			{
				if (!Read(*Value, Result.PlayStreak, Error))
				{
					Error = "playStreak: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileBannerUrl"))
			{
				if (!Read(*Value, Result.ProfileBannerUrl, Error))
				{
					Error = "profileBannerUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("totalTimePlayedMS"))
			{
				if (!Read(*Value, Result.TotalTimePlayedMS, Error))
				{
					Error = "totalTimePlayedMS: " + Error;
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
			if (const FJson* Value = Json.Find("visibility"))
			{
				if (!Read(*Value, Result.Visibility, Error))
				{
					Error = "visibility: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UserProfileResponse as JSON.
		inline FJson Write(const UserProfileResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.Bio)
			{
				Json.Set("bio", Write(*Value.Bio));
			}
			if (Value.CheevosCount)
			{
				Json.Set("cheevosCount", Write(*Value.CheevosCount));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.FriendsCount)
			{
				Json.Set("friendsCount", Write(*Value.FriendsCount));
			}
			if (Value.GamesCount)
			{
				Json.Set("gamesCount", Write(*Value.GamesCount));
			}
			if (Value.Headline)
			{
				Json.Set("headline", Write(*Value.Headline));
			}
			if (Value.OwnedAvatarFrames)
			{
				Json.Set("ownedAvatarFrames", Write(*Value.OwnedAvatarFrames));
			}
			if (Value.PlayStreak)
			{
				Json.Set("playStreak", Write(*Value.PlayStreak));
			}
			if (Value.ProfileBannerUrl)
			{
				Json.Set("profileBannerUrl", Write(*Value.ProfileBannerUrl));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.TotalTimePlayedMS)
			{
				Json.Set("totalTimePlayedMS", Write(*Value.TotalTimePlayedMS));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			if (Value.Visibility)
			{
				Json.Set("visibility", Write(*Value.Visibility));
			}
			return Json;
		}

		/// Reads a UserRelationship from JSON.
		inline bool Read(const FJson& Json, UserRelationship& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UserRelationship Result;
			if (const FJson* Value = Json.Find("avatarFrame"))
			{
				if (!Read(*Value, Result.AvatarFrame, Error))
				{
					Error = "avatarFrame: " + Error;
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
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("favorite"))
			{
				if (!Read(*Value, Result.Favorite, Error))
				{
					Error = "favorite: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("friendId"))
			{
				if (!Read(*Value, Result.FriendId, Error))
				{
					Error = "friendId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("presence"))
			{
				if (!Read(*Value, Result.Presence, Error))
				{
					Error = "presence: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("profileImageUrl"))
			{
				if (!Read(*Value, Result.ProfileImageUrl, Error))
				{
					Error = "profileImageUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sortOrder"))
			{
				if (!Read(*Value, Result.SortOrder, Error))
				{
					Error = "sortOrder: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("username"))
			{
				if (!Read(*Value, Result.Username, Error))
				{
					Error = "username: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UserRelationship as JSON.
		inline FJson Write(const UserRelationship& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AvatarFrame)
			{
				Json.Set("avatarFrame", Write(*Value.AvatarFrame));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Favorite)
			{
				Json.Set("favorite", Write(*Value.Favorite));
			}
			if (Value.FriendId)
			{
				Json.Set("friendId", Write(*Value.FriendId));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Presence)
			{
				Json.Set("presence", Write(*Value.Presence));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.SortOrder)
			{
				Json.Set("sortOrder", Write(*Value.SortOrder));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

		/// Reads a UserSettingsData from JSON.
		inline bool Read(const FJson& Json, UserSettingsData& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UserSettingsData Result;
			if (const FJson* Value = Json.Find("account"))
			{
				if (!Read(*Value, Result.Account, Error))
				{
					Error = "account: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("appearance"))
			{
				if (!Read(*Value, Result.Appearance, Error))
				{
					Error = "appearance: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("notifications"))
			{
				if (!Read(*Value, Result.Notifications, Error))
				{
					Error = "notifications: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("preferences"))
			{
				if (!Read(*Value, Result.Preferences, Error))
				{
					Error = "preferences: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("privacy"))
			{
				if (!Read(*Value, Result.Privacy, Error))
				{
					Error = "privacy: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a UserSettingsData as JSON.
		inline FJson Write(const UserSettingsData& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Account)
			{
				Json.Set("account", Write(*Value.Account));
			}
			if (Value.Appearance)
			{
				Json.Set("appearance", Write(*Value.Appearance));
			}
			if (Value.Notifications)
			{
				Json.Set("notifications", Write(*Value.Notifications));
			}
			if (Value.Preferences)
			{
				Json.Set("preferences", Write(*Value.Preferences));
			}
			if (Value.Privacy)
			{
				Json.Set("privacy", Write(*Value.Privacy));
			}
			return Json;
		}

		/// Reads a ValidateEmailRequest from JSON.
		inline bool Read(const FJson& Json, ValidateEmailRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ValidateEmailRequest Result;
			if (const FJson* Value = Json.Find("email"))
			{
				if (!Read(*Value, Result.Email, Error))
				{
					Error = "email: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ValidateEmailRequest as JSON.
		inline FJson Write(const ValidateEmailRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			return Json;
		}

		/// Reads a ValidateEmailResponse from JSON.
		inline bool Read(const FJson& Json, ValidateEmailResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ValidateEmailResponse Result;
			if (const FJson* Value = Json.Find("secret"))
			{
				if (!Read(*Value, Result.Secret, Error))
				{
					Error = "secret: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a ValidateEmailResponse as JSON.
		inline FJson Write(const ValidateEmailResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Secret)
			{
				Json.Set("secret", Write(*Value.Secret));
			}
			return Json;
		}

		/// Reads a VerificationHandleResponse from JSON.
		inline bool Read(const FJson& Json, VerificationHandleResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			VerificationHandleResponse Result;
			if (const FJson* Value = Json.Find("shortUrl"))
			{
				if (!Read(*Value, Result.ShortUrl, Error))
				{
					Error = "shortUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a VerificationHandleResponse as JSON.
		inline FJson Write(const VerificationHandleResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ShortUrl)
			{
				Json.Set("shortUrl", Write(*Value.ShortUrl));
			}
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			return Json;
		}

		/// Reads a WebhookResponse from JSON.
		inline bool Read(const FJson& Json, WebhookResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			WebhookResponse Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WebhookResponse as JSON.
		inline FJson Write(const WebhookResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		/// Reads a WidgetURLResponse from JSON.
		inline bool Read(const FJson& Json, WidgetURLResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			WidgetURLResponse Result;
			if (const FJson* Value = Json.Find("url"))
			{
				if (!Read(*Value, Result.Url, Error))
				{
					Error = "url: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		/// Writes a WidgetURLResponse as JSON.
		inline FJson Write(const WidgetURLResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Url)
			{
				Json.Set("url", Write(*Value.Url));
			}
			return Json;
		}
	}
}
