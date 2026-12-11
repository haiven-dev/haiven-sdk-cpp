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
		inline bool Read(const FJson& Json, AccessCounts& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AccessCounts& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CountryAccess& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CountryAccess& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AccessInsights& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AccessInsights& Value);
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
		inline bool Read(const FJson& Json, ActorResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ActorResponse& Value);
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
		inline bool Read(const FJson& Json, SessionInfo& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SessionInfo& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AgeGateStatus& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AgeGateStatus& Value);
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
		inline bool Read(const FJson& Json, App& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const App& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppCommunityCard& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppCommunityCard& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppCommunitiesResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppCommunitiesResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ScreenShot& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ScreenShot& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Movie& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Movie& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppImport& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppImport& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CountryMarks& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CountryMarks& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DailyCount& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DailyCount& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, MarkCounts& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const MarkCounts& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, MarkInsights& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const MarkInsights& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CountryPlay& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CountryPlay& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PlayCounts& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PlayCounts& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PlayInsights& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PlayInsights& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CountryViews& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CountryViews& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DailyViews& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DailyViews& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ViewCounts& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ViewCounts& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ViewInsights& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ViewInsights& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, WishlistInsights& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const WishlistInsights& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppInsights& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppInsights& Value);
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
		inline bool Read(const FJson& Json, AppReviewKeyStatus& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppReviewKeyStatus& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, AppReviewStatus& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const AppReviewStatus& Value);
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
		inline bool Read(const FJson& Json, BlockedUser& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const BlockedUser& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, Build& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Build& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, BuildPlatformResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const BuildPlatformResponse& Value);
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
		inline bool Read(const FJson& Json, UploadedPart& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UploadedPart& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CompletedUpload& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CompletedUpload& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CompleteAppMediaRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CompleteAppMediaRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CompleteCommunityImageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CompleteCommunityImageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CompleteStudioImageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CompleteStudioImageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CompleteUserImageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CompleteUserImageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ConfirmForgotPasswordRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ConfirmForgotPasswordRequest& Value);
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
		inline bool Read(const FJson& Json, StoreArtItemResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StoreArtItemResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ScreenshotItemResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ScreenshotItemResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, VideoItemResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const VideoItemResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateAppMediaResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateAppMediaResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateAppMedia& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateAppMedia& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateStoreArtMedia& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateStoreArtMedia& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateScreenshotMedia& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateScreenshotMedia& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateVideoMedia& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateVideoMedia& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateAppMediaRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateAppMediaRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateAppRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateAppRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateBuildPlatformRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateBuildPlatformRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, PresignedUpload& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PresignedUpload& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateBuildPlatformResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateBuildPlatformResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateBuildRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateBuildRequest& Value);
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
		inline bool Read(const FJson& Json, CreateExternalLinkRow& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateExternalLinkRow& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateExternalLinks& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateExternalLinks& Value);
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
		inline bool Read(const FJson& Json, CreateItemRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateItemRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateRewardRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateRewardRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateRoleRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateRoleRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateStudioImageRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateStudioImageRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateStudioInviteRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateStudioInviteRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateStudioRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateStudioRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateStudioRow& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateStudioRow& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, CreateSystemRequirementsRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const CreateSystemRequirementsRequest& Value);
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
		inline bool Read(const FJson& Json, Definition& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const Definition& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DemoTemplateErrorResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DemoTemplateErrorResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, DeveloperStudioResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const DeveloperStudioResponse& Value);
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
		inline bool Read(const FJson& Json, EventResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const EventResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, EventsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const EventsResponse& Value);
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
		inline bool Read(const FJson& Json, GeneratedSettings& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GeneratedSettings& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, GetBuildPlatformsByIDResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const GetBuildPlatformsByIDResponse& Value);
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
		inline bool Read(const FJson& Json, HealthReportResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const HealthReportResponse& Value);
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
		inline bool Read(const FJson& Json, InstallRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InstallRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InstalledApp& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InstalledApp& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InstalledCommunity& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InstalledCommunity& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InstalledIntegration& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InstalledIntegration& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InstalledReward& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InstalledReward& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InstalledTemplate& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InstalledTemplate& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InstallResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InstallResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, InstalledTemplateResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const InstalledTemplateResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SDKHealthResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SDKHealthResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ServerKeyUseResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ServerKeyUseResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, IntegrationHealthResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const IntegrationHealthResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, IntegrationResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const IntegrationResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, LoginSetupResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const LoginSetupResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, IntegrationSetupResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const IntegrationSetupResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, IntegrationsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const IntegrationsResponse& Value);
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
		inline bool Read(const FJson& Json, IssueServerKeyRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const IssueServerKeyRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, IssuedServerKeyResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const IssuedServerKeyResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ItemQuantityRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ItemQuantityRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ItemResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ItemResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ItemsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ItemsResponse& Value);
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
		inline bool Read(const FJson& Json, StudioRoleSummary& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioRoleSummary& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ListStudioMemberResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ListStudioMemberResponse& Value);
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
		inline bool Read(const FJson& Json, MediaOrderUpdate& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const MediaOrderUpdate& Value);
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
		inline bool Read(const FJson& Json, OfficialCommunityRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const OfficialCommunityRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, OnLoadResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const OnLoadResponse& Value);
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
		inline bool Read(const FJson& Json, PlatformRequirement& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const PlatformRequirement& Value);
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
		inline bool Read(const FJson& Json, ReferralResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ReferralResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RefreshRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RefreshRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RegisterAppIntegrationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RegisterAppIntegrationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RemovedFriend& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RemovedFriend& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RenewAppMediaPartsRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RenewAppMediaPartsRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RenewAppMediaPartsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RenewAppMediaPartsResponse& Value);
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
		inline bool Read(const FJson& Json, RewardResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RewardResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, RewardsResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const RewardsResponse& Value);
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
		inline bool Read(const FJson& Json, ServerKeyResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ServerKeyResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, ServerKeysResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const ServerKeysResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SessionList& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SessionList& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SetAppOfficialCommunityRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SetAppOfficialCommunityRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SetAppReviewKeyRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SetAppReviewKeyRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SetRedirectURIsRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SetRedirectURIsRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SetStatusRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SetStatusRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SetUpPasswordRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SetUpPasswordRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SetWebOriginsRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SetWebOriginsRequest& Value);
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
		inline bool Read(const FJson& Json, StudioAppHeader& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioAppHeader& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StudioAppResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioAppResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StudioCommunityRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioCommunityRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StudioMemberResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioMemberResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StudioProfileResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioProfileResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, StudioResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const StudioResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SubmitRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SubmitRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SubscriptionState& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SubscriptionState& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SyncItem& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SyncItem& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SyncReport& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SyncReport& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SyncRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SyncRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, SyncResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const SyncResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, TemplateAppReviewErrorResponse& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const TemplateAppReviewErrorResponse& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, TemplateSummary& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const TemplateSummary& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, TemplateList& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const TemplateList& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, TrustedAdultVerificationRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const TrustedAdultVerificationRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UnreadCount& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UnreadCount& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateAppRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateAppRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateAppRow& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateAppRow& Value);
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
		inline bool Read(const FJson& Json, UpdateExternalLinkRow& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateExternalLinkRow& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateExternalLinks& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateExternalLinks& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateItemRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateItemRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateRewardRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateRewardRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateRoleRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateRoleRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateStudioRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateStudioRequest& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateStudioRow& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateStudioRow& Value);
		/// Reads Json into Out. On a mismatch it returns false and puts the reason in Error.
		inline bool Read(const FJson& Json, UpdateSystemRequirementsRequest& Out, std::string& Error);
		/// Writes Value as a JSON object.
		inline FJson Write(const UpdateSystemRequirementsRequest& Value);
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

		inline bool Read(const FJson& Json, AccessCounts& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AccessCounts Result;
			if (const FJson* Value = Json.Find("owners"))
			{
				if (!Read(*Value, Result.Owners, Error))
				{
					Error = "owners: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("purchased"))
			{
				if (!Read(*Value, Result.Purchased, Error))
				{
					Error = "purchased: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const AccessCounts& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Owners)
			{
				Json.Set("owners", Write(*Value.Owners));
			}
			if (Value.Purchased)
			{
				Json.Set("purchased", Write(*Value.Purchased));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CountryAccess& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CountryAccess Result;
			if (const FJson* Value = Json.Find("country"))
			{
				if (!Read(*Value, Result.Country, Error))
				{
					Error = "country: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("owners"))
			{
				if (!Read(*Value, Result.Owners, Error))
				{
					Error = "owners: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("purchased"))
			{
				if (!Read(*Value, Result.Purchased, Error))
				{
					Error = "purchased: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CountryAccess& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Country)
			{
				Json.Set("country", Write(*Value.Country));
			}
			if (Value.Owners)
			{
				Json.Set("owners", Write(*Value.Owners));
			}
			if (Value.Purchased)
			{
				Json.Set("purchased", Write(*Value.Purchased));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, AccessInsights& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AccessInsights Result;
			if (const FJson* Value = Json.Find("byCountry"))
			{
				if (!Read(*Value, Result.ByCountry, Error))
				{
					Error = "byCountry: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("free"))
			{
				if (!Read(*Value, Result.Free, Error))
				{
					Error = "free: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("otherCountries"))
			{
				if (!Read(*Value, Result.OtherCountries, Error))
				{
					Error = "otherCountries: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("owners"))
			{
				if (!Read(*Value, Result.Owners, Error))
				{
					Error = "owners: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("purchased"))
			{
				if (!Read(*Value, Result.Purchased, Error))
				{
					Error = "purchased: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const AccessInsights& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ByCountry)
			{
				Json.Set("byCountry", Write(*Value.ByCountry));
			}
			if (Value.Free)
			{
				Json.Set("free", Write(*Value.Free));
			}
			if (Value.OtherCountries)
			{
				Json.Set("otherCountries", Write(*Value.OtherCountries));
			}
			if (Value.Owners)
			{
				Json.Set("owners", Write(*Value.Owners));
			}
			if (Value.Purchased)
			{
				Json.Set("purchased", Write(*Value.Purchased));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, ActorResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ActorResponse Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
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

		inline FJson Write(const ActorResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			return Json;
		}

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
			if (const FJson* Value = Json.Find("pendingChallenge"))
			{
				if (!Read(*Value, Result.PendingChallenge, Error))
				{
					Error = "pendingChallenge: " + Error;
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
			if (Value.PendingChallenge)
			{
				Json.Set("pendingChallenge", Write(*Value.PendingChallenge));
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

		inline bool Read(const FJson& Json, App& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			App Result;
			if (const FJson* Value = Json.Find("autoPublish"))
			{
				if (!Read(*Value, Result.AutoPublish, Error))
				{
					Error = "autoPublish: " + Error;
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
			if (const FJson* Value = Json.Find("officialCommunityId"))
			{
				if (!Read(*Value, Result.OfficialCommunityId, Error))
				{
					Error = "officialCommunityId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("publicId"))
			{
				if (!Read(*Value, Result.PublicId, Error))
				{
					Error = "publicId: " + Error;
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
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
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

		inline FJson Write(const App& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AutoPublish)
			{
				Json.Set("autoPublish", Write(*Value.AutoPublish));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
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
			if (Value.OfficialCommunityId)
			{
				Json.Set("officialCommunityId", Write(*Value.OfficialCommunityId));
			}
			if (Value.PublicId)
			{
				Json.Set("publicId", Write(*Value.PublicId));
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
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			if (Value.SteamId)
			{
				Json.Set("steamId", Write(*Value.SteamId));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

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

		inline FJson Write(const AppCommunitiesResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Communities)
			{
				Json.Set("communities", Write(*Value.Communities));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, ScreenShot& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ScreenShot Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("path_full"))
			{
				if (!Read(*Value, Result.PathFull, Error))
				{
					Error = "path_full: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("path_thumbnail"))
			{
				if (!Read(*Value, Result.PathThumbnail, Error))
				{
					Error = "path_thumbnail: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const ScreenShot& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.PathFull)
			{
				Json.Set("path_full", Write(*Value.PathFull));
			}
			if (Value.PathThumbnail)
			{
				Json.Set("path_thumbnail", Write(*Value.PathThumbnail));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, Movie& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Movie Result;
			if (const FJson* Value = Json.Find("dash_av1"))
			{
				if (!Read(*Value, Result.DashAv1, Error))
				{
					Error = "dash_av1: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("dash_h264"))
			{
				if (!Read(*Value, Result.DashH264, Error))
				{
					Error = "dash_h264: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("highlight"))
			{
				if (!Read(*Value, Result.Highlight, Error))
				{
					Error = "highlight: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("hls_h264"))
			{
				if (!Read(*Value, Result.HlsH264, Error))
				{
					Error = "hls_h264: " + Error;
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
			if (const FJson* Value = Json.Find("thumbnail"))
			{
				if (!Read(*Value, Result.Thumbnail, Error))
				{
					Error = "thumbnail: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const Movie& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DashAv1)
			{
				Json.Set("dash_av1", Write(*Value.DashAv1));
			}
			if (Value.DashH264)
			{
				Json.Set("dash_h264", Write(*Value.DashH264));
			}
			if (Value.Highlight)
			{
				Json.Set("highlight", Write(*Value.Highlight));
			}
			if (Value.HlsH264)
			{
				Json.Set("hls_h264", Write(*Value.HlsH264));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Thumbnail)
			{
				Json.Set("thumbnail", Write(*Value.Thumbnail));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, AppImport& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppImport Result;
			if (const FJson* Value = Json.Find("headerImage"))
			{
				if (!Read(*Value, Result.HeaderImage, Error))
				{
					Error = "headerImage: " + Error;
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
			if (const FJson* Value = Json.Find("publisher"))
			{
				if (!Read(*Value, Result.Publisher, Error))
				{
					Error = "publisher: " + Error;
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
			if (const FJson* Value = Json.Find("screenShots"))
			{
				if (!Read(*Value, Result.ScreenShots, Error))
				{
					Error = "screenShots: " + Error;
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

		inline FJson Write(const AppImport& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.HeaderImage)
			{
				Json.Set("headerImage", Write(*Value.HeaderImage));
			}
			if (Value.LongDescription)
			{
				Json.Set("longDescription", Write(*Value.LongDescription));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.Publisher)
			{
				Json.Set("publisher", Write(*Value.Publisher));
			}
			if (Value.ReleaseDate)
			{
				Json.Set("releaseDate", Write(*Value.ReleaseDate));
			}
			if (Value.ScreenShots)
			{
				Json.Set("screenShots", Write(*Value.ScreenShots));
			}
			if (Value.ShortDescription)
			{
				Json.Set("shortDescription", Write(*Value.ShortDescription));
			}
			if (Value.SteamId)
			{
				Json.Set("steamId", Write(*Value.SteamId));
			}
			if (Value.Videos)
			{
				Json.Set("videos", Write(*Value.Videos));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CountryMarks& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CountryMarks Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("country"))
			{
				if (!Read(*Value, Result.Country, Error))
				{
					Error = "country: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CountryMarks& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			if (Value.Country)
			{
				Json.Set("country", Write(*Value.Country));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, DailyCount& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DailyCount Result;
			if (const FJson* Value = Json.Find("count"))
			{
				if (!Read(*Value, Result.Count, Error))
				{
					Error = "count: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("day"))
			{
				if (!Read(*Value, Result.Day, Error))
				{
					Error = "day: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const DailyCount& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			if (Value.Day)
			{
				Json.Set("day", Write(*Value.Day));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, MarkCounts& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			MarkCounts Result;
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

		inline FJson Write(const MarkCounts& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, MarkInsights& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			MarkInsights Result;
			if (const FJson* Value = Json.Find("byCountry"))
			{
				if (!Read(*Value, Result.ByCountry, Error))
				{
					Error = "byCountry: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("daily"))
			{
				if (!Read(*Value, Result.Daily, Error))
				{
					Error = "daily: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("otherCountries"))
			{
				if (!Read(*Value, Result.OtherCountries, Error))
				{
					Error = "otherCountries: " + Error;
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

		inline FJson Write(const MarkInsights& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ByCountry)
			{
				Json.Set("byCountry", Write(*Value.ByCountry));
			}
			if (Value.Daily)
			{
				Json.Set("daily", Write(*Value.Daily));
			}
			if (Value.OtherCountries)
			{
				Json.Set("otherCountries", Write(*Value.OtherCountries));
			}
			if (Value.Total)
			{
				Json.Set("total", Write(*Value.Total));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CountryPlay& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CountryPlay Result;
			if (const FJson* Value = Json.Find("country"))
			{
				if (!Read(*Value, Result.Country, Error))
				{
					Error = "country: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("players"))
			{
				if (!Read(*Value, Result.Players, Error))
				{
					Error = "players: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CountryPlay& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Country)
			{
				Json.Set("country", Write(*Value.Country));
			}
			if (Value.Players)
			{
				Json.Set("players", Write(*Value.Players));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, PlayCounts& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PlayCounts Result;
			if (const FJson* Value = Json.Find("players"))
			{
				if (!Read(*Value, Result.Players, Error))
				{
					Error = "players: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const PlayCounts& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Players)
			{
				Json.Set("players", Write(*Value.Players));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, PlayInsights& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PlayInsights Result;
			if (const FJson* Value = Json.Find("activePlayers7d"))
			{
				if (!Read(*Value, Result.ActivePlayers7d, Error))
				{
					Error = "activePlayers7d: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("byCountry"))
			{
				if (!Read(*Value, Result.ByCountry, Error))
				{
					Error = "byCountry: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("launches"))
			{
				if (!Read(*Value, Result.Launches, Error))
				{
					Error = "launches: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("otherCountries"))
			{
				if (!Read(*Value, Result.OtherCountries, Error))
				{
					Error = "otherCountries: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("players"))
			{
				if (!Read(*Value, Result.Players, Error))
				{
					Error = "players: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("playtimeSeconds"))
			{
				if (!Read(*Value, Result.PlaytimeSeconds, Error))
				{
					Error = "playtimeSeconds: " + Error;
					return false;
				}
			}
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

		inline FJson Write(const PlayInsights& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ActivePlayers7d)
			{
				Json.Set("activePlayers7d", Write(*Value.ActivePlayers7d));
			}
			if (Value.ByCountry)
			{
				Json.Set("byCountry", Write(*Value.ByCountry));
			}
			if (Value.Launches)
			{
				Json.Set("launches", Write(*Value.Launches));
			}
			if (Value.OtherCountries)
			{
				Json.Set("otherCountries", Write(*Value.OtherCountries));
			}
			if (Value.Players)
			{
				Json.Set("players", Write(*Value.Players));
			}
			if (Value.PlaytimeSeconds)
			{
				Json.Set("playtimeSeconds", Write(*Value.PlaytimeSeconds));
			}
			if (Value.Sessions)
			{
				Json.Set("sessions", Write(*Value.Sessions));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CountryViews& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CountryViews Result;
			if (const FJson* Value = Json.Find("country"))
			{
				if (!Read(*Value, Result.Country, Error))
				{
					Error = "country: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("signedIn"))
			{
				if (!Read(*Value, Result.SignedIn, Error))
				{
					Error = "signedIn: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("views"))
			{
				if (!Read(*Value, Result.Views, Error))
				{
					Error = "views: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CountryViews& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Country)
			{
				Json.Set("country", Write(*Value.Country));
			}
			if (Value.SignedIn)
			{
				Json.Set("signedIn", Write(*Value.SignedIn));
			}
			if (Value.Views)
			{
				Json.Set("views", Write(*Value.Views));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, DailyViews& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DailyViews Result;
			if (const FJson* Value = Json.Find("day"))
			{
				if (!Read(*Value, Result.Day, Error))
				{
					Error = "day: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("signedIn"))
			{
				if (!Read(*Value, Result.SignedIn, Error))
				{
					Error = "signedIn: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("uniqueViewers"))
			{
				if (!Read(*Value, Result.UniqueViewers, Error))
				{
					Error = "uniqueViewers: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("views"))
			{
				if (!Read(*Value, Result.Views, Error))
				{
					Error = "views: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const DailyViews& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Day)
			{
				Json.Set("day", Write(*Value.Day));
			}
			if (Value.SignedIn)
			{
				Json.Set("signedIn", Write(*Value.SignedIn));
			}
			if (Value.UniqueViewers)
			{
				Json.Set("uniqueViewers", Write(*Value.UniqueViewers));
			}
			if (Value.Views)
			{
				Json.Set("views", Write(*Value.Views));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, ViewCounts& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ViewCounts Result;
			if (const FJson* Value = Json.Find("signedIn"))
			{
				if (!Read(*Value, Result.SignedIn, Error))
				{
					Error = "signedIn: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("views"))
			{
				if (!Read(*Value, Result.Views, Error))
				{
					Error = "views: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const ViewCounts& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.SignedIn)
			{
				Json.Set("signedIn", Write(*Value.SignedIn));
			}
			if (Value.Views)
			{
				Json.Set("views", Write(*Value.Views));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, ViewInsights& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ViewInsights Result;
			if (const FJson* Value = Json.Find("byCountry"))
			{
				if (!Read(*Value, Result.ByCountry, Error))
				{
					Error = "byCountry: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("daily"))
			{
				if (!Read(*Value, Result.Daily, Error))
				{
					Error = "daily: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("otherCountries"))
			{
				if (!Read(*Value, Result.OtherCountries, Error))
				{
					Error = "otherCountries: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("signedIn"))
			{
				if (!Read(*Value, Result.SignedIn, Error))
				{
					Error = "signedIn: " + Error;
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
			if (const FJson* Value = Json.Find("uniqueViewers"))
			{
				if (!Read(*Value, Result.UniqueViewers, Error))
				{
					Error = "uniqueViewers: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const ViewInsights& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ByCountry)
			{
				Json.Set("byCountry", Write(*Value.ByCountry));
			}
			if (Value.Daily)
			{
				Json.Set("daily", Write(*Value.Daily));
			}
			if (Value.OtherCountries)
			{
				Json.Set("otherCountries", Write(*Value.OtherCountries));
			}
			if (Value.SignedIn)
			{
				Json.Set("signedIn", Write(*Value.SignedIn));
			}
			if (Value.Total)
			{
				Json.Set("total", Write(*Value.Total));
			}
			if (Value.UniqueViewers)
			{
				Json.Set("uniqueViewers", Write(*Value.UniqueViewers));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, WishlistInsights& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			WishlistInsights Result;
			if (const FJson* Value = Json.Find("byCountry"))
			{
				if (!Read(*Value, Result.ByCountry, Error))
				{
					Error = "byCountry: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("daily"))
			{
				if (!Read(*Value, Result.Daily, Error))
				{
					Error = "daily: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("otherCountries"))
			{
				if (!Read(*Value, Result.OtherCountries, Error))
				{
					Error = "otherCountries: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("purchased"))
			{
				if (!Read(*Value, Result.Purchased, Error))
				{
					Error = "purchased: " + Error;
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

		inline FJson Write(const WishlistInsights& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ByCountry)
			{
				Json.Set("byCountry", Write(*Value.ByCountry));
			}
			if (Value.Daily)
			{
				Json.Set("daily", Write(*Value.Daily));
			}
			if (Value.OtherCountries)
			{
				Json.Set("otherCountries", Write(*Value.OtherCountries));
			}
			if (Value.Purchased)
			{
				Json.Set("purchased", Write(*Value.Purchased));
			}
			if (Value.Total)
			{
				Json.Set("total", Write(*Value.Total));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, AppInsights& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppInsights Result;
			if (const FJson* Value = Json.Find("access"))
			{
				if (!Read(*Value, Result.Access, Error))
				{
					Error = "access: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("days"))
			{
				if (!Read(*Value, Result.Days, Error))
				{
					Error = "days: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("follows"))
			{
				if (!Read(*Value, Result.Follows, Error))
				{
					Error = "follows: " + Error;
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
			if (const FJson* Value = Json.Find("views"))
			{
				if (!Read(*Value, Result.Views, Error))
				{
					Error = "views: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("wishlist"))
			{
				if (!Read(*Value, Result.Wishlist, Error))
				{
					Error = "wishlist: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const AppInsights& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Access)
			{
				Json.Set("access", Write(*Value.Access));
			}
			if (Value.Days)
			{
				Json.Set("days", Write(*Value.Days));
			}
			if (Value.Follows)
			{
				Json.Set("follows", Write(*Value.Follows));
			}
			if (Value.Play)
			{
				Json.Set("play", Write(*Value.Play));
			}
			if (Value.Views)
			{
				Json.Set("views", Write(*Value.Views));
			}
			if (Value.Wishlist)
			{
				Json.Set("wishlist", Write(*Value.Wishlist));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, AppReviewKeyStatus& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppReviewKeyStatus Result;
			if (const FJson* Value = Json.Find("hasKey"))
			{
				if (!Read(*Value, Result.HasKey, Error))
				{
					Error = "hasKey: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("redemptionUrl"))
			{
				if (!Read(*Value, Result.RedemptionUrl, Error))
				{
					Error = "redemptionUrl: " + Error;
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

		inline FJson Write(const AppReviewKeyStatus& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.HasKey)
			{
				Json.Set("hasKey", Write(*Value.HasKey));
			}
			if (Value.RedemptionUrl)
			{
				Json.Set("redemptionUrl", Write(*Value.RedemptionUrl));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, AppReviewStatus& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			AppReviewStatus Result;
			if (const FJson* Value = Json.Find("decidedAt"))
			{
				if (!Read(*Value, Result.DecidedAt, Error))
				{
					Error = "decidedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("hasReviewer"))
			{
				if (!Read(*Value, Result.HasReviewer, Error))
				{
					Error = "hasReviewer: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("keyRequestNote"))
			{
				if (!Read(*Value, Result.KeyRequestNote, Error))
				{
					Error = "keyRequestNote: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("keyRequestedAt"))
			{
				if (!Read(*Value, Result.KeyRequestedAt, Error))
				{
					Error = "keyRequestedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("rejectionReason"))
			{
				if (!Read(*Value, Result.RejectionReason, Error))
				{
					Error = "rejectionReason: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("startedAt"))
			{
				if (!Read(*Value, Result.StartedAt, Error))
				{
					Error = "startedAt: " + Error;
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

		inline FJson Write(const AppReviewStatus& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DecidedAt)
			{
				Json.Set("decidedAt", Write(*Value.DecidedAt));
			}
			if (Value.HasReviewer)
			{
				Json.Set("hasReviewer", Write(*Value.HasReviewer));
			}
			if (Value.KeyRequestNote)
			{
				Json.Set("keyRequestNote", Write(*Value.KeyRequestNote));
			}
			if (Value.KeyRequestedAt)
			{
				Json.Set("keyRequestedAt", Write(*Value.KeyRequestedAt));
			}
			if (Value.RejectionReason)
			{
				Json.Set("rejectionReason", Write(*Value.RejectionReason));
			}
			if (Value.StartedAt)
			{
				Json.Set("startedAt", Write(*Value.StartedAt));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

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

		inline FJson Write(const AvatarFramesResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Frames)
			{
				Json.Set("frames", Write(*Value.Frames));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, Build& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			Build Result;
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("branch"))
			{
				if (!Read(*Value, Result.Branch, Error))
				{
					Error = "branch: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("changelog"))
			{
				if (!Read(*Value, Result.Changelog, Error))
				{
					Error = "changelog: " + Error;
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
			if (const FJson* Value = Json.Find("releaseType"))
			{
				if (!Read(*Value, Result.ReleaseType, Error))
				{
					Error = "releaseType: " + Error;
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
			if (const FJson* Value = Json.Find("updatedAt"))
			{
				if (!Read(*Value, Result.UpdatedAt, Error))
				{
					Error = "updatedAt: " + Error;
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

		inline FJson Write(const Build& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.Branch)
			{
				Json.Set("branch", Write(*Value.Branch));
			}
			if (Value.Changelog)
			{
				Json.Set("changelog", Write(*Value.Changelog));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ReleaseType)
			{
				Json.Set("releaseType", Write(*Value.ReleaseType));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			if (Value.Version)
			{
				Json.Set("version", Write(*Value.Version));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, BuildPlatformResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			BuildPlatformResponse Result;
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
			if (const FJson* Value = Json.Find("isDisabled"))
			{
				if (!Read(*Value, Result.IsDisabled, Error))
				{
					Error = "isDisabled: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("platformCode"))
			{
				if (!Read(*Value, Result.PlatformCode, Error))
				{
					Error = "platformCode: " + Error;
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

		inline FJson Write(const BuildPlatformResponse& Value)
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
			if (Value.IsDisabled)
			{
				Json.Set("isDisabled", Write(*Value.IsDisabled));
			}
			if (Value.PlatformCode)
			{
				Json.Set("platformCode", Write(*Value.PlatformCode));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, UploadedPart& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UploadedPart Result;
			if (const FJson* Value = Json.Find("etag"))
			{
				if (!Read(*Value, Result.Etag, Error))
				{
					Error = "etag: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("partNumber"))
			{
				if (!Read(*Value, Result.PartNumber, Error))
				{
					Error = "partNumber: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const UploadedPart& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Etag)
			{
				Json.Set("etag", Write(*Value.Etag));
			}
			if (Value.PartNumber)
			{
				Json.Set("partNumber", Write(*Value.PartNumber));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CompletedUpload& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CompletedUpload Result;
			if (const FJson* Value = Json.Find("mediaId"))
			{
				if (!Read(*Value, Result.MediaId, Error))
				{
					Error = "mediaId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("parts"))
			{
				if (!Read(*Value, Result.Parts, Error))
				{
					Error = "parts: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("uploadId"))
			{
				if (!Read(*Value, Result.UploadId, Error))
				{
					Error = "uploadId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CompletedUpload& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.MediaId)
			{
				Json.Set("mediaId", Write(*Value.MediaId));
			}
			if (Value.Parts)
			{
				Json.Set("parts", Write(*Value.Parts));
			}
			if (Value.UploadId)
			{
				Json.Set("uploadId", Write(*Value.UploadId));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CompleteAppMediaRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CompleteAppMediaRequest Result;
			if (const FJson* Value = Json.Find("mediaIDs"))
			{
				if (!Read(*Value, Result.MediaIDs, Error))
				{
					Error = "mediaIDs: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("uploads"))
			{
				if (!Read(*Value, Result.Uploads, Error))
				{
					Error = "uploads: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("videoThumbnails"))
			{
				if (!Read(*Value, Result.VideoThumbnails, Error))
				{
					Error = "videoThumbnails: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CompleteAppMediaRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.MediaIDs)
			{
				Json.Set("mediaIDs", Write(*Value.MediaIDs));
			}
			if (Value.Uploads)
			{
				Json.Set("uploads", Write(*Value.Uploads));
			}
			if (Value.VideoThumbnails)
			{
				Json.Set("videoThumbnails", Write(*Value.VideoThumbnails));
			}
			return Json;
		}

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

		inline FJson Write(const CompleteCommunityImageRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ImageId)
			{
				Json.Set("imageId", Write(*Value.ImageId));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CompleteStudioImageRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CompleteStudioImageRequest Result;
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

		inline FJson Write(const CompleteStudioImageRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ImageId)
			{
				Json.Set("imageId", Write(*Value.ImageId));
			}
			return Json;
		}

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

		inline FJson Write(const CompleteUserImageRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ImageId)
			{
				Json.Set("imageId", Write(*Value.ImageId));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, StoreArtItemResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StoreArtItemResponse Result;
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

		inline FJson Write(const StoreArtItemResponse& Value)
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

		inline bool Read(const FJson& Json, ScreenshotItemResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ScreenshotItemResponse Result;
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
			if (const FJson* Value = Json.Find("displayOrder"))
			{
				if (!Read(*Value, Result.DisplayOrder, Error))
				{
					Error = "displayOrder: " + Error;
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

		inline FJson Write(const ScreenshotItemResponse& Value)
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
			if (Value.DisplayOrder)
			{
				Json.Set("displayOrder", Write(*Value.DisplayOrder));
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

		inline bool Read(const FJson& Json, VideoItemResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			VideoItemResponse Result;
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
			if (const FJson* Value = Json.Find("displayOrder"))
			{
				if (!Read(*Value, Result.DisplayOrder, Error))
				{
					Error = "displayOrder: " + Error;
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
			if (const FJson* Value = Json.Find("partSize"))
			{
				if (!Read(*Value, Result.PartSize, Error))
				{
					Error = "partSize: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("partUrls"))
			{
				if (!Read(*Value, Result.PartUrls, Error))
				{
					Error = "partUrls: " + Error;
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
			if (const FJson* Value = Json.Find("thumbnailContentDisposition"))
			{
				if (!Read(*Value, Result.ThumbnailContentDisposition, Error))
				{
					Error = "thumbnailContentDisposition: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("thumbnailContentType"))
			{
				if (!Read(*Value, Result.ThumbnailContentType, Error))
				{
					Error = "thumbnailContentType: " + Error;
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
			if (const FJson* Value = Json.Find("thumbnailPresignedUrl"))
			{
				if (!Read(*Value, Result.ThumbnailPresignedUrl, Error))
				{
					Error = "thumbnailPresignedUrl: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("uploadId"))
			{
				if (!Read(*Value, Result.UploadId, Error))
				{
					Error = "uploadId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const VideoItemResponse& Value)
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
			if (Value.DisplayOrder)
			{
				Json.Set("displayOrder", Write(*Value.DisplayOrder));
			}
			if (Value.FileName)
			{
				Json.Set("fileName", Write(*Value.FileName));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.PartSize)
			{
				Json.Set("partSize", Write(*Value.PartSize));
			}
			if (Value.PartUrls)
			{
				Json.Set("partUrls", Write(*Value.PartUrls));
			}
			if (Value.PresignedUrl)
			{
				Json.Set("presignedUrl", Write(*Value.PresignedUrl));
			}
			if (Value.ThumbnailContentDisposition)
			{
				Json.Set("thumbnailContentDisposition", Write(*Value.ThumbnailContentDisposition));
			}
			if (Value.ThumbnailContentType)
			{
				Json.Set("thumbnailContentType", Write(*Value.ThumbnailContentType));
			}
			if (Value.ThumbnailID)
			{
				Json.Set("thumbnailID", Write(*Value.ThumbnailID));
			}
			if (Value.ThumbnailPresignedUrl)
			{
				Json.Set("thumbnailPresignedUrl", Write(*Value.ThumbnailPresignedUrl));
			}
			if (Value.UploadId)
			{
				Json.Set("uploadId", Write(*Value.UploadId));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateAppMediaResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateAppMediaResponse Result;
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

		inline FJson Write(const CreateAppMediaResponse& Value)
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

		inline bool Read(const FJson& Json, CreateAppMedia& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateAppMedia Result;
			if (const FJson* Value = Json.Find("error"))
			{
				if (!Read(*Value, Result.Error, Error))
				{
					Error = "error: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CreateAppMedia& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Error)
			{
				Json.Set("error", Write(*Value.Error));
			}
			if (Value.Media)
			{
				Json.Set("media", Write(*Value.Media));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateStoreArtMedia& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateStoreArtMedia Result;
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

		inline FJson Write(const CreateStoreArtMedia& Value)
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
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateScreenshotMedia& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateScreenshotMedia Result;
			if (const FJson* Value = Json.Find("contentType"))
			{
				if (!Read(*Value, Result.ContentType, Error))
				{
					Error = "contentType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("displayOrder"))
			{
				if (!Read(*Value, Result.DisplayOrder, Error))
				{
					Error = "displayOrder: " + Error;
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

		inline FJson Write(const CreateScreenshotMedia& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ContentType)
			{
				Json.Set("contentType", Write(*Value.ContentType));
			}
			if (Value.DisplayOrder)
			{
				Json.Set("displayOrder", Write(*Value.DisplayOrder));
			}
			if (Value.FileExt)
			{
				Json.Set("fileExt", Write(*Value.FileExt));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateVideoMedia& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateVideoMedia Result;
			if (const FJson* Value = Json.Find("contentType"))
			{
				if (!Read(*Value, Result.ContentType, Error))
				{
					Error = "contentType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("displayOrder"))
			{
				if (!Read(*Value, Result.DisplayOrder, Error))
				{
					Error = "displayOrder: " + Error;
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
			if (const FJson* Value = Json.Find("fileSize"))
			{
				if (!Read(*Value, Result.FileSize, Error))
				{
					Error = "fileSize: " + Error;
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
			if (const FJson* Value = Json.Find("thumbnailContentType"))
			{
				if (!Read(*Value, Result.ThumbnailContentType, Error))
				{
					Error = "thumbnailContentType: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("thumbnailFileExt"))
			{
				if (!Read(*Value, Result.ThumbnailFileExt, Error))
				{
					Error = "thumbnailFileExt: " + Error;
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

		inline FJson Write(const CreateVideoMedia& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ContentType)
			{
				Json.Set("contentType", Write(*Value.ContentType));
			}
			if (Value.DisplayOrder)
			{
				Json.Set("displayOrder", Write(*Value.DisplayOrder));
			}
			if (Value.FileExt)
			{
				Json.Set("fileExt", Write(*Value.FileExt));
			}
			if (Value.FileSize)
			{
				Json.Set("fileSize", Write(*Value.FileSize));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ThumbnailContentType)
			{
				Json.Set("thumbnailContentType", Write(*Value.ThumbnailContentType));
			}
			if (Value.ThumbnailFileExt)
			{
				Json.Set("thumbnailFileExt", Write(*Value.ThumbnailFileExt));
			}
			if (Value.VideoTitle)
			{
				Json.Set("videoTitle", Write(*Value.VideoTitle));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateAppMediaRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateAppMediaRequest Result;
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

		inline FJson Write(const CreateAppMediaRequest& Value)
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

		inline bool Read(const FJson& Json, CreateAppRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateAppRequest Result;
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

		inline FJson Write(const CreateAppRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateBuildPlatformRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateBuildPlatformRequest Result;
			if (const FJson* Value = Json.Find("fileNames"))
			{
				if (!Read(*Value, Result.FileNames, Error))
				{
					Error = "fileNames: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("platformCode"))
			{
				if (!Read(*Value, Result.PlatformCode, Error))
				{
					Error = "platformCode: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CreateBuildPlatformRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FileNames)
			{
				Json.Set("fileNames", Write(*Value.FileNames));
			}
			if (Value.PlatformCode)
			{
				Json.Set("platformCode", Write(*Value.PlatformCode));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, PresignedUpload& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PresignedUpload Result;
			if (const FJson* Value = Json.Find("fileName"))
			{
				if (!Read(*Value, Result.FileName, Error))
				{
					Error = "fileName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("presignedUploadUrl"))
			{
				if (!Read(*Value, Result.PresignedUploadUrl, Error))
				{
					Error = "presignedUploadUrl: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const PresignedUpload& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FileName)
			{
				Json.Set("fileName", Write(*Value.FileName));
			}
			if (Value.PresignedUploadUrl)
			{
				Json.Set("presignedUploadUrl", Write(*Value.PresignedUploadUrl));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateBuildPlatformResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateBuildPlatformResponse Result;
			if (const FJson* Value = Json.Find("fileUrls"))
			{
				if (!Read(*Value, Result.FileUrls, Error))
				{
					Error = "fileUrls: " + Error;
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
			if (const FJson* Value = Json.Find("platformCode"))
			{
				if (!Read(*Value, Result.PlatformCode, Error))
				{
					Error = "platformCode: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CreateBuildPlatformResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FileUrls)
			{
				Json.Set("fileUrls", Write(*Value.FileUrls));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.PlatformCode)
			{
				Json.Set("platformCode", Write(*Value.PlatformCode));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateBuildRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateBuildRequest Result;
			if (const FJson* Value = Json.Find("changelog"))
			{
				if (!Read(*Value, Result.Changelog, Error))
				{
					Error = "changelog: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("releaseType"))
			{
				if (!Read(*Value, Result.ReleaseType, Error))
				{
					Error = "releaseType: " + Error;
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

		inline FJson Write(const CreateBuildRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Changelog)
			{
				Json.Set("changelog", Write(*Value.Changelog));
			}
			if (Value.ReleaseType)
			{
				Json.Set("releaseType", Write(*Value.ReleaseType));
			}
			if (Value.Version)
			{
				Json.Set("version", Write(*Value.Version));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, CreateExternalLinkRow& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateExternalLinkRow Result;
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

		inline FJson Write(const CreateExternalLinkRow& Value)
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

		inline bool Read(const FJson& Json, CreateExternalLinks& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateExternalLinks Result;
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

		inline FJson Write(const CreateExternalLinks& Value)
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

		inline bool Read(const FJson& Json, CreateItemRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateItemRequest Result;
			if (const FJson* Value = Json.Find("assetRef"))
			{
				if (!Read(*Value, Result.AssetRef, Error))
				{
					Error = "assetRef: " + Error;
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
			if (const FJson* Value = Json.Find("grantAccess"))
			{
				if (!Read(*Value, Result.GrantAccess, Error))
				{
					Error = "grantAccess: " + Error;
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
			else
			{
				Error = "ref: missing";
				return false;
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CreateItemRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AssetRef)
			{
				Json.Set("assetRef", Write(*Value.AssetRef));
			}
			if (Value.Consumable)
			{
				Json.Set("consumable", Write(*Value.Consumable));
			}
			if (Value.ConsumeAccess)
			{
				Json.Set("consumeAccess", Write(*Value.ConsumeAccess));
			}
			Json.Set("displayName", Write(Value.DisplayName));
			if (Value.GrantAccess)
			{
				Json.Set("grantAccess", Write(*Value.GrantAccess));
			}
			Json.Set("ref", Write(Value.Ref));
			return Json;
		}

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

		inline bool Read(const FJson& Json, CreateRewardRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateRewardRequest Result;
			if (const FJson* Value = Json.Find("active"))
			{
				if (!Read(*Value, Result.Active, Error))
				{
					Error = "active: " + Error;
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
			if (const FJson* Value = Json.Find("rewardRef"))
			{
				if (!Read(*Value, Result.RewardRef, Error))
				{
					Error = "rewardRef: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CreateRewardRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Active)
			{
				Json.Set("active", Write(*Value.Active));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.RewardRef)
			{
				Json.Set("rewardRef", Write(*Value.RewardRef));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, CreateStudioImageRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateStudioImageRequest Result;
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

		inline FJson Write(const CreateStudioImageRequest& Value)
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

		inline bool Read(const FJson& Json, CreateStudioInviteRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateStudioInviteRequest Result;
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

		inline FJson Write(const CreateStudioInviteRequest& Value)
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

		inline bool Read(const FJson& Json, CreateStudioRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateStudioRequest Result;
			if (const FJson* Value = Json.Find("about"))
			{
				if (!Read(*Value, Result.About, Error))
				{
					Error = "about: " + Error;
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
			if (const FJson* Value = Json.Find("name"))
			{
				if (!Read(*Value, Result.Name, Error))
				{
					Error = "name: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("websiteUrl"))
			{
				if (!Read(*Value, Result.WebsiteUrl, Error))
				{
					Error = "websiteUrl: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const CreateStudioRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.About)
			{
				Json.Set("about", Write(*Value.About));
			}
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.WebsiteUrl)
			{
				Json.Set("websiteUrl", Write(*Value.WebsiteUrl));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateStudioRow& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateStudioRow Result;
			if (const FJson* Value = Json.Find("about"))
			{
				if (!Read(*Value, Result.About, Error))
				{
					Error = "about: " + Error;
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

		inline FJson Write(const CreateStudioRow& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.About)
			{
				Json.Set("about", Write(*Value.About));
			}
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.OwnerUserId)
			{
				Json.Set("ownerUserId", Write(*Value.OwnerUserId));
			}
			if (Value.Slug)
			{
				Json.Set("slug", Write(*Value.Slug));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, CreateSystemRequirementsRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			CreateSystemRequirementsRequest Result;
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
			if (const FJson* Value = Json.Find("osCode"))
			{
				if (!Read(*Value, Result.OsCode, Error))
				{
					Error = "osCode: " + Error;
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
			if (const FJson* Value = Json.Find("reqType"))
			{
				if (!Read(*Value, Result.ReqType, Error))
				{
					Error = "reqType: " + Error;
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

		inline FJson Write(const CreateSystemRequirementsRequest& Value)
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
			if (Value.OsCode)
			{
				Json.Set("osCode", Write(*Value.OsCode));
			}
			if (Value.OsDescription)
			{
				Json.Set("osDescription", Write(*Value.OsDescription));
			}
			if (Value.Processor)
			{
				Json.Set("processor", Write(*Value.Processor));
			}
			if (Value.ReqType)
			{
				Json.Set("reqType", Write(*Value.ReqType));
			}
			if (Value.Storage)
			{
				Json.Set("storage", Write(*Value.Storage));
			}
			return Json;
		}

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

		inline FJson Write(const CustomEmoji& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("id", Write(Value.Id));
			Json.Set("imageUrl", Write(Value.ImageUrl));
			Json.Set("name", Write(Value.Name));
			return Json;
		}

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

		inline bool Read(const FJson& Json, DemoTemplateErrorResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DemoTemplateErrorResponse Result;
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

		inline FJson Write(const DemoTemplateErrorResponse& Value)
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

		inline bool Read(const FJson& Json, DeveloperStudioResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			DeveloperStudioResponse Result;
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
			if (const FJson* Value = Json.Find("ownerUserId"))
			{
				if (!Read(*Value, Result.OwnerUserId, Error))
				{
					Error = "ownerUserId: " + Error;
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

		inline FJson Write(const DeveloperStudioResponse& Value)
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
			if (Value.OwnerUserId)
			{
				Json.Set("ownerUserId", Write(*Value.OwnerUserId));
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

		inline bool Read(const FJson& Json, EventResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			EventResponse Result;
			if (const FJson* Value = Json.Find("analyticsSessionId"))
			{
				if (!Read(*Value, Result.AnalyticsSessionId, Error))
				{
					Error = "analyticsSessionId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("environment"))
			{
				if (!Read(*Value, Result.Environment, Error))
				{
					Error = "environment: " + Error;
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
			if (const FJson* Value = Json.Find("platform"))
			{
				if (!Read(*Value, Result.Platform, Error))
				{
					Error = "platform: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("properties"))
			{
				Result.Properties = Value->Dump();
			}
			if (const FJson* Value = Json.Find("receivedAt"))
			{
				if (!Read(*Value, Result.ReceivedAt, Error))
				{
					Error = "receivedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sdkName"))
			{
				if (!Read(*Value, Result.SdkName, Error))
				{
					Error = "sdkName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sdkVersion"))
			{
				if (!Read(*Value, Result.SdkVersion, Error))
				{
					Error = "sdkVersion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("signedIn"))
			{
				if (!Read(*Value, Result.SignedIn, Error))
				{
					Error = "signedIn: " + Error;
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

		inline FJson Write(const EventResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AnalyticsSessionId)
			{
				Json.Set("analyticsSessionId", Write(*Value.AnalyticsSessionId));
			}
			if (Value.Environment)
			{
				Json.Set("environment", Write(*Value.Environment));
			}
			if (Value.EventId)
			{
				Json.Set("eventId", Write(*Value.EventId));
			}
			if (Value.OccurredAt)
			{
				Json.Set("occurredAt", Write(*Value.OccurredAt));
			}
			if (Value.Platform)
			{
				Json.Set("platform", Write(*Value.Platform));
			}
			if (Value.Properties)
			{
				Json.Set("properties", Detail::WriteRaw(*Value.Properties));
			}
			if (Value.ReceivedAt)
			{
				Json.Set("receivedAt", Write(*Value.ReceivedAt));
			}
			if (Value.SdkName)
			{
				Json.Set("sdkName", Write(*Value.SdkName));
			}
			if (Value.SdkVersion)
			{
				Json.Set("sdkVersion", Write(*Value.SdkVersion));
			}
			if (Value.SignedIn)
			{
				Json.Set("signedIn", Write(*Value.SignedIn));
			}
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, EventsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			EventsResponse Result;
			if (const FJson* Value = Json.Find("events"))
			{
				if (!Read(*Value, Result.Events, Error))
				{
					Error = "events: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("nextAfterEventId"))
			{
				if (!Read(*Value, Result.NextAfterEventId, Error))
				{
					Error = "nextAfterEventId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const EventsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Events)
			{
				Json.Set("events", Write(*Value.Events));
			}
			if (Value.NextAfterEventId)
			{
				Json.Set("nextAfterEventId", Write(*Value.NextAfterEventId));
			}
			return Json;
		}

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

		inline FJson Write(const FeedbackRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Label)
			{
				Json.Set("label", Write(*Value.Label));
			}
			return Json;
		}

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

		inline FJson Write(const ForgotPasswordRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, GameCredentialResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GameCredentialResponse Result;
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

		inline FJson Write(const GameCredentialResponse& Value)
		{
			FJson Json = FJson::MakeObject();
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

		inline FJson Write(const GameCredentialsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Items)
			{
				Json.Set("items", Write(*Value.Items));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, GeneratedSettings& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GeneratedSettings Result;
			if (const FJson* Value = Json.Find("missing"))
			{
				if (!Read(*Value, Result.Missing, Error))
				{
					Error = "missing: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("path"))
			{
				if (!Read(*Value, Result.Path, Error))
				{
					Error = "path: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("schemaVersion"))
			{
				if (!Read(*Value, Result.SchemaVersion, Error))
				{
					Error = "schemaVersion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("values"))
			{
				Result.Values = Value->Dump();
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const GeneratedSettings& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Missing)
			{
				Json.Set("missing", Write(*Value.Missing));
			}
			if (Value.Path)
			{
				Json.Set("path", Write(*Value.Path));
			}
			if (Value.SchemaVersion)
			{
				Json.Set("schemaVersion", Write(*Value.SchemaVersion));
			}
			if (Value.Values)
			{
				Json.Set("values", Detail::WriteRaw(*Value.Values));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, GetBuildPlatformsByIDResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			GetBuildPlatformsByIDResponse Result;
			if (const FJson* Value = Json.Find("build"))
			{
				if (!Read(*Value, Result.Build, Error))
				{
					Error = "build: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("platforms"))
			{
				if (!Read(*Value, Result.Platforms, Error))
				{
					Error = "platforms: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const GetBuildPlatformsByIDResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Build)
			{
				Json.Set("build", Write(*Value.Build));
			}
			if (Value.Platforms)
			{
				Json.Set("platforms", Write(*Value.Platforms));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, HealthReportResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			HealthReportResponse Result;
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
			if (const FJson* Value = Json.Find("receivedAt"))
			{
				if (!Read(*Value, Result.ReceivedAt, Error))
				{
					Error = "receivedAt: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const HealthReportResponse& Value)
		{
			FJson Json = FJson::MakeObject();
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
			if (Value.ReceivedAt)
			{
				Json.Set("receivedAt", Write(*Value.ReceivedAt));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, InstallRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InstallRequest Result;
			if (const FJson* Value = Json.Find("appName"))
			{
				if (!Read(*Value, Result.AppName, Error))
				{
					Error = "appName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("environment"))
			{
				if (!Read(*Value, Result.Environment, Error))
				{
					Error = "environment: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("manifestDigest"))
			{
				if (!Read(*Value, Result.ManifestDigest, Error))
				{
					Error = "manifestDigest: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sdkRelease"))
			{
				if (!Read(*Value, Result.SdkRelease, Error))
				{
					Error = "sdkRelease: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const InstallRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppName)
			{
				Json.Set("appName", Write(*Value.AppName));
			}
			if (Value.Environment)
			{
				Json.Set("environment", Write(*Value.Environment));
			}
			if (Value.ManifestDigest)
			{
				Json.Set("manifestDigest", Write(*Value.ManifestDigest));
			}
			if (Value.SdkRelease)
			{
				Json.Set("sdkRelease", Write(*Value.SdkRelease));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, InstalledApp& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InstalledApp Result;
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

		inline FJson Write(const InstalledApp& Value)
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
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, InstalledCommunity& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InstalledCommunity Result;
			if (const FJson* Value = Json.Find("channelId"))
			{
				if (!Read(*Value, Result.ChannelId, Error))
				{
					Error = "channelId: " + Error;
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

		inline FJson Write(const InstalledCommunity& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ChannelId)
			{
				Json.Set("channelId", Write(*Value.ChannelId));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, InstalledIntegration& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InstalledIntegration Result;
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("environment"))
			{
				if (!Read(*Value, Result.Environment, Error))
				{
					Error = "environment: " + Error;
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
			if (const FJson* Value = Json.Find("loginConfigured"))
			{
				if (!Read(*Value, Result.LoginConfigured, Error))
				{
					Error = "loginConfigured: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("redirectUris"))
			{
				if (!Read(*Value, Result.RedirectUris, Error))
				{
					Error = "redirectUris: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const InstalledIntegration& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Environment)
			{
				Json.Set("environment", Write(*Value.Environment));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.LoginConfigured)
			{
				Json.Set("loginConfigured", Write(*Value.LoginConfigured));
			}
			if (Value.RedirectUris)
			{
				Json.Set("redirectUris", Write(*Value.RedirectUris));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, InstalledReward& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InstalledReward Result;
			if (const FJson* Value = Json.Find("active"))
			{
				if (!Read(*Value, Result.Active, Error))
				{
					Error = "active: " + Error;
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
			if (const FJson* Value = Json.Find("rewardRef"))
			{
				if (!Read(*Value, Result.RewardRef, Error))
				{
					Error = "rewardRef: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const InstalledReward& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Active)
			{
				Json.Set("active", Write(*Value.Active));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.RewardRef)
			{
				Json.Set("rewardRef", Write(*Value.RewardRef));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, InstalledTemplate& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InstalledTemplate Result;
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("manifestDigest"))
			{
				if (!Read(*Value, Result.ManifestDigest, Error))
				{
					Error = "manifestDigest: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sdkRelease"))
			{
				if (!Read(*Value, Result.SdkRelease, Error))
				{
					Error = "sdkRelease: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const InstalledTemplate& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.ManifestDigest)
			{
				Json.Set("manifestDigest", Write(*Value.ManifestDigest));
			}
			if (Value.SdkRelease)
			{
				Json.Set("sdkRelease", Write(*Value.SdkRelease));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, InstallResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InstallResponse Result;
			if (const FJson* Value = Json.Find("app"))
			{
				if (!Read(*Value, Result.App, Error))
				{
					Error = "app: " + Error;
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
			if (const FJson* Value = Json.Find("integration"))
			{
				if (!Read(*Value, Result.Integration, Error))
				{
					Error = "integration: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("rewards"))
			{
				if (!Read(*Value, Result.Rewards, Error))
				{
					Error = "rewards: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("settings"))
			{
				if (!Read(*Value, Result.Settings, Error))
				{
					Error = "settings: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("template"))
			{
				if (!Read(*Value, Result.Template, Error))
				{
					Error = "template: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const InstallResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.App)
			{
				Json.Set("app", Write(*Value.App));
			}
			if (Value.Community)
			{
				Json.Set("community", Write(*Value.Community));
			}
			if (Value.Integration)
			{
				Json.Set("integration", Write(*Value.Integration));
			}
			if (Value.Rewards)
			{
				Json.Set("rewards", Write(*Value.Rewards));
			}
			if (Value.Settings)
			{
				Json.Set("settings", Write(*Value.Settings));
			}
			if (Value.Template)
			{
				Json.Set("template", Write(*Value.Template));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, InstalledTemplateResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InstalledTemplateResponse Result;
			if (const FJson* Value = Json.Find("app"))
			{
				if (!Read(*Value, Result.App, Error))
				{
					Error = "app: " + Error;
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
			if (const FJson* Value = Json.Find("installedAt"))
			{
				if (!Read(*Value, Result.InstalledAt, Error))
				{
					Error = "installedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("integration"))
			{
				if (!Read(*Value, Result.Integration, Error))
				{
					Error = "integration: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("pinnedRelease"))
			{
				if (!Read(*Value, Result.PinnedRelease, Error))
				{
					Error = "pinnedRelease: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("rewards"))
			{
				if (!Read(*Value, Result.Rewards, Error))
				{
					Error = "rewards: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("settings"))
			{
				if (!Read(*Value, Result.Settings, Error))
				{
					Error = "settings: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("syncedAt"))
			{
				if (!Read(*Value, Result.SyncedAt, Error))
				{
					Error = "syncedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("template"))
			{
				if (!Read(*Value, Result.Template, Error))
				{
					Error = "template: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const InstalledTemplateResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.App)
			{
				Json.Set("app", Write(*Value.App));
			}
			if (Value.Community)
			{
				Json.Set("community", Write(*Value.Community));
			}
			if (Value.InstalledAt)
			{
				Json.Set("installedAt", Write(*Value.InstalledAt));
			}
			if (Value.Integration)
			{
				Json.Set("integration", Write(*Value.Integration));
			}
			if (Value.PinnedRelease)
			{
				Json.Set("pinnedRelease", Write(*Value.PinnedRelease));
			}
			if (Value.Rewards)
			{
				Json.Set("rewards", Write(*Value.Rewards));
			}
			if (Value.Settings)
			{
				Json.Set("settings", Write(*Value.Settings));
			}
			if (Value.SyncedAt)
			{
				Json.Set("syncedAt", Write(*Value.SyncedAt));
			}
			if (Value.Template)
			{
				Json.Set("template", Write(*Value.Template));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, SDKHealthResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SDKHealthResponse Result;
			if (const FJson* Value = Json.Find("events24h"))
			{
				if (!Read(*Value, Result.Events24h, Error))
				{
					Error = "events24h: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("lastConnectedAt"))
			{
				if (!Read(*Value, Result.LastConnectedAt, Error))
				{
					Error = "lastConnectedAt: " + Error;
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
			if (const FJson* Value = Json.Find("latestHealth"))
			{
				if (!Read(*Value, Result.LatestHealth, Error))
				{
					Error = "latestHealth: " + Error;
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
			if (const FJson* Value = Json.Find("sdkName"))
			{
				if (!Read(*Value, Result.SdkName, Error))
				{
					Error = "sdkName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sdkVersion"))
			{
				if (!Read(*Value, Result.SdkVersion, Error))
				{
					Error = "sdkVersion: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sessions24h"))
			{
				if (!Read(*Value, Result.Sessions24h, Error))
				{
					Error = "sessions24h: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const SDKHealthResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Events24h)
			{
				Json.Set("events24h", Write(*Value.Events24h));
			}
			if (Value.LastConnectedAt)
			{
				Json.Set("lastConnectedAt", Write(*Value.LastConnectedAt));
			}
			if (Value.LastSeenAt)
			{
				Json.Set("lastSeenAt", Write(*Value.LastSeenAt));
			}
			if (Value.LatestHealth)
			{
				Json.Set("latestHealth", Write(*Value.LatestHealth));
			}
			if (Value.Platform)
			{
				Json.Set("platform", Write(*Value.Platform));
			}
			if (Value.SdkName)
			{
				Json.Set("sdkName", Write(*Value.SdkName));
			}
			if (Value.SdkVersion)
			{
				Json.Set("sdkVersion", Write(*Value.SdkVersion));
			}
			if (Value.Sessions24h)
			{
				Json.Set("sessions24h", Write(*Value.Sessions24h));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, ServerKeyUseResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ServerKeyUseResponse Result;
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
			if (const FJson* Value = Json.Find("lastUsedAt"))
			{
				if (!Read(*Value, Result.LastUsedAt, Error))
				{
					Error = "lastUsedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("prefix"))
			{
				if (!Read(*Value, Result.Prefix, Error))
				{
					Error = "prefix: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const ServerKeyUseResponse& Value)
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
			if (Value.LastUsedAt)
			{
				Json.Set("lastUsedAt", Write(*Value.LastUsedAt));
			}
			if (Value.Prefix)
			{
				Json.Set("prefix", Write(*Value.Prefix));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, IntegrationHealthResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			IntegrationHealthResponse Result;
			if (const FJson* Value = Json.Find("sdks"))
			{
				if (!Read(*Value, Result.Sdks, Error))
				{
					Error = "sdks: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("serverKeys"))
			{
				if (!Read(*Value, Result.ServerKeys, Error))
				{
					Error = "serverKeys: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const IntegrationHealthResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Sdks)
			{
				Json.Set("sdks", Write(*Value.Sdks));
			}
			if (Value.ServerKeys)
			{
				Json.Set("serverKeys", Write(*Value.ServerKeys));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, IntegrationResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			IntegrationResponse Result;
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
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
			if (const FJson* Value = Json.Find("environment"))
			{
				if (!Read(*Value, Result.Environment, Error))
				{
					Error = "environment: " + Error;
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
			if (const FJson* Value = Json.Find("loginConfigured"))
			{
				if (!Read(*Value, Result.LoginConfigured, Error))
				{
					Error = "loginConfigured: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("operatorManaged"))
			{
				if (!Read(*Value, Result.OperatorManaged, Error))
				{
					Error = "operatorManaged: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("redirectUris"))
			{
				if (!Read(*Value, Result.RedirectUris, Error))
				{
					Error = "redirectUris: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("webOrigins"))
			{
				if (!Read(*Value, Result.WebOrigins, Error))
				{
					Error = "webOrigins: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const IntegrationResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Environment)
			{
				Json.Set("environment", Write(*Value.Environment));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.LoginConfigured)
			{
				Json.Set("loginConfigured", Write(*Value.LoginConfigured));
			}
			if (Value.OperatorManaged)
			{
				Json.Set("operatorManaged", Write(*Value.OperatorManaged));
			}
			if (Value.RedirectUris)
			{
				Json.Set("redirectUris", Write(*Value.RedirectUris));
			}
			if (Value.WebOrigins)
			{
				Json.Set("webOrigins", Write(*Value.WebOrigins));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, LoginSetupResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			LoginSetupResponse Result;
			if (const FJson* Value = Json.Find("allowedRedirectUris"))
			{
				if (!Read(*Value, Result.AllowedRedirectUris, Error))
				{
					Error = "allowedRedirectUris: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("allowedWebOrigins"))
			{
				if (!Read(*Value, Result.AllowedWebOrigins, Error))
				{
					Error = "allowedWebOrigins: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("configured"))
			{
				if (!Read(*Value, Result.Configured, Error))
				{
					Error = "configured: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("defaultInstructionsId"))
			{
				if (!Read(*Value, Result.DefaultInstructionsId, Error))
				{
					Error = "defaultInstructionsId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("instructionsIds"))
			{
				if (!Read(*Value, Result.InstructionsIds, Error))
				{
					Error = "instructionsIds: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const LoginSetupResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AllowedRedirectUris)
			{
				Json.Set("allowedRedirectUris", Write(*Value.AllowedRedirectUris));
			}
			if (Value.AllowedWebOrigins)
			{
				Json.Set("allowedWebOrigins", Write(*Value.AllowedWebOrigins));
			}
			if (Value.Configured)
			{
				Json.Set("configured", Write(*Value.Configured));
			}
			if (Value.DefaultInstructionsId)
			{
				Json.Set("defaultInstructionsId", Write(*Value.DefaultInstructionsId));
			}
			if (Value.InstructionsIds)
			{
				Json.Set("instructionsIds", Write(*Value.InstructionsIds));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, IntegrationSetupResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			IntegrationSetupResponse Result;
			if (const FJson* Value = Json.Find("apiBaseUrl"))
			{
				if (!Read(*Value, Result.ApiBaseUrl, Error))
				{
					Error = "apiBaseUrl: " + Error;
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
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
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
			if (const FJson* Value = Json.Find("login"))
			{
				if (!Read(*Value, Result.Login, Error))
				{
					Error = "login: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("serverKeyHeader"))
			{
				if (!Read(*Value, Result.ServerKeyHeader, Error))
				{
					Error = "serverKeyHeader: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const IntegrationSetupResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ApiBaseUrl)
			{
				Json.Set("apiBaseUrl", Write(*Value.ApiBaseUrl));
			}
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Environment)
			{
				Json.Set("environment", Write(*Value.Environment));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.Login)
			{
				Json.Set("login", Write(*Value.Login));
			}
			if (Value.ServerKeyHeader)
			{
				Json.Set("serverKeyHeader", Write(*Value.ServerKeyHeader));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, IntegrationsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			IntegrationsResponse Result;
			if (const FJson* Value = Json.Find("integrations"))
			{
				if (!Read(*Value, Result.Integrations, Error))
				{
					Error = "integrations: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const IntegrationsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Integrations)
			{
				Json.Set("integrations", Write(*Value.Integrations));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, InventoryItemResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			InventoryItemResponse Result;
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

		inline FJson Write(const InventoryItemResponse& Value)
		{
			FJson Json = FJson::MakeObject();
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

		inline FJson Write(const InviteRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.UserId)
			{
				Json.Set("userId", Write(*Value.UserId));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, IssueServerKeyRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			IssueServerKeyRequest Result;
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

		inline FJson Write(const IssueServerKeyRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Label)
			{
				Json.Set("label", Write(*Value.Label));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, IssuedServerKeyResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			IssuedServerKeyResponse Result;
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
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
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
			if (const FJson* Value = Json.Find("key"))
			{
				if (!Read(*Value, Result.Key, Error))
				{
					Error = "key: " + Error;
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
			if (const FJson* Value = Json.Find("lastUsedAt"))
			{
				if (!Read(*Value, Result.LastUsedAt, Error))
				{
					Error = "lastUsedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("prefix"))
			{
				if (!Read(*Value, Result.Prefix, Error))
				{
					Error = "prefix: " + Error;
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
			if (const FJson* Value = Json.Find("revokedBy"))
			{
				if (!Read(*Value, Result.RevokedBy, Error))
				{
					Error = "revokedBy: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const IssuedServerKeyResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.CreatedBy)
			{
				Json.Set("createdBy", Write(*Value.CreatedBy));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.Key)
			{
				Json.Set("key", Write(*Value.Key));
			}
			if (Value.Label)
			{
				Json.Set("label", Write(*Value.Label));
			}
			if (Value.LastUsedAt)
			{
				Json.Set("lastUsedAt", Write(*Value.LastUsedAt));
			}
			if (Value.Prefix)
			{
				Json.Set("prefix", Write(*Value.Prefix));
			}
			if (Value.RevokedAt)
			{
				Json.Set("revokedAt", Write(*Value.RevokedAt));
			}
			if (Value.RevokedBy)
			{
				Json.Set("revokedBy", Write(*Value.RevokedBy));
			}
			return Json;
		}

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

		inline FJson Write(const ItemQuantityRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("quantity", Write(Value.Quantity));
			return Json;
		}

		inline bool Read(const FJson& Json, ItemResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ItemResponse Result;
			if (const FJson* Value = Json.Find("assetRef"))
			{
				if (!Read(*Value, Result.AssetRef, Error))
				{
					Error = "assetRef: " + Error;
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
			if (const FJson* Value = Json.Find("grantAccess"))
			{
				if (!Read(*Value, Result.GrantAccess, Error))
				{
					Error = "grantAccess: " + Error;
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
			if (const FJson* Value = Json.Find("ref"))
			{
				if (!Read(*Value, Result.Ref, Error))
				{
					Error = "ref: " + Error;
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

		inline FJson Write(const ItemResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AssetRef)
			{
				Json.Set("assetRef", Write(*Value.AssetRef));
			}
			if (Value.Consumable)
			{
				Json.Set("consumable", Write(*Value.Consumable));
			}
			if (Value.ConsumeAccess)
			{
				Json.Set("consumeAccess", Write(*Value.ConsumeAccess));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.GrantAccess)
			{
				Json.Set("grantAccess", Write(*Value.GrantAccess));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Kind)
			{
				Json.Set("kind", Write(*Value.Kind));
			}
			if (Value.Ref)
			{
				Json.Set("ref", Write(*Value.Ref));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, ItemsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ItemsResponse Result;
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

		inline FJson Write(const ItemsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Items)
			{
				Json.Set("items", Write(*Value.Items));
			}
			return Json;
		}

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

		inline FJson Write(const KeysResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.KeySet)
			{
				Json.Set("keySet", Write(*Value.KeySet));
			}
			return Json;
		}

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

		inline FJson Write(const ListResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Packs)
			{
				Json.Set("packs", Write(*Value.Packs));
			}
			return Json;
		}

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

		inline FJson Write(const ListSessionsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Sessions)
			{
				Json.Set("sessions", Write(*Value.Sessions));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, StudioRoleSummary& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StudioRoleSummary Result;
			if (const FJson* Value = Json.Find("color"))
			{
				if (!Read(*Value, Result.Color, Error))
				{
					Error = "color: " + Error;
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

		inline FJson Write(const StudioRoleSummary& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Color)
			{
				Json.Set("color", Write(*Value.Color));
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

		inline bool Read(const FJson& Json, ListStudioMemberResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ListStudioMemberResponse Result;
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
			if (const FJson* Value = Json.Find("isOwner"))
			{
				if (!Read(*Value, Result.IsOwner, Error))
				{
					Error = "isOwner: " + Error;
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

		inline FJson Write(const ListStudioMemberResponse& Value)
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
			if (Value.IsOwner)
			{
				Json.Set("isOwner", Write(*Value.IsOwner));
			}
			if (Value.JoinedAt)
			{
				Json.Set("joinedAt", Write(*Value.JoinedAt));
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
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, MediaOrderUpdate& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			MediaOrderUpdate Result;
			if (const FJson* Value = Json.Find("displayOrder"))
			{
				if (!Read(*Value, Result.DisplayOrder, Error))
				{
					Error = "displayOrder: " + Error;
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

		inline FJson Write(const MediaOrderUpdate& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayOrder)
			{
				Json.Set("displayOrder", Write(*Value.DisplayOrder));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, OfficialCommunityRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			OfficialCommunityRequest Result;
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

		inline FJson Write(const OfficialCommunityRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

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

		inline FJson Write(const ParentLinkCancelResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Cancelled)
			{
				Json.Set("cancelled", Write(*Value.Cancelled));
			}
			return Json;
		}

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

		inline FJson Write(const ParentLinkInviteResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Sent)
			{
				Json.Set("sent", Write(*Value.Sent));
			}
			return Json;
		}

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

		inline FJson Write(const ParentLinkStatus& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, PlatformRequirement& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			PlatformRequirement Result;
			if (const FJson* Value = Json.Find("appId"))
			{
				if (!Read(*Value, Result.AppId, Error))
				{
					Error = "appId: " + Error;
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
			if (const FJson* Value = Json.Find("graphics"))
			{
				if (!Read(*Value, Result.Graphics, Error))
				{
					Error = "graphics: " + Error;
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
			if (const FJson* Value = Json.Find("osCode"))
			{
				if (!Read(*Value, Result.OsCode, Error))
				{
					Error = "osCode: " + Error;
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
			if (const FJson* Value = Json.Find("reqType"))
			{
				if (!Read(*Value, Result.ReqType, Error))
				{
					Error = "reqType: " + Error;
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

		inline FJson Write(const PlatformRequirement& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppId)
			{
				Json.Set("appId", Write(*Value.AppId));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Graphics)
			{
				Json.Set("graphics", Write(*Value.Graphics));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Memory)
			{
				Json.Set("memory", Write(*Value.Memory));
			}
			if (Value.Notes)
			{
				Json.Set("notes", Write(*Value.Notes));
			}
			if (Value.OsCode)
			{
				Json.Set("osCode", Write(*Value.OsCode));
			}
			if (Value.OsDescription)
			{
				Json.Set("osDescription", Write(*Value.OsDescription));
			}
			if (Value.Processor)
			{
				Json.Set("processor", Write(*Value.Processor));
			}
			if (Value.ReqType)
			{
				Json.Set("reqType", Write(*Value.ReqType));
			}
			if (Value.Storage)
			{
				Json.Set("storage", Write(*Value.Storage));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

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

		inline FJson Write(const PreferenceSettings& Value)
		{
			FJson Json = FJson::MakeObject();
			(void)Value;
			return Json;
		}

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

		inline FJson Write(const PrivacySettings& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Profile)
			{
				Json.Set("profile", Write(*Value.Profile));
			}
			return Json;
		}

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

		inline FJson Write(const ReferralResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Code)
			{
				Json.Set("code", Write(*Value.Code));
			}
			return Json;
		}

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

		inline FJson Write(const RefreshRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.RefreshToken)
			{
				Json.Set("refreshToken", Write(*Value.RefreshToken));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, RegisterAppIntegrationRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RegisterAppIntegrationRequest Result;
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("environment"))
			{
				if (!Read(*Value, Result.Environment, Error))
				{
					Error = "environment: " + Error;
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

		inline FJson Write(const RegisterAppIntegrationRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Environment)
			{
				Json.Set("environment", Write(*Value.Environment));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			return Json;
		}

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

		inline FJson Write(const RemovedFriend& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.FriendId)
			{
				Json.Set("friendId", Write(*Value.FriendId));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, RenewAppMediaPartsRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RenewAppMediaPartsRequest Result;
			if (const FJson* Value = Json.Find("mediaId"))
			{
				if (!Read(*Value, Result.MediaId, Error))
				{
					Error = "mediaId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("partNumbers"))
			{
				if (!Read(*Value, Result.PartNumbers, Error))
				{
					Error = "partNumbers: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("uploadId"))
			{
				if (!Read(*Value, Result.UploadId, Error))
				{
					Error = "uploadId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const RenewAppMediaPartsRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.MediaId)
			{
				Json.Set("mediaId", Write(*Value.MediaId));
			}
			if (Value.PartNumbers)
			{
				Json.Set("partNumbers", Write(*Value.PartNumbers));
			}
			if (Value.UploadId)
			{
				Json.Set("uploadId", Write(*Value.UploadId));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, RenewAppMediaPartsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RenewAppMediaPartsResponse Result;
			if (const FJson* Value = Json.Find("partUrls"))
			{
				if (!Read(*Value, Result.PartUrls, Error))
				{
					Error = "partUrls: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const RenewAppMediaPartsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.PartUrls)
			{
				Json.Set("partUrls", Write(*Value.PartUrls));
			}
			return Json;
		}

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

		inline FJson Write(const TelemetryAnnotation& Value)
		{
			FJson Json = FJson::MakeObject();
			Json.Set("context", Write(Value.Context));
			Json.Set("provenance", Write(Value.Provenance));
			return Json;
		}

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

		inline FJson Write(const ResendConfirmationCodeResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Secret)
			{
				Json.Set("secret", Write(*Value.Secret));
			}
			return Json;
		}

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

		inline FJson Write(const ReservePurchaseRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.PurchaseRevision)
			{
				Json.Set("purchaseRevision", Write(*Value.PurchaseRevision));
			}
			return Json;
		}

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
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, RewardResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RewardResponse Result;
			if (const FJson* Value = Json.Find("active"))
			{
				if (!Read(*Value, Result.Active, Error))
				{
					Error = "active: " + Error;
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
			if (const FJson* Value = Json.Find("updatedAt"))
			{
				if (!Read(*Value, Result.UpdatedAt, Error))
				{
					Error = "updatedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("updatedBy"))
			{
				if (!Read(*Value, Result.UpdatedBy, Error))
				{
					Error = "updatedBy: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const RewardResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Active)
			{
				Json.Set("active", Write(*Value.Active));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.CreatedBy)
			{
				Json.Set("createdBy", Write(*Value.CreatedBy));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.RewardRef)
			{
				Json.Set("rewardRef", Write(*Value.RewardRef));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			if (Value.UpdatedBy)
			{
				Json.Set("updatedBy", Write(*Value.UpdatedBy));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, RewardsResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			RewardsResponse Result;
			if (const FJson* Value = Json.Find("rewards"))
			{
				if (!Read(*Value, Result.Rewards, Error))
				{
					Error = "rewards: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const RewardsResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Rewards)
			{
				Json.Set("rewards", Write(*Value.Rewards));
			}
			return Json;
		}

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

		inline FJson Write(const Roster& Value)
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

		inline FJson Write(const Scanning& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, ServerKeyResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ServerKeyResponse Result;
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
			if (const FJson* Value = Json.Find("id"))
			{
				if (!Read(*Value, Result.Id, Error))
				{
					Error = "id: " + Error;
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
			if (const FJson* Value = Json.Find("label"))
			{
				if (!Read(*Value, Result.Label, Error))
				{
					Error = "label: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("lastUsedAt"))
			{
				if (!Read(*Value, Result.LastUsedAt, Error))
				{
					Error = "lastUsedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("prefix"))
			{
				if (!Read(*Value, Result.Prefix, Error))
				{
					Error = "prefix: " + Error;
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
			if (const FJson* Value = Json.Find("revokedBy"))
			{
				if (!Read(*Value, Result.RevokedBy, Error))
				{
					Error = "revokedBy: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const ServerKeyResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.CreatedBy)
			{
				Json.Set("createdBy", Write(*Value.CreatedBy));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.IntegrationId)
			{
				Json.Set("integrationId", Write(*Value.IntegrationId));
			}
			if (Value.Label)
			{
				Json.Set("label", Write(*Value.Label));
			}
			if (Value.LastUsedAt)
			{
				Json.Set("lastUsedAt", Write(*Value.LastUsedAt));
			}
			if (Value.Prefix)
			{
				Json.Set("prefix", Write(*Value.Prefix));
			}
			if (Value.RevokedAt)
			{
				Json.Set("revokedAt", Write(*Value.RevokedAt));
			}
			if (Value.RevokedBy)
			{
				Json.Set("revokedBy", Write(*Value.RevokedBy));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, ServerKeysResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			ServerKeysResponse Result;
			if (const FJson* Value = Json.Find("keys"))
			{
				if (!Read(*Value, Result.Keys, Error))
				{
					Error = "keys: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const ServerKeysResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Keys)
			{
				Json.Set("keys", Write(*Value.Keys));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, SetAppOfficialCommunityRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SetAppOfficialCommunityRequest Result;
			if (const FJson* Value = Json.Find("communityId"))
			{
				if (!Read(*Value, Result.CommunityId, Error))
				{
					Error = "communityId: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const SetAppOfficialCommunityRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.CommunityId)
			{
				Json.Set("communityId", Write(*Value.CommunityId));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, SetAppReviewKeyRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SetAppReviewKeyRequest Result;
			if (const FJson* Value = Json.Find("redemptionKey"))
			{
				if (!Read(*Value, Result.RedemptionKey, Error))
				{
					Error = "redemptionKey: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("redemptionUrl"))
			{
				if (!Read(*Value, Result.RedemptionUrl, Error))
				{
					Error = "redemptionUrl: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const SetAppReviewKeyRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.RedemptionKey)
			{
				Json.Set("redemptionKey", Write(*Value.RedemptionKey));
			}
			if (Value.RedemptionUrl)
			{
				Json.Set("redemptionUrl", Write(*Value.RedemptionUrl));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, SetRedirectURIsRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SetRedirectURIsRequest Result;
			if (const FJson* Value = Json.Find("redirectUris"))
			{
				if (!Read(*Value, Result.RedirectUris, Error))
				{
					Error = "redirectUris: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const SetRedirectURIsRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.RedirectUris)
			{
				Json.Set("redirectUris", Write(*Value.RedirectUris));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, SetWebOriginsRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SetWebOriginsRequest Result;
			if (const FJson* Value = Json.Find("webOrigins"))
			{
				if (!Read(*Value, Result.WebOrigins, Error))
				{
					Error = "webOrigins: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const SetWebOriginsRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.WebOrigins)
			{
				Json.Set("webOrigins", Write(*Value.WebOrigins));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, SignupResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SignupResponse Result;
			if (const FJson* Value = Json.Find("pendingChallenge"))
			{
				if (!Read(*Value, Result.PendingChallenge, Error))
				{
					Error = "pendingChallenge: " + Error;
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

		inline FJson Write(const SignupResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.PendingChallenge)
			{
				Json.Set("pendingChallenge", Write(*Value.PendingChallenge));
			}
			if (Value.Username)
			{
				Json.Set("username", Write(*Value.Username));
			}
			return Json;
		}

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

		inline FJson Write(const StartFederatedLinkResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.RedirectUrl)
			{
				Json.Set("redirectUrl", Write(*Value.RedirectUrl));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, StudioAppHeader& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StudioAppHeader Result;
			if (const FJson* Value = Json.Find("heroImageUrl"))
			{
				if (!Read(*Value, Result.HeroImageUrl, Error))
				{
					Error = "heroImageUrl: " + Error;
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
			if (const FJson* Value = Json.Find("publicId"))
			{
				if (!Read(*Value, Result.PublicId, Error))
				{
					Error = "publicId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("rating"))
			{
				if (!Read(*Value, Result.Rating, Error))
				{
					Error = "rating: " + Error;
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
			if (const FJson* Value = Json.Find("totalPlayers"))
			{
				if (!Read(*Value, Result.TotalPlayers, Error))
				{
					Error = "totalPlayers: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("totalReviews"))
			{
				if (!Read(*Value, Result.TotalReviews, Error))
				{
					Error = "totalReviews: " + Error;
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

		inline FJson Write(const StudioAppHeader& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.HeroImageUrl)
			{
				Json.Set("heroImageUrl", Write(*Value.HeroImageUrl));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.PublicId)
			{
				Json.Set("publicId", Write(*Value.PublicId));
			}
			if (Value.Rating)
			{
				Json.Set("rating", Write(*Value.Rating));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			if (Value.TotalPlayers)
			{
				Json.Set("totalPlayers", Write(*Value.TotalPlayers));
			}
			if (Value.TotalReviews)
			{
				Json.Set("totalReviews", Write(*Value.TotalReviews));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			if (Value.Version)
			{
				Json.Set("version", Write(*Value.Version));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, StudioAppResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StudioAppResponse Result;
			if (const FJson* Value = Json.Find("autoPublish"))
			{
				if (!Read(*Value, Result.AutoPublish, Error))
				{
					Error = "autoPublish: " + Error;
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
			if (const FJson* Value = Json.Find("publicId"))
			{
				if (!Read(*Value, Result.PublicId, Error))
				{
					Error = "publicId: " + Error;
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
			if (const FJson* Value = Json.Find("sdkEnabled"))
			{
				if (!Read(*Value, Result.SdkEnabled, Error))
				{
					Error = "sdkEnabled: " + Error;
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
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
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
			if (const FJson* Value = Json.Find("templateId"))
			{
				if (!Read(*Value, Result.TemplateId, Error))
				{
					Error = "templateId: " + Error;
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

		inline FJson Write(const StudioAppResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AutoPublish)
			{
				Json.Set("autoPublish", Write(*Value.AutoPublish));
			}
			if (Value.CreatedAt)
			{
				Json.Set("createdAt", Write(*Value.CreatedAt));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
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
			if (Value.PublicId)
			{
				Json.Set("publicId", Write(*Value.PublicId));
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
			if (Value.SdkEnabled)
			{
				Json.Set("sdkEnabled", Write(*Value.SdkEnabled));
			}
			if (Value.ShortDescription)
			{
				Json.Set("shortDescription", Write(*Value.ShortDescription));
			}
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			if (Value.SteamId)
			{
				Json.Set("steamId", Write(*Value.SteamId));
			}
			if (Value.TemplateId)
			{
				Json.Set("templateId", Write(*Value.TemplateId));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, StudioCommunityRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StudioCommunityRequest Result;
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

		inline FJson Write(const StudioCommunityRequest& Value)
		{
			FJson Json = FJson::MakeObject();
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

		inline bool Read(const FJson& Json, StudioResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			StudioResponse Result;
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
			if (const FJson* Value = Json.Find("updatedAt"))
			{
				if (!Read(*Value, Result.UpdatedAt, Error))
				{
					Error = "updatedAt: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("websiteUrl"))
			{
				if (!Read(*Value, Result.WebsiteUrl, Error))
				{
					Error = "websiteUrl: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const StudioResponse& Value)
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
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			if (Value.OwnerUserId)
			{
				Json.Set("ownerUserId", Write(*Value.OwnerUserId));
			}
			if (Value.ProfileImageUrl)
			{
				Json.Set("profileImageUrl", Write(*Value.ProfileImageUrl));
			}
			if (Value.Slug)
			{
				Json.Set("slug", Write(*Value.Slug));
			}
			if (Value.UpdatedAt)
			{
				Json.Set("updatedAt", Write(*Value.UpdatedAt));
			}
			if (Value.WebsiteUrl)
			{
				Json.Set("websiteUrl", Write(*Value.WebsiteUrl));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, SyncItem& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SyncItem Result;
			if (const FJson* Value = Json.Find("kind"))
			{
				if (!Read(*Value, Result.Kind, Error))
				{
					Error = "kind: " + Error;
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
			if (const FJson* Value = Json.Find("ref"))
			{
				if (!Read(*Value, Result.Ref, Error))
				{
					Error = "ref: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const SyncItem& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Kind)
			{
				Json.Set("kind", Write(*Value.Kind));
			}
			if (Value.Reason)
			{
				Json.Set("reason", Write(*Value.Reason));
			}
			if (Value.Ref)
			{
				Json.Set("ref", Write(*Value.Ref));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, SyncReport& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SyncReport Result;
			if (const FJson* Value = Json.Find("created"))
			{
				if (!Read(*Value, Result.Created, Error))
				{
					Error = "created: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("dropped"))
			{
				if (!Read(*Value, Result.Dropped, Error))
				{
					Error = "dropped: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("kept"))
			{
				if (!Read(*Value, Result.Kept, Error))
				{
					Error = "kept: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("skipped"))
			{
				if (!Read(*Value, Result.Skipped, Error))
				{
					Error = "skipped: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const SyncReport& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Created)
			{
				Json.Set("created", Write(*Value.Created));
			}
			if (Value.Dropped)
			{
				Json.Set("dropped", Write(*Value.Dropped));
			}
			if (Value.Kept)
			{
				Json.Set("kept", Write(*Value.Kept));
			}
			if (Value.Skipped)
			{
				Json.Set("skipped", Write(*Value.Skipped));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, SyncRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SyncRequest Result;
			if (const FJson* Value = Json.Find("manifestDigest"))
			{
				if (!Read(*Value, Result.ManifestDigest, Error))
				{
					Error = "manifestDigest: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("sdkRelease"))
			{
				if (!Read(*Value, Result.SdkRelease, Error))
				{
					Error = "sdkRelease: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const SyncRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.ManifestDigest)
			{
				Json.Set("manifestDigest", Write(*Value.ManifestDigest));
			}
			if (Value.SdkRelease)
			{
				Json.Set("sdkRelease", Write(*Value.SdkRelease));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, SyncResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			SyncResponse Result;
			if (const FJson* Value = Json.Find("report"))
			{
				if (!Read(*Value, Result.Report, Error))
				{
					Error = "report: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("settings"))
			{
				if (!Read(*Value, Result.Settings, Error))
				{
					Error = "settings: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("template"))
			{
				if (!Read(*Value, Result.Template, Error))
				{
					Error = "template: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const SyncResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Report)
			{
				Json.Set("report", Write(*Value.Report));
			}
			if (Value.Settings)
			{
				Json.Set("settings", Write(*Value.Settings));
			}
			if (Value.Template)
			{
				Json.Set("template", Write(*Value.Template));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, TemplateAppReviewErrorResponse& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			TemplateAppReviewErrorResponse Result;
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

		inline FJson Write(const TemplateAppReviewErrorResponse& Value)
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

		inline bool Read(const FJson& Json, TemplateSummary& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			TemplateSummary Result;
			if (const FJson* Value = Json.Find("appDefaultName"))
			{
				if (!Read(*Value, Result.AppDefaultName, Error))
				{
					Error = "appDefaultName: " + Error;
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
			if (const FJson* Value = Json.Find("engine"))
			{
				if (!Read(*Value, Result.Engine, Error))
				{
					Error = "engine: " + Error;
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
			if (const FJson* Value = Json.Find("installedAppId"))
			{
				if (!Read(*Value, Result.InstalledAppId, Error))
				{
					Error = "installedAppId: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("manifestDigest"))
			{
				if (!Read(*Value, Result.ManifestDigest, Error))
				{
					Error = "manifestDigest: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const TemplateSummary& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AppDefaultName)
			{
				Json.Set("appDefaultName", Write(*Value.AppDefaultName));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.Engine)
			{
				Json.Set("engine", Write(*Value.Engine));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
			}
			if (Value.InstalledAppId)
			{
				Json.Set("installedAppId", Write(*Value.InstalledAppId));
			}
			if (Value.ManifestDigest)
			{
				Json.Set("manifestDigest", Write(*Value.ManifestDigest));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, TemplateList& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			TemplateList Result;
			if (const FJson* Value = Json.Find("sdkRelease"))
			{
				if (!Read(*Value, Result.SdkRelease, Error))
				{
					Error = "sdkRelease: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("templates"))
			{
				if (!Read(*Value, Result.Templates, Error))
				{
					Error = "templates: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const TemplateList& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.SdkRelease)
			{
				Json.Set("sdkRelease", Write(*Value.SdkRelease));
			}
			if (Value.Templates)
			{
				Json.Set("templates", Write(*Value.Templates));
			}
			return Json;
		}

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

		inline FJson Write(const UnreadCount& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Count)
			{
				Json.Set("count", Write(*Value.Count));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, UpdateAppRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateAppRequest Result;
			if (const FJson* Value = Json.Find("autoPublish"))
			{
				if (!Read(*Value, Result.AutoPublish, Error))
				{
					Error = "autoPublish: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const UpdateAppRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AutoPublish)
			{
				Json.Set("autoPublish", Write(*Value.AutoPublish));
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
			return Json;
		}

		inline bool Read(const FJson& Json, UpdateAppRow& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateAppRow Result;
			if (const FJson* Value = Json.Find("autoPublish"))
			{
				if (!Read(*Value, Result.AutoPublish, Error))
				{
					Error = "autoPublish: " + Error;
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
			if (const FJson* Value = Json.Find("publicId"))
			{
				if (!Read(*Value, Result.PublicId, Error))
				{
					Error = "publicId: " + Error;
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
			if (const FJson* Value = Json.Find("status"))
			{
				if (!Read(*Value, Result.Status, Error))
				{
					Error = "status: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const UpdateAppRow& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AutoPublish)
			{
				Json.Set("autoPublish", Write(*Value.AutoPublish));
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
			if (Value.PublicId)
			{
				Json.Set("publicId", Write(*Value.PublicId));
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
			if (Value.Status)
			{
				Json.Set("status", Write(*Value.Status));
			}
			if (Value.SteamId)
			{
				Json.Set("steamId", Write(*Value.SteamId));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, UpdateExternalLinkRow& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateExternalLinkRow Result;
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

		inline FJson Write(const UpdateExternalLinkRow& Value)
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

		inline bool Read(const FJson& Json, UpdateExternalLinks& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateExternalLinks Result;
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

		inline FJson Write(const UpdateExternalLinks& Value)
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
			if (Value.Type)
			{
				Json.Set("type", Write(*Value.Type));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, UpdateItemRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateItemRequest Result;
			if (const FJson* Value = Json.Find("assetRef"))
			{
				if (!Read(*Value, Result.AssetRef, Error))
				{
					Error = "assetRef: " + Error;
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
			if (const FJson* Value = Json.Find("displayName"))
			{
				if (!Read(*Value, Result.DisplayName, Error))
				{
					Error = "displayName: " + Error;
					return false;
				}
			}
			if (const FJson* Value = Json.Find("grantAccess"))
			{
				if (!Read(*Value, Result.GrantAccess, Error))
				{
					Error = "grantAccess: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const UpdateItemRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.AssetRef)
			{
				Json.Set("assetRef", Write(*Value.AssetRef));
			}
			if (Value.ConsumeAccess)
			{
				Json.Set("consumeAccess", Write(*Value.ConsumeAccess));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			if (Value.GrantAccess)
			{
				Json.Set("grantAccess", Write(*Value.GrantAccess));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, UpdateRewardRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateRewardRequest Result;
			if (const FJson* Value = Json.Find("active"))
			{
				if (!Read(*Value, Result.Active, Error))
				{
					Error = "active: " + Error;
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
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const UpdateRewardRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Active)
			{
				Json.Set("active", Write(*Value.Active));
			}
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			return Json;
		}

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

		inline bool Read(const FJson& Json, UpdateStudioRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateStudioRequest Result;
			if (const FJson* Value = Json.Find("about"))
			{
				if (!Read(*Value, Result.About, Error))
				{
					Error = "about: " + Error;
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
			if (const FJson* Value = Json.Find("websiteUrl"))
			{
				if (!Read(*Value, Result.WebsiteUrl, Error))
				{
					Error = "websiteUrl: " + Error;
					return false;
				}
			}
			Out = std::move(Result);
			return true;
		}

		inline FJson Write(const UpdateStudioRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.About)
			{
				Json.Set("about", Write(*Value.About));
			}
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.WebsiteUrl)
			{
				Json.Set("websiteUrl", Write(*Value.WebsiteUrl));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, UpdateStudioRow& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateStudioRow Result;
			if (const FJson* Value = Json.Find("about"))
			{
				if (!Read(*Value, Result.About, Error))
				{
					Error = "about: " + Error;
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

		inline FJson Write(const UpdateStudioRow& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.About)
			{
				Json.Set("about", Write(*Value.About));
			}
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			if (Value.Name)
			{
				Json.Set("name", Write(*Value.Name));
			}
			return Json;
		}

		inline bool Read(const FJson& Json, UpdateSystemRequirementsRequest& Out, std::string& Error)
		{
			if (!Json.IsObject())
			{
				Error = "expected an object";
				return false;
			}
			UpdateSystemRequirementsRequest Result;
			if (const FJson* Value = Json.Find("graphics"))
			{
				if (!Read(*Value, Result.Graphics, Error))
				{
					Error = "graphics: " + Error;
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

		inline FJson Write(const UpdateSystemRequirementsRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Graphics)
			{
				Json.Set("graphics", Write(*Value.Graphics));
			}
			if (Value.Id)
			{
				Json.Set("id", Write(*Value.Id));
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

		inline FJson Write(const UpdateUserRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.DisplayName)
			{
				Json.Set("displayName", Write(*Value.DisplayName));
			}
			return Json;
		}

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

		inline FJson Write(const ValidateEmailRequest& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Email)
			{
				Json.Set("email", Write(*Value.Email));
			}
			return Json;
		}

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

		inline FJson Write(const ValidateEmailResponse& Value)
		{
			FJson Json = FJson::MakeObject();
			if (Value.Secret)
			{
				Json.Set("secret", Write(*Value.Secret));
			}
			return Json;
		}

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
