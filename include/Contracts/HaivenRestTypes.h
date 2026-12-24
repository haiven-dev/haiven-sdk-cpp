// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// The REST operations' bodies and replies: one struct per component schema of
// the gaming OpenAPI description. An optional or nullable member is
// std::optional; an unconstrained one keeps its raw JSON text. Read and write
// them with Contracts/HaivenRestJson.h.

#pragma once

#include <cstdint>
#include <map>
#include <optional>
#include <string>
#include <vector>

namespace Haiven
{
	namespace RestTypes
	{
		/// Part of RewardEligibilityResponse. A string on the wire.
		using Basis = std::string;

		/// Part of RewardClaimResponse. A string on the wire.
		using Confirmation = std::string;

		/// A stable snake_case error discriminator. Clients switch on it and never parse the human-readable message beside it. The listed values are the vocabulary registered for the REST surface at generation time; other surfaces publish a different partition. The set is open: the server may register a new code at any time, so a client must accept, preserve and forward a value it does not recognise rather than discard the value or reject the response. The values are published under x-extensible-enum rather than enum for that reason — a generator that does not understand the extension emits a plain string, which stays open, whereas enum yields a sealed type that breaks on a code minted after the client shipped. A string on the wire.
		using ErrorCode = std::string;

		/// Part of MessageSubmission. A string on the wire.
		using ModerationState = std::string;

		/// Part of CreateRoleRequest, Definition, UpdateRoleRequest. A string on the wire.
		using Permission = std::string;

		/// Part of AnalyticsRejection. A string on the wire.
		using RejectReason = std::string;

		/// Sent by POST /legal/accept.
		struct AcceptRequest
		{
			std::optional<std::string> Type;
			std::optional<std::string> Version;
		};

		/// Part of AccessAgeVerificationRequest, AgeAppealRequest, AgeKeyVerificationRequest, and 5 more.
		struct VerificationCriteria
		{
			std::optional<std::int64_t> Age;
			std::optional<std::string> AgeCategory;
		};

		/// Part of VerificationOptions.
		struct FacialAgeEstimationOptions
		{
			std::optional<std::int64_t> FailIfUnder;
			std::optional<std::int64_t> PassIfOver;
		};

		/// Part of AccessAgeVerificationRequest, AgeAppealRequest, AgeKeyVerificationRequest, and 7 more.
		struct VerificationOptions
		{
			std::optional<::Haiven::RestTypes::FacialAgeEstimationOptions> FacialAgeEstimation;
			std::optional<std::string> Locale;
			std::optional<std::string> RedirectUrl;
			std::optional<bool> SendEmail;
		};

		/// Part of AccessAgeVerificationRequest, AgeAppealRequest, CustomAgeVerificationRequest.
		struct VerificationSubject
		{
			std::optional<std::int64_t> ClaimedAge;
			std::optional<std::string> ClaimedDateOfBirth;
			std::optional<std::string> Email;
		};

		/// Sent by POST /users/me/age-gate/verification/access-age-verification.
		struct AccessAgeVerificationRequest
		{
			std::optional<::Haiven::RestTypes::VerificationCriteria> Criteria;
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
			std::optional<::Haiven::RestTypes::VerificationSubject> Subject;
		};

		/// Part of AccountBanResponse.
		struct AccountBan
		{
			std::optional<std::string> AppealDeadline;
			/// AppealResolution is approved or rejected once an admin has answered the appeal, and null until then.
			std::optional<std::string> AppealResolution;
			/// Appealable is true while the ban can still be appealed, until AppealDeadline, which is null otherwise.
			std::optional<bool> Appealable;
			std::optional<bool> Appealed;
			std::optional<std::string> BannedAt;
			/// BannedUntil is when the ban ended, or when an approved appeal or a newer ban ended it.
			std::optional<std::string> BannedUntil;
			/// ID names the ban to appeal it.
			std::optional<std::string> Id;
			std::optional<std::string> Reason;
			/// TosSection is the Terms of Service section the ban named, and Reason the admin's reason, both as emailed.
			std::optional<std::string> TosSection;
		};

		/// Sent by POST /users/me/ban/appeal.
		struct AccountBanAppealRequest
		{
			/// BanID is the ban as GET /users/me/ban showed it, so a ban that replaced it since doesn't take the appeal in its place.
			std::string BanId;
			/// Message is the person's appeal, read by the admin who answers it.
			std::string Message;
		};

		/// Returned by GET /users/me/ban.
		struct AccountBanResponse
		{
			std::optional<::Haiven::RestTypes::AccountBan> Ban;
		};

		/// Part of AccountEntitlementsResponse.
		struct EntitlementResponse
		{
			std::optional<std::string> Code;
			/// FounderNumber is the account's "Founder No.", given in the order accounts became founders. Only the founder entitlement carries it.
			std::optional<std::int64_t> FounderNumber;
			std::optional<std::string> Kind;
			/// Source is haiven for what Haiven gave the player, and game for an item a game defined or lists for access. A game may grant and spend only its own game records, by the rights its studio set.
			std::optional<std::string> Source;
			std::optional<std::string> State;
			std::optional<std::string> ValidFrom;
			std::optional<std::string> ValidTo;
		};

		/// Returned by GET /users/me/entitlements.
		struct AccountEntitlementsResponse
		{
			std::optional<std::string> AsOf;
			std::optional<std::vector<::Haiven::RestTypes::EntitlementResponse>> Entitlements;
			/// ProjectionVersion is the entitlement projection version the answer was read at. Only a web bearer gets it: it counts the whole account, so a game would learn of a purchase in another game.
			std::optional<std::int64_t> ProjectionVersion;
			/// Revision names the records of a game's answer and is also its ETag. A game compares it only for equality. A web bearer does not get it.
			std::optional<std::string> Revision;
			/// Snapshot is the signed offline copy of a game's answer, a JWS with typ haiven-offline+jwt. It is left out while the deployment's offline entitlements snapshot is off, and for a web bearer.
			std::optional<std::string> Snapshot;
		};

		/// Part of UserSettingsData.
		struct AccountSettings
		{
			std::optional<std::string> DisplayName;
			std::optional<std::string> RealName;
			std::optional<bool> UseDisplayName;
		};

		/// Sent by POST /users/me/age-gate/verification/age-appeal.
		struct AgeAppealRequest
		{
			std::optional<::Haiven::RestTypes::VerificationCriteria> Criteria;
			std::optional<std::string> Locale;
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
			std::optional<::Haiven::RestTypes::VerificationSubject> Subject;
		};

		/// Sent by POST /users/me/age-gate/check.
		struct AgeCheckRequest
		{
			std::optional<std::string> DateOfBirth;
			std::optional<std::string> Jurisdiction;
		};

		/// Part of AgeCheckResponse, AgeGateStatus, AgeGateUpgradeResponse.
		struct AgeGateChallengeInfo
		{
			std::optional<bool> ChildLiteAccessEnabled;
			std::optional<std::string> OneTimePassword;
			std::optional<std::string> OtpExpiresAt;
			std::optional<std::string> Type;
			std::optional<std::string> Url;
		};

		/// Returned by POST /users/me/age-gate/challenge/retry, POST /users/me/age-gate/check.
		struct AgeCheckResponse
		{
			std::optional<std::string> AssuranceState;
			std::optional<std::string> Band;
			std::optional<::Haiven::RestTypes::AgeGateChallengeInfo> PendingChallenge;
		};

		/// Returned by GET /age-gate/requirements.
		struct AgeGateRequirementsResponse
		{
			std::optional<bool> AgeAssuranceRequired;
			std::optional<std::vector<std::string>> ApprovedAgeCollectionMethods;
			std::optional<std::int64_t> CivilAge;
			std::optional<std::int64_t> DigitalConsentAge;
			std::optional<std::int64_t> MinimumAge;
			std::optional<bool> ShouldDisplay;
		};

		/// Part of AgeGateStatus.
		struct LockedFeature
		{
			std::string Code;
			std::string Permission;
		};

		/// Part of AgeGateStatus.
		struct SessionInfo
		{
			std::optional<std::string> AgeCategory;
			std::optional<std::string> AgeStatus;
			std::optional<bool> HasApproverEmail;
			std::optional<std::string> ManagedBy;
		};

		/// Returned by GET /users/me/age-gate.
		struct AgeGateStatus
		{
			std::optional<std::string> AssuranceState;
			std::optional<std::string> Band;
			/// ConsentRetryAt is set while a failed parental consent locks the account and no retry is waiting for the parent: when POST /users/me/age-gate/challenge/retry becomes possible.
			std::optional<std::string> ConsentRetryAt;
			std::optional<std::string> CountryCode;
			std::optional<std::string> DateOfBirth;
			/// PendingChallenge is populated only while the stored state is pending with a challenge linked (the account is mid-consent), and a live GET /challenge/get has succeeded.
			std::optional<::Haiven::RestTypes::AgeGateChallengeInfo> PendingChallenge;
			/// Session is populated only when a session_ref is linked and a live GET /session/get succeeded.
			std::optional<::Haiven::RestTypes::SessionInfo> Session;
			std::optional<std::string> VerifiedAt;
			/// LockedFeatures is what the age gate refuses the caller now, so a client can show a lock before a request is refused. An empty list means nothing is locked. It is absent when that could not be worked out.
			std::optional<std::vector<::Haiven::RestTypes::LockedFeature>> LockedFeatures = std::nullopt;
			/// PendingUpgrade is the newest check POST /users/me/age-gate/upgrade or /request-access started that has no result yet, while its link can still be valid. Its type CHALLENGE_SESSION_UPGRADE is a parent's.
			std::optional<::Haiven::RestTypes::AgeGateChallengeInfo> PendingUpgrade = std::nullopt;
		};

		/// Returned by POST /users/me/age-gate/enable-feature, POST /users/me/age-gate/request-access, POST /users/me/age-gate/upgrade.
		struct AgeGateUpgradeResponse
		{
			std::optional<::Haiven::RestTypes::AgeGateChallengeInfo> Challenge;
			std::string Status;
		};

		/// Sent by POST /users/me/age-gate/verification/age-key.
		struct AgeKeyVerificationRequest
		{
			std::optional<::Haiven::RestTypes::VerificationCriteria> Criteria;
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
			std::optional<std::string> SubjectEmail;
		};

		/// Part of AnalyticsContext.
		struct AnalyticsSDK
		{
			std::optional<std::string> Name;
			std::optional<std::string> Version;
		};

		/// Part of IngestAnalyticsRequest, ReportTelemetryErrorRequest.
		struct AnalyticsContext
		{
			std::optional<std::string> Environment;
			/// IntegrationID is the game's launch integration id, the one the game login handoff uses.
			std::optional<std::string> IntegrationId;
			std::optional<std::string> Platform;
			std::optional<::Haiven::RestTypes::AnalyticsSDK> Sdk;
		};

		/// Part of IngestAnalyticsRequest.
		struct AnalyticsEvent
		{
			/// AnalyticsSessionID is a client-generated UUID grouping one SDK analytics session. It is not the server-issued id of an authoritative play-session record.
			std::optional<std::string> AnalyticsSessionId;
			/// EventID is a client-generated UUID and the idempotency key: resending it is a no-op.
			std::optional<std::string> EventId;
			std::optional<std::string> OccurredAt;
			/// Properties are flat scalars, at most 32. playtime requires a non-cumulative, non-overlapping seconds delta in (0, 86400] ending at occurredAt; sdk.health requires status ok, degraded or error; sdk.error requires errorType and operation (prefer POST /sdk/telemetry/errors).
			std::optional<std::string> Properties;
			std::optional<std::string> Type;
		};

		/// Part of IngestAnalyticsResponse.
		struct AnalyticsRejection
		{
			std::optional<std::int64_t> Index;
			std::optional<std::string> Reason;
		};

		/// Returned by GET /announcements/{announcement_id}. Part of AnnouncementPage.
		struct Announcement
		{
			std::optional<std::string> Body;
			std::optional<std::string> Category;
			/// CoverImageURL is absent until an uploaded cover has cleared review.
			std::optional<std::string> CoverImageUrl;
			std::optional<std::string> Id;
			std::optional<std::string> PublishedAt;
			/// Read is true once the caller has opened the post, and for posts published before they signed up.
			std::optional<bool> Read;
			std::optional<std::string> Title;
		};

		/// Returned by GET /announcements.
		struct AnnouncementPage
		{
			std::optional<std::vector<::Haiven::RestTypes::Announcement>> Items;
			std::optional<std::int64_t> Total;
		};

		/// Part of AppCommunitiesResponse.
		struct AppCommunityCard
		{
			std::optional<std::string> CoverUrl;
			std::optional<std::string> IconUrl;
			std::optional<std::string> Id;
			std::optional<bool> IsOfficial;
			std::optional<std::int64_t> MemberCount;
			std::optional<std::string> Name;
		};

		/// Returned by GET /apps/{app_id}/communities.
		struct AppCommunitiesResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::AppCommunityCard>> Communities;
		};

		/// Part of AppMedia.
		struct StoreArtItem
		{
			std::optional<std::string> FullPath;
			std::optional<std::string> Id;
		};

		/// Part of AppMedia.
		struct ScreenshotItem
		{
			std::optional<std::int64_t> DisplayOrder;
			std::optional<std::string> FullPath;
			std::optional<std::string> Id;
		};

		/// Part of AppMedia.
		struct VideoItem
		{
			std::optional<std::int64_t> DisplayOrder;
			std::optional<std::string> FullPath;
			std::optional<std::string> Id;
			/// StreamURL is the HLS playlist, or null until packaging is done. The player falls back to FullPath.
			std::optional<std::string> StreamUrl;
			std::optional<std::string> ThumbnailID;
			std::optional<std::string> ThumbnailPath;
			std::optional<std::string> VideoTitle;
		};

		/// Part of StoreApp.
		struct AppMedia
		{
			std::optional<::Haiven::RestTypes::StoreArtItem> HeroImage;
			std::optional<::Haiven::RestTypes::StoreArtItem> Landscape;
			std::optional<::Haiven::RestTypes::StoreArtItem> Portrait;
			std::optional<std::vector<::Haiven::RestTypes::ScreenshotItem>> Screenshots;
			std::optional<::Haiven::RestTypes::StoreArtItem> Square;
			std::optional<std::vector<::Haiven::RestTypes::VideoItem>> Videos;
		};

		/// Returned by GET /apps/tags. Part of FeaturedApp, StoreApp, StoreCard.
		struct Tag
		{
			std::optional<std::string> Id;
			std::optional<std::string> Name;
		};

		/// Part of AppPage, Shelf.
		struct StoreCard
		{
			/// Art is the portrait store art, null until one has passed moderation.
			std::optional<std::string> Art;
			/// Featured is whether the app is in the store's hero right now.
			std::optional<bool> Featured;
			std::optional<std::string> Id;
			std::optional<bool> IsEarlyAccess;
			std::optional<std::string> Name;
			/// PublishedAt is when the app first went live on Haiven.
			std::optional<std::string> PublishedAt;
			std::optional<std::string> ReleaseDate;
			/// ReleaseKind says what ReleaseDate means: tba and coming_soon have no date, year and month are estimates dated the first of their period, and day is the launch date. Only a day that has passed means the game is out.
			std::optional<std::string> ReleaseKind;
			std::optional<std::string> ShortDescription;
			std::optional<std::vector<::Haiven::RestTypes::Tag>> Tags;
		};

		/// Returned by GET /apps, GET /users/me/follows, GET /users/me/games, and 1 more.
		struct AppPage
		{
			std::optional<std::vector<::Haiven::RestTypes::StoreCard>> Items;
			/// Total counts every match across all pages.
			std::optional<std::int64_t> Total;
		};

		/// Sent by POST /apps/{app_id}/report.
		struct AppReportRequest
		{
			std::optional<std::string> Details;
			std::optional<std::string> Reason;
		};

		/// Part of UserSettingsData.
		struct AppearanceSettings
		{
			std::string Language;
			std::optional<std::string> TextSize;
			std::optional<std::string> Theme;
		};

		/// Part of ChannelAudience.
		struct AudienceSetting
		{
			std::optional<std::vector<std::string>> GroupIds;
			std::optional<std::string> Mode;
			std::optional<std::vector<std::string>> RoleIds;
		};

		/// Returned by POST /users/me/presence/availability. Sent by POST /users/me/presence/availability. Part of PresenceMessage.
		struct Availability
		{
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> State;
		};

		/// Part of AvatarFramesResponse.
		struct AvatarFrame
		{
			std::optional<std::string> Ref;
			std::optional<std::string> Url;
		};

		/// Returned by GET /avatar-frames.
		struct AvatarFramesResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::AvatarFrame>> Frames;
		};

		/// Sent by POST /auth/ban-appeal.
		struct BanAppealRequest
		{
			/// Message is the person's appeal, read by the admin who answers it.
			std::string Message;
			/// Ticket is the appealTicket a refused sign-in answered with.
			std::string Ticket;
		};

		/// Returned by GET /users/me/block.
		struct BlockedUser
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> BlockedId;
			std::optional<std::string> BlockerId;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> DisplayName;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::string> Username;
		};

		/// Part of CatalogPage.
		struct CatalogOffer
		{
			std::optional<std::string> DisplayName;
			std::optional<std::string> Id;
			std::optional<std::string> ImageUrl;
			std::optional<std::string> ItemKind;
			std::optional<std::string> OfferCode;
			std::optional<std::int64_t> Version;
		};

		/// Returned by GET /catalog/offers.
		struct CatalogPage
		{
			std::optional<std::string> NextCursor;
			std::optional<std::vector<::Haiven::RestTypes::CatalogOffer>> Offers;
		};

		/// Part of LoginResponse.
		struct ChallengeInfo
		{
			std::optional<std::string> Name;
			std::optional<std::map<std::string, std::string>> Parameters;
			std::optional<std::string> Session;
		};

		/// Sent by POST /users/me/password.
		struct ChangePasswordRequest
		{
			std::optional<std::string> Previous;
			std::optional<std::string> Proposed;
		};

		/// Part of CommunitiesListResponse.
		struct Channel
		{
			/// CanSend is whether the reader may post here, so a client can disable the input.
			std::optional<bool> CanSend;
			std::optional<bool> HasUnread;
			std::optional<std::string> Id;
			std::optional<std::string> LastReadId;
			std::optional<std::string> Name;
		};

		/// Returned by PUT /chat/communities/{community_id}/channels/{channel_id}/audience. Sent by PUT /chat/communities/{community_id}/channels/{channel_id}/audience. Part of ChannelResponse.
		struct ChannelAudience
		{
			std::optional<::Haiven::RestTypes::AudienceSetting> Send;
			std::optional<::Haiven::RestTypes::AudienceSetting> View;
		};

		/// Returned by GET /chat/communities/{community_id}/channels.
		struct ChannelResponse
		{
			std::optional<::Haiven::RestTypes::ChannelAudience> Audience;
			std::optional<bool> CanSend;
			std::optional<std::string> Category;
			std::optional<std::string> ChannelType;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::int64_t> Position;
		};

		/// Sent by POST /users/me/rewards/claims.
		struct ClaimRewardRequest
		{
			/// ClaimID is generated by the game client, a UUIDv7, and makes a retry of the same claim safe: a repeat returns the recorded claim.
			std::optional<std::string> ClaimId;
			/// IntegrationID is the game's launch integration id, the one the game login handoff uses.
			std::optional<std::string> IntegrationId;
			/// RewardRef is the game's own identifier of the reward, 1 to 128 characters.
			std::optional<std::string> RewardRef;
			/// Status names a player status this reward is for. Omit it for a subscriber reward. It is open so future status codes do not break generated clients.
			std::optional<std::string> Status;
		};

		/// Part of CommunitiesListResponse, CommunityGroupMembersPage, CommunityJoinRequest, and 4 more.
		struct Summary
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> DisplayName;
			std::optional<std::string> Id;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::string> Username;
		};

		/// Returned by GET /chat/communities, POST /chat/communities/discovery/{community_id}/preview, GET /chat/communities/{community_id}.
		struct CommunitiesListResponse
		{
			/// ActiveNowCount is how many members are online, away or busy right now; invisible ones are left out.
			std::optional<std::int64_t> ActiveNowCount;
			/// AppID is the game the community is about, or null.
			std::optional<std::string> AppId;
			std::optional<std::vector<::Haiven::RestTypes::Channel>> Channels;
			std::optional<std::string> CoverUrl;
			std::optional<std::string> IconUrl;
			std::optional<std::string> Id;
			/// IsOfficial is true for the community a game points at as its official one (apps.official_community_id).
			std::optional<bool> IsOfficial;
			std::optional<std::string> JoinPolicy;
			/// LastActiveAt is when a public channel last had a visible message; null if none has.
			std::optional<std::string> LastActiveAt;
			std::optional<std::int64_t> MemberCount;
			std::optional<std::string> Name;
			std::optional<::Haiven::RestTypes::Summary> Owner;
			std::optional<std::string> OwnerId;
			std::optional<std::string> OwnerType;
			std::optional<std::string> Visibility;
		};

		/// Returned by GET /chat/communities/{community_id}/groups/{group_id}/members.
		struct CommunityGroupMembersPage
		{
			std::optional<std::int64_t> Count;
			std::optional<std::vector<::Haiven::RestTypes::Summary>> Members;
			std::optional<std::string> NextCursor;
		};

		/// Part of CommunityGroupSummary, GroupResponse, Pack, and 2 more.
		struct Emoji
		{
			std::optional<std::string> Id;
			std::optional<std::string> ImageUrl;
			std::optional<std::string> Name;
		};

		/// Part of ListCommunityMembersResponse.
		struct CommunityGroupSummary
		{
			std::optional<std::string> Color;
			/// Icon is the group's emoji, or null when the group has none.
			std::optional<::Haiven::RestTypes::Emoji> Icon;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
		};

		/// Part of CommunityJoinRequestsPage.
		struct CommunityJoinRequest
		{
			std::optional<std::string> CreatedAt;
			std::optional<std::string> Id;
			std::optional<::Haiven::RestTypes::Summary> User;
		};

		/// Returned by GET /chat/communities/{community_id}/join-requests.
		struct CommunityJoinRequestsPage
		{
			std::optional<std::int64_t> Count;
			std::optional<std::string> NextCursor;
			std::optional<std::vector<::Haiven::RestTypes::CommunityJoinRequest>> Requests;
		};

		/// Returned by POST /users/me/presence/status. Part of PresenceMessage.
		struct Status
		{
			/// Emoji is null when the status has none.
			std::optional<::Haiven::RestTypes::Emoji> Emoji;
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> Text;
		};

		/// Returned by GET /users/me/presence. Part of FriendListing, ListCommunityMembersResponse, PublicUserProfileResponse, and 1 more.
		struct PresenceMessage
		{
			std::optional<::Haiven::RestTypes::Availability> Availability;
			std::optional<::Haiven::RestTypes::Status> Status;
			std::optional<std::string> UserId;
		};

		/// Part of ListCommunityMembersResponse.
		struct CommunityRoleSummary
		{
			std::optional<std::string> Color;
			/// Icon is one of the role editor's icons, or null when the role has none.
			std::optional<std::string> Icon;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
		};

		/// Part of CommunityMembersPage.
		struct ListCommunityMembersResponse
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> DisplayName;
			std::optional<std::vector<::Haiven::RestTypes::CommunityGroupSummary>> Groups;
			std::optional<std::string> JoinedAt;
			std::optional<::Haiven::RestTypes::PresenceMessage> Presence;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::vector<::Haiven::RestTypes::CommunityRoleSummary>> Roles;
			std::optional<std::string> UserId;
		};

		/// Returned by GET /chat/communities/{community_id}/members.
		struct CommunityMembersPage
		{
			std::optional<std::int64_t> Count;
			std::optional<std::vector<::Haiven::RestTypes::ListCommunityMembersResponse>> Members;
			std::optional<std::string> NextCursor;
		};

		/// Sent by POST /chat/communities/{community_id}/report.
		struct CommunityReportRequest
		{
			std::optional<std::string> Details;
			std::optional<std::string> Reason;
		};

		/// Returned by POST /chat/communities, PATCH /chat/communities/{community_id}, PUT /chat/communities/{community_id}/owner.
		struct CommunityResponse
		{
			/// AppID is the game the community is about, or null.
			std::optional<std::string> AppId;
			std::optional<std::string> CoverUrl;
			std::optional<std::string> IconUrl;
			std::optional<std::string> Id;
			/// IsOfficial is true for the community a game points at as its official one (apps.official_community_id).
			std::optional<bool> IsOfficial;
			std::optional<std::string> JoinPolicy;
			std::optional<std::string> Name;
			std::optional<std::string> OwnerUserId;
			std::optional<std::string> Visibility;
		};

		/// Returned by GET /chat/communities/{community_id}/stats.
		struct CommunityStatsResponse
		{
			std::optional<std::string> LastActiveAt;
			std::optional<double> MessagesPerDay;
			std::optional<double> PreviousMessagesPerDay;
			std::optional<std::int64_t> ReportsCount;
		};

		/// Sent by POST /chat/communities/{community_id}/images/complete.
		struct CompleteCommunityImageRequest
		{
			std::optional<std::string> ImageId;
		};

		/// Sent by POST /users/me/images/complete.
		struct CompleteUserImageRequest
		{
			std::optional<std::string> ImageId;
		};

		/// Sent by POST /auth/confirm-forgot-password.
		struct ConfirmForgotPasswordRequest
		{
			std::optional<std::string> ConfirmationCode;
			std::optional<std::string> NewPassword;
			/// Username allows the username or email
			std::optional<std::string> Username;
		};

		/// Sent by POST /auth/reenable/confirm.
		struct ConfirmReenableRequest
		{
			/// Code is the one POST /auth/reenable emailed.
			std::string Code;
			/// Ticket is the reenableTicket a refused sign-in answered with.
			std::string Ticket;
		};

		/// Sent by POST /auth/signup/confirm.
		struct ConfirmValidationCodeRequest
		{
			std::optional<std::string> Email;
			std::optional<std::string> Secret;
			std::optional<std::string> Token;
		};

		/// Sent by POST /users/me/age-gate/verification/connect-id.
		struct ConnectIDVerificationRequest
		{
			std::optional<::Haiven::RestTypes::VerificationCriteria> Criteria;
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
			std::optional<std::string> SubjectEmail;
		};

		struct ConsumeItemResponse
		{
			/// EventID is the journal entry of the consumption.
			std::optional<std::string> EventId;
			std::optional<std::string> ItemRef;
			/// Remaining is the balance after the consumption.
			std::optional<std::int64_t> Remaining;
			/// Revision is the revision of the game's inventory after the consumption, the value the inventory read answers for the same records.
			std::optional<std::string> Revision;
		};

		/// Sent by POST /chat/communities/{community_id}/channels.
		struct CreateChannelRequest
		{
			std::optional<std::string> Category;
			std::optional<std::string> Name;
			std::optional<std::int64_t> Position;
		};

		/// Returned by POST /chat/communities/{community_id}/channels.
		struct CreateChannelRow
		{
			std::optional<std::string> Category;
			std::optional<std::string> ChannelType;
			std::optional<std::string> CreatedByUserId;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::int64_t> Position;
		};

		/// Sent by POST /chat/communities/{community_id}/images.
		struct CreateCommunityImageRequest
		{
			std::optional<std::string> ContentType;
			std::optional<std::string> FileExt;
			std::optional<std::string> ImageType;
		};

		/// Sent by POST /chat/communities/{community_id}/invites.
		struct CreateCommunityInviteRequest
		{
			std::optional<std::vector<std::string>> AssignedRoles;
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> TargetUserId;
			std::optional<std::int64_t> UsesAllowed;
		};

		/// Sent by POST /chat/communities.
		struct CreateCommunityRequest
		{
			/// AppID is the published game the community is about, if any.
			std::optional<std::string> AppId;
			std::optional<std::string> JoinPolicy;
			std::optional<std::string> Name;
			/// Visibility is required. JoinPolicy defaults to open for public and invite_only for private.
			std::string Visibility;
		};

		/// Sent by POST /chat/communities/{community_id}/groups, PATCH /chat/communities/{community_id}/groups/{group_id}.
		struct CreateGroupRequest
		{
			std::optional<std::string> Color;
			/// Icon is the emoji shown beside the names of the group's members: a standard emoji's character, or the id of an emoji the editor owns. On update, leaving it out or sending null keeps the current one and "" removes it.
			std::optional<std::string> Icon;
			std::optional<std::string> Name;
		};

		/// Sent by POST /auth/handoff.
		struct CreateHandoffRequest
		{
			std::optional<std::string> CodeChallenge;
			/// CodeChallengeMethod must be S256.
			std::optional<std::string> CodeChallengeMethod;
			/// EnvironmentID is the public Environment ID. Send this or integrationId.
			std::optional<std::string> EnvironmentId;
			/// IntegrationID is the deprecated name for environmentId. If both are sent, the values must match.
			std::optional<std::string> IntegrationId;
			std::optional<std::string> RedirectUri;
			std::optional<std::string> State;
		};

		/// Returned by POST /auth/handoff.
		struct CreateHandoffResponse
		{
			std::optional<std::string> Code;
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> RedirectUri;
			std::optional<std::string> State;
		};

		/// Returned by POST /chat/communities/{community_id}/images, POST /users/me/images.
		struct CreateImageItemResponse
		{
			std::optional<std::string> ContentDisposition;
			std::optional<std::string> ContentType;
			std::optional<std::string> FileName;
			std::optional<std::string> Id;
			std::optional<std::string> PresignedUrl;
		};

		/// Sent by POST /games/{game_id}/sessions.
		struct CreateRequest
		{
			/// AdmissionID makes a retried create return the first answer.
			std::optional<std::string> AdmissionId;
			std::optional<bool> AllowMixedAges;
			/// ConnectionID is the caller's game socket, from its auth.success.
			std::optional<std::string> ConnectionId;
			/// JoinPayload is handed to every guest on join, at most 512 bytes.
			std::optional<std::string> JoinPayload;
			std::optional<std::int64_t> MaxMembers;
			std::optional<std::map<std::string, std::string>> Metadata;
			std::optional<bool> RequireRelay;
			/// ResumeToken is 32 random bytes as unpadded base64url, kept by the SDK to resume the participation from a new socket.
			std::optional<std::string> ResumeToken;
			std::optional<std::string> Visibility;
		};

		/// Returned by POST /games/{game_id}/sessions.
		struct CreateResponse
		{
			/// ChatChannelID identifies the automatic global chat every participant joins. The game defines its global chats; this one remains so a session still has the chat every member is in.
			std::optional<std::string> ChatChannelId;
			std::optional<std::string> JoinCode;
			std::optional<std::string> ParticipationId;
			std::optional<std::string> RelayPolicy;
			std::optional<std::string> SessionId;
			std::optional<std::string> State;
		};

		/// Sent by POST /permissions/{resource_id}/roles.
		struct CreateRoleRequest
		{
			std::optional<std::string> Color;
			/// Icon is one of the role editor's icons (listed in docs/features/permissions.md), or null or "" for none.
			std::optional<std::string> Icon;
			std::optional<std::string> Name;
			std::optional<std::vector<std::string>> Permissions;
		};

		/// Sent by POST /users/me/images.
		struct CreateUserImageRequest
		{
			std::optional<std::string> ContentType;
			std::optional<std::string> FileExt;
			std::optional<std::string> ImageType;
		};

		/// Sent by POST /users/me/age-gate/verification/credit-card.
		struct CreditCardVerificationRequest
		{
			std::optional<::Haiven::RestTypes::VerificationCriteria> Criteria;
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
			std::optional<std::string> SubjectEmail;
		};

		/// Part of Standing.
		struct DocumentState
		{
			std::optional<bool> Accepted;
			std::optional<std::string> AcceptedVersion;
			std::optional<std::string> CurrentVersion;
			std::optional<std::string> Url;
		};

		/// Part of CurrentUserSessionResponse.
		struct Standing
		{
			std::optional<::Haiven::RestTypes::DocumentState> Dev;
			std::optional<::Haiven::RestTypes::DocumentState> Privacy;
			std::optional<::Haiven::RestTypes::DocumentState> User;
		};

		/// Returned by GET /users/me, PATCH /users/me.
		struct CurrentUserSessionResponse
		{
			/// ConsentRetryAt is set while a failed parental consent locks the account and no retry is waiting for the parent: when POST /users/me/age-gate/challenge/retry becomes possible. Absent otherwise.
			std::optional<std::string> ConsentRetryAt;
			std::optional<std::string> DisplayName;
			std::optional<std::string> Email;
			std::optional<std::string> Id;
			/// Legal lets the client catch an unsigned or superseded document on a call it already makes, rather than paying for a check on every request.
			std::optional<::Haiven::RestTypes::Standing> Legal;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::string> Username;
		};

		/// Sent by POST /users/me/age-gate/verification/custom.
		struct CustomAgeVerificationRequest
		{
			std::optional<::Haiven::RestTypes::VerificationCriteria> Criteria;
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
			std::optional<std::string> ScenarioId;
			std::optional<::Haiven::RestTypes::VerificationSubject> Subject;
		};

		/// Part of MessageEvent, MessageResponse.
		struct CustomEmoji
		{
			/// ID is the platform emoji's id, the one its <:name:id> token writes.
			std::string Id;
			/// ImageURL is where the emoji's image is drawn from.
			std::string ImageUrl;
			std::string Name;
		};

		/// Part of DM, DMListing.
		struct DMMember
		{
			std::optional<std::string> Id;
			std::optional<std::string> LeftAt;
			std::optional<::Haiven::RestTypes::Summary> User;
		};

		/// Returned by POST /chat/me/{user_id}.
		struct DM
		{
			std::optional<std::string> ChannelId;
			std::optional<::Haiven::RestTypes::DMMember> Friend;
			std::optional<bool> ReadOnly;
		};

		/// Returned by GET /chat/me.
		struct DMListing
		{
			std::optional<std::string> ChannelId;
			std::optional<::Haiven::RestTypes::DMMember> Friend;
			/// HasUnread is whether the newest visible message is past the caller's read marker.
			std::optional<bool> HasUnread;
			/// LastMessageAt is when the newest visible message was sent; null before the first one.
			std::optional<std::string> LastMessageAt;
			std::optional<bool> ReadOnly;
		};

		/// Returned by GET /users/me/data-export/download.
		struct DataExportDownloadResponse
		{
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> Url;
		};

		/// Part of DataExportStatusResponse.
		struct DataExportResponse
		{
			/// ExpiresAt is when a ready archive is deleted.
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> Id;
			std::optional<std::string> ReadyAt;
			std::optional<std::string> RequestedAt;
			std::optional<std::int64_t> SizeBytes;
			std::optional<std::string> Status;
		};

		/// Returned by GET /users/me/data-export, POST /users/me/data-export.
		struct DataExportStatusResponse
		{
			/// Downloadable is the newest archive that can still be downloaded, the one /download links, or null when there is none. It can be older than export while a newer request is queued, building or failed.
			std::optional<::Haiven::RestTypes::DataExportResponse> Downloadable;
			std::optional<::Haiven::RestTypes::DataExportResponse> Export;
			std::optional<std::string> NextAllowedAt;
		};

		/// Error body of POST /users/me/data-export.
		struct DataExportTooSoonErrorResponse
		{
			std::optional<std::string> Code;
			std::optional<std::string> Message;
			std::optional<std::string> NextAllowedAt;
			/// Permission names the feature an age refusal is about. On player_opt_in_required, the client sends it to POST /users/me/age-gate/enable-feature. Absent on other errors.
			std::optional<std::string> Permission;
			/// Reason says which of the code's causes this response had. Only invalid_handoff_request sets it, and it is absent otherwise. Branch on code; use reason to name the fix, and accept a value you do not know.
			std::optional<std::string> Reason;
			std::optional<std::string> RequestId;
			std::optional<std::int64_t> Status;
		};

		/// Sent by POST /games/{game_id}/sessions/{session_id}/chats.
		struct DeclareChatRequest
		{
			/// Key names a global chat the game defines. Required when kind is global, and only then.
			std::optional<std::string> Key;
			/// Kind is "member" when omitted, or "global" when the host defines a global chat.
			std::optional<std::string> Kind;
			/// MemberUserIDs are a member chat's members: 2 to 16 current participants of the session, each once, the caller among them. A global chat sends none.
			std::optional<std::vector<std::string>> MemberUserIds;
		};

		/// Returned by POST /games/{game_id}/sessions/{session_id}/chats.
		struct DeclareChatResponse
		{
			/// ChatChannelID is the chat's channel: send, read and report on it as on the session's global chat.
			std::optional<std::string> ChatChannelId;
			/// Key is set only on a game-defined global chat.
			std::optional<std::string> Key;
			std::string Kind;
			/// MemberUserIDs lists the players the chat was declared with, in user ID order.
			std::optional<std::vector<std::string>> MemberUserIds;
		};

		/// Returned by GET /permissions/definitions.
		struct Definition
		{
			std::optional<std::string> Description;
			std::optional<std::string> Permission;
			std::optional<std::string> Scope;
		};

		/// Returned by PUT /users/me/disable.
		struct DisableAccountResponse
		{
			/// DeleteAfter is when the account is deleted, unless it is re-enabled first.
			std::optional<std::string> DeleteAfter;
		};

		/// Part of StudioOutcome.
		struct StudioSuccessor
		{
			std::optional<std::string> DisplayName;
			std::optional<std::string> Id;
			std::optional<std::string> Username;
		};

		/// Part of DisablePreviewResponse.
		struct StudioOutcome
		{
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			/// NewOwner takes the studio over. Null means the studio is frozen, and deleted with the account.
			std::optional<::Haiven::RestTypes::StudioSuccessor> NewOwner;
			std::optional<std::string> Slug;
		};

		/// Returned by GET /users/me/disable/preview.
		struct DisablePreviewResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::StudioOutcome>> Studios;
		};

		/// Returned by GET /legal/{type}.
		struct DocumentResponse
		{
			std::optional<std::string> PublishedAt;
			std::optional<std::string> Type;
			std::optional<std::string> Url;
			std::optional<std::string> Version;
		};

		/// Sent by PATCH /chat/messages.
		struct EditMessageRequest
		{
			std::optional<std::string> Content;
			std::optional<std::string> MessageId;
		};

		/// Part of NotificationsSettings.
		struct EmailNotifications
		{
			std::optional<bool> MarketingOptIn;
			std::optional<bool> SecurityAlerts;
			std::optional<bool> WeeklyActiveSummary;
		};

		/// Sent by POST /users/me/age-gate/enable-feature.
		struct EnableFeatureRequest
		{
			std::string Permission;
		};

		/// Part of RunResult.
		struct EngineSnapshot
		{
			std::optional<std::string> Adapter;
			std::optional<std::string> Category;
			std::optional<double> Confidence;
			std::optional<std::vector<std::string>> MatchedIndicators;
			std::optional<std::string> Mode;
			std::optional<std::string> Name;
			std::optional<std::string> Rationale;
			std::optional<std::string> Severity;
			std::optional<std::string> SignalSummary;
			std::optional<std::string> Version;
		};

		/// Part of InviteResponse.
		struct EntityInfo
		{
			std::optional<std::string> About;
			std::optional<std::string> BackgroundImageUrl;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> Id;
			/// IsOfficial marks a game's official community, so an invite to an impostor can't pass for one. Studios never set it.
			std::optional<bool> IsOfficial;
			std::optional<std::int64_t> MemberCount;
			std::optional<std::string> Name;
			std::optional<std::string> ProfileImageUrl;
		};

		/// Error body of GET /age-gate/requirements, GET /announcements, GET /announcements/unread, and 204 more.
		struct ErrorResponse
		{
			std::optional<std::string> Code;
			std::optional<std::string> Message;
			/// Reason says which of the code's causes this response had. Only invalid_handoff_request sets it, and it is absent otherwise. Branch on code; use reason to name the fix, and accept a value you do not know.
			std::optional<std::string> Reason;
			std::optional<std::string> RequestId;
			std::optional<std::int64_t> Status;
			/// Permission names the feature an age refusal is about. On player_opt_in_required, the client sends it to POST /users/me/age-gate/enable-feature. Absent on other errors.
			std::optional<std::string> Permission = std::nullopt;
		};

		/// Part of GameChatBootstrap.
		struct GameChatChannel
		{
			std::optional<std::string> Id;
			std::optional<std::string> Name;
		};

		/// Part of ExchangeHandoffResponse, HandoffCredential.
		struct GameChatBootstrap
		{
			std::optional<std::vector<::Haiven::RestTypes::GameChatChannel>> Channels;
			std::optional<std::string> CommunityId;
			std::optional<std::string> DefaultChannelId;
			std::optional<std::string> State;
		};

		/// Returned by POST /auth/handoff/exchange.
		struct ExchangeHandoffResponse
		{
			std::optional<std::string> AccessToken;
			std::optional<::Haiven::RestTypes::GameChatBootstrap> Chat;
			/// ExpiresIn is the seconds left on the returned bearer. It is set for a web token and null for a game credential, which is durable and has no fixed expiry. Clients must accept both.
			std::optional<std::int64_t> ExpiresIn;
			std::optional<std::string> TokenType;
		};

		/// Part of StoreApp.
		struct ExternalLink
		{
			std::optional<std::string> Label;
			std::optional<std::string> Link;
			std::optional<std::string> Type;
		};

		/// Sent by POST /users/me/age-gate/verification/facial-age-estimation.
		struct FacialAgeEstimationRequest
		{
			std::optional<::Haiven::RestTypes::VerificationCriteria> Criteria;
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
			std::optional<std::string> SubjectEmail;
		};

		/// Part of StoreFront.
		struct FeaturedApp
		{
			/// Art is the portrait store art, null until one has passed moderation.
			std::optional<std::string> Art;
			/// Featured is whether the app is in the store's hero right now.
			std::optional<bool> Featured;
			std::optional<std::string> HeroImage;
			std::optional<std::string> Id;
			std::optional<bool> IsEarlyAccess;
			std::optional<std::string> Name;
			/// PublishedAt is when the app first went live on Haiven.
			std::optional<std::string> PublishedAt;
			std::optional<std::string> ReleaseDate;
			/// ReleaseKind says what ReleaseDate means: tba and coming_soon have no date, year and month are estimates dated the first of their period, and day is the launch date. Only a day that has passed means the game is out.
			std::optional<std::string> ReleaseKind;
			std::optional<std::string> ShortDescription;
			std::optional<std::vector<::Haiven::RestTypes::Tag>> Tags;
		};

		/// Sent by POST /auth/sso/result.
		struct FederatedResultRequest
		{
			/// Code is the one the callback put in the completion URL.
			std::optional<std::string> Code;
			/// Verifier is the secret whose S256 hash started the sign-in.
			std::optional<std::string> Verifier;
		};

		/// Returned by POST /auth/sso/result.
		struct FederatedResultResponse
		{
			/// AccessToken and RefreshToken are set for a signed_in outcome.
			std::optional<std::string> AccessToken;
			/// ContinuationToken carries a signup or link_required outcome to its next request, which redeems it once.
			std::optional<std::string> ContinuationToken;
			std::optional<std::string> Email;
			/// Outcome says what the client does next. - signed_in: the player is signed in. AccessToken and RefreshToken are set, and the refresh cookie with them, as POST /auth/login does. - signup: a new player, who finishes with POST /auth/signup. - link_required: the email belongs to a password account. POST /auth/login with that account's password links the provider and signs in.
			std::optional<std::string> Outcome;
			/// Provider and Email are the provider's and the email it gave, for a signup or link_required outcome.
			std::optional<std::string> Provider;
			std::optional<std::string> RefreshToken;
		};

		struct FeedbackRequest
		{
			std::optional<std::string> Label;
		};

		struct FeedbackResult
		{
			std::optional<std::string> Label;
			std::optional<std::string> RunId;
			std::optional<bool> Saved;
		};

		/// Part of UserFeedbackRequest.
		struct FeedbackScreenshot
		{
			std::optional<std::string> FileName;
			std::optional<std::string> RawContent;
		};

		/// Part of Reaction.
		struct Reactor
		{
			std::optional<std::string> DisplayName;
			std::optional<std::string> Id;
		};

		/// Part of MessageResponse.
		struct Reaction
		{
			std::optional<std::int64_t> Count;
			std::optional<::Haiven::RestTypes::Emoji> Emoji;
			/// Me is whether the reader reacted with this emoji.
			std::optional<bool> Me;
			/// Users is the first people to react with this emoji, oldest first, at most ten.
			std::optional<std::vector<::Haiven::RestTypes::Reactor>> Users;
		};

		/// Part of FetchMessagesResponse.
		struct MessageResponse
		{
			std::optional<::Haiven::RestTypes::Summary> Author;
			std::optional<std::string> AuthorId;
			std::optional<std::string> ChannelId;
			std::optional<std::string> Content;
			std::optional<std::string> CreatedAt;
			/// CustomEmoji is the platform emoji Content writes as <:name:id>. A token whose id is not here names an emoji that no longer exists.
			std::optional<std::vector<::Haiven::RestTypes::CustomEmoji>> CustomEmoji;
			std::optional<std::string> Id;
			std::optional<std::string> LastReplyTime;
			std::optional<std::string> ParentMessageId;
			/// Reactions is each emoji on the message as the reader sees it.
			std::optional<std::vector<::Haiven::RestTypes::Reaction>> Reactions;
			std::optional<std::int64_t> ReplyCount;
			std::optional<std::string> UpdatedAt;
			std::optional<std::vector<std::string>> UserReplyIds;
		};

		/// Returned by GET /chat/channels/{channel_id}/messages.
		struct FetchMessagesResponse
		{
			std::optional<std::int64_t> Count;
			std::optional<std::vector<::Haiven::RestTypes::MessageResponse>> Messages;
			std::optional<std::string> NextCursor;
		};

		/// Sent by POST /auth/forgot-password.
		struct ForgotPasswordRequest
		{
			std::optional<std::string> Username;
		};

		/// Returned by GET /users/me/friends.
		struct FriendListing
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> DisplayName;
			std::optional<bool> Favorite;
			std::optional<std::string> FriendId;
			std::optional<std::string> Id;
			/// LastSeenAt is when the friend last appeared to go offline. It is null while they show as online, away or busy, when their presence can't be read, and for anyone who hasn't gone offline since it started being kept.
			std::optional<std::string> LastSeenAt;
			std::optional<::Haiven::RestTypes::PresenceMessage> Presence;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::int64_t> SortOrder;
			std::optional<std::string> Username;
		};

		/// Sent by PATCH /users/me/friends/{relationship_id}/settings.
		struct FriendOptions
		{
			std::optional<bool> Favorite;
			std::optional<std::int64_t> SortOrder;
		};

		/// Returned by GET /users/me/friends/requests, GET /users/me/friends/requests/pending.
		struct FriendRequest
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> DisplayName;
			std::optional<std::string> FriendId;
			std::optional<std::string> Id;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::string> Username;
		};

		/// Returned by GET /games/{game_id}/access.
		struct GameAccessResponse
		{
			/// Access is true when the caller may launch the game.
			std::optional<bool> Access;
			/// Basis names why; null when there is no access.
			std::optional<std::string> Basis;
			/// Permanent is true when the access has no end.
			std::optional<bool> Permanent;
			/// RefundHold is true while a refund of the purchase is pending. It is always false until the refund hold exists.
			std::optional<bool> RefundHold;
			/// ValidTo is when time-limited access ends; null when it is permanent or there is none. Phase 1 never sends a time-limited answer.
			std::optional<std::string> ValidTo;
		};

		/// Part of GameCredentialsResponse.
		struct GameCredentialResponse
		{
			std::optional<std::string> CredentialId;
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> GameTitle;
			std::optional<std::string> IntegrationId;
			std::optional<std::string> IssuedAt;
			std::optional<std::string> RevokedAt;
			/// SignedOutAt is when the account logged out of its games, for a credential issued before then: the game is signed out, not live.
			std::optional<std::string> SignedOutAt;
			/// AppID is the game's public App ID.
			std::optional<std::int64_t> AppId = std::nullopt;
		};

		/// Returned by GET /users/me/game-credentials.
		struct GameCredentialsResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::GameCredentialResponse>> Items;
		};

		/// Returned by POST /users/me/age-gate/challenge/generate-otp.
		struct GenerateOTPResponse
		{
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> Otp;
		};

		/// Part of Roster.
		struct GlobalChat
		{
			std::optional<std::string> ChatChannelId;
			/// Key is the name the game gave this chat.
			std::optional<std::string> Key;
		};

		struct GrantItemResponse
		{
			/// EventID names the grant: the journal entry of a consumable, the grant of a durable item, or the request itself when the player already held it.
			std::optional<std::string> EventId;
			std::optional<std::string> ItemRef;
			/// Quantity is the balance after the grant, or 1 for a durable item.
			std::optional<std::int64_t> Quantity;
			/// Revision is the revision of the game's inventory after the grant, the value the inventory read answers for the same records.
			std::optional<std::string> Revision;
		};

		/// Returned by GET /chat/communities/{community_id}/groups, POST /chat/communities/{community_id}/groups, PATCH /chat/communities/{community_id}/groups/{group_id}.
		struct GroupResponse
		{
			std::optional<std::string> Color;
			std::optional<std::string> CommunityId;
			std::optional<std::string> CreatedAt;
			/// Icon is the group's emoji, or null when the group has none.
			std::optional<::Haiven::RestTypes::Emoji> Icon;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::string> UpdatedAt;
		};

		/// Returned by GET /auth/handoff/credential.
		struct HandoffCredential
		{
			std::optional<std::string> AccessToken;
			std::optional<::Haiven::RestTypes::GameChatBootstrap> Chat;
			/// ExpiresAt is when the returned bearer expires. It is set for a web token and null for a game credential, which is durable and has no fixed expiry. Clients must accept both.
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> TokenType;
		};

		/// Returned by GET /auth/handoff/config.
		struct HandoffEntry
		{
			std::optional<std::string> Completion;
			std::optional<std::string> DisplayName;
			/// EnvironmentID is the public Environment ID for this handoff.
			std::optional<std::string> EnvironmentId;
			std::optional<std::string> Instructions;
			std::optional<std::string> InstructionsId;
			/// IntegrationID is the deprecated name for environmentId and carries the same value.
			std::optional<std::string> IntegrationId;
			std::optional<std::string> RedirectUri;
		};

		/// Sent by POST /users/me/age-gate/verification/id.
		struct IDVerificationRequest
		{
			std::optional<::Haiven::RestTypes::VerificationCriteria> Criteria;
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
			std::optional<std::string> SubjectEmail;
		};

		/// Sent by POST /sdk/analytics/events.
		struct IngestAnalyticsRequest
		{
			std::optional<::Haiven::RestTypes::AnalyticsContext> Context;
			std::optional<std::vector<::Haiven::RestTypes::AnalyticsEvent>> Events;
		};

		/// Returned by POST /sdk/analytics/events.
		struct IngestAnalyticsResponse
		{
			/// Accepted counts events stored for the first time, plus events accepted only to discard. Those are legacy player-action types, and any non-Essential event from an account the minor floor applies to. A discarded event counts again on every retry. It was not stored, so it is not a duplicate.
			std::optional<std::int64_t> Accepted;
			/// Duplicate counts events already stored by an earlier attempt.
			std::optional<std::int64_t> Duplicate;
			std::optional<std::vector<::Haiven::RestTypes::AnalyticsRejection>> Rejected;
		};

		/// Returned by GET /users/me/interests, PATCH /users/me/interests. Sent by PATCH /users/me/interests.
		struct Interests
		{
			std::optional<bool> Community;
			std::optional<bool> Develop;
			std::optional<bool> Influence;
			std::optional<bool> Play;
		};

		/// Part of InventoryResponse.
		struct InventoryItemResponse
		{
			/// Consumable is whether quantity is a balance the game spends. A durable item has quantity 1.
			std::optional<bool> Consumable;
			/// ConsumeAccess is who may spend a consumable: the game client, or only the game server. Only a game credential gets it, on a consumable; the SDK spends a consumable offline only when its snapshot says client.
			std::optional<std::string> ConsumeAccess;
			/// Kind is the item's kind, such as avatar_frame or game_item. Only a web bearer gets it.
			std::optional<std::string> Kind;
			std::optional<std::int64_t> Quantity;
			std::optional<std::string> Ref;
			/// Source is haiven for what Haiven gave the player, and game for an item a game defined or lists for access. A game may grant and spend only its own game items, by the rights its studio set.
			std::optional<std::string> Source;
			/// AppID is the public App ID of the game an item of source game belongs to. Only a web bearer gets it.
			std::optional<std::int64_t> AppId = std::nullopt;
		};

		/// Returned by GET /users/me/inventory.
		struct InventoryResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::InventoryItemResponse>> Items;
			/// Revision names the records of a game's answer and is also its ETag. A game compares it only for equality. A web bearer does not get it.
			std::optional<std::string> Revision;
			/// Snapshot is the signed offline copy of a game's answer, a JWS with typ haiven-offline+jwt. It is left out while the deployment's offline inventory snapshot is off, and for a web bearer.
			std::optional<std::string> Snapshot;
		};

		/// Sent by POST /games/{game_id}/sessions/{session_id}/invites.
		struct InviteRequest
		{
			std::optional<std::string> UserId;
		};

		/// Part of InviteResponse.
		struct UserInfo
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> DisplayName;
			std::optional<std::string> Id;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::string> Username;
		};

		/// Returned by GET /chat/communities/{community_id}/invites, POST /chat/communities/{community_id}/invites, GET /invites/{code}, and 1 more.
		struct InviteResponse
		{
			std::optional<std::vector<std::string>> AssignedRoles;
			std::optional<std::string> Code;
			std::optional<::Haiven::RestTypes::EntityInfo> Community;
			std::optional<std::string> CreatedAt;
			std::optional<::Haiven::RestTypes::UserInfo> CreatedBy;
			std::optional<std::string> ExpiresAt;
			std::optional<bool> IssuedByPlatform;
			std::optional<::Haiven::RestTypes::EntityInfo> Studio;
			std::optional<::Haiven::RestTypes::UserInfo> Target;
			std::optional<std::int64_t> UseCount;
			std::optional<std::int64_t> UsesAllowed;
		};

		struct ItemQuantityRequest
		{
			/// Quantity is how many to grant or spend, 1 to 1000000. A grant of a durable item takes 1.
			std::int64_t Quantity;
		};

		/// Sent by POST /games/{game_id}/sessions/{session_id}/members.
		struct JoinRequest
		{
			std::optional<std::string> AdmissionId;
			std::optional<std::string> ConnectionId;
			/// JoinCode is the six-character code of a private session, or null.
			std::optional<std::string> JoinCode;
			std::optional<std::string> ResumeToken;
		};

		/// Returned by POST /games/{game_id}/sessions/{session_id}/members.
		struct JoinResponse
		{
			/// ChatChannelID identifies the automatic global chat every participant joins.
			std::optional<std::string> ChatChannelId;
			std::optional<std::string> HostUserId;
			std::optional<std::string> JoinPayload;
			std::optional<std::string> ParticipationId;
			std::optional<std::string> RelayPolicy;
			std::optional<std::string> SessionId;
			std::optional<std::string> State;
		};

		/// Sent by POST /users/me/age-gate/verification/jurisdiction-appeal.
		struct JurisdictionAppealRequest
		{
			std::optional<std::string> ClaimedJurisdiction;
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
		};

		/// Returned by GET /public/offline/keys.
		struct KeysResponse
		{
			/// KeySet is a JWS signed by a Haiven root key over the public signing keys, or null when both offline snapshots are off.
			std::optional<std::string> KeySet;
		};

		/// Part of StudioProfileResponse.
		struct ListExternalLinks
		{
			std::optional<std::string> Id;
			std::optional<std::string> Label;
			std::optional<std::string> Link;
			std::optional<std::string> LinkType;
		};

		/// Part of ListResponse.
		struct Pack
		{
			std::optional<std::vector<::Haiven::RestTypes::Emoji>> Emoji;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
		};

		/// Returned by GET /users/me/emoji.
		struct ListResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::Pack>> Packs;
		};

		/// Part of ListSessionsResponse.
		struct SessionResponse
		{
			std::optional<std::string> Client;
			std::optional<std::string> CreatedAt;
			std::optional<bool> Current;
			std::optional<std::string> Device;
			std::optional<std::string> Id;
			std::optional<std::string> Ip;
			std::optional<std::string> Os;
			std::optional<std::string> UserAgent;
		};

		/// Returned by GET /users/me/sessions.
		struct ListSessionsResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::SessionResponse>> Sessions;
		};

		/// Part of SessionList.
		struct ListedSession
		{
			std::optional<std::string> HostUserId;
			std::optional<std::int64_t> MaxMembers;
			std::optional<std::int64_t> MemberCount;
			std::optional<std::map<std::string, std::string>> Metadata;
			std::optional<std::string> RelayPolicy;
			std::optional<std::string> SessionId;
			std::optional<std::string> State;
			std::optional<std::string> Visibility;
		};

		/// Sent by POST /auth/login.
		struct LoginRequest
		{
			/// ContinuationToken is set only to link an SSO sign-in that ended in link_required. The provider is linked once the password is right.
			std::optional<std::string> ContinuationToken;
			std::optional<std::string> Password;
			std::optional<std::string> Session;
			/// Username is the account's username or email
			std::optional<std::string> Username;
		};

		/// Returned by POST /auth/challenge, POST /auth/login, POST /auth/refresh.
		struct LoginResponse
		{
			std::optional<std::string> AccessToken;
			std::optional<::Haiven::RestTypes::ChallengeInfo> Challenge;
			std::optional<std::string> RefreshToken;
		};

		/// Part of Roster.
		struct MemberChat
		{
			/// ChatChannelID is the chat's channel: send, read and report on it as on the session's global chat.
			std::optional<std::string> ChatChannelId;
			/// MemberUserIDs lists the players the chat was declared with, in user ID order.
			std::optional<std::vector<std::string>> MemberUserIds;
		};

		/// Returned by DELETE /chat/messages/{message_id}. Part of MessageSubmission.
		struct MessageEvent
		{
			std::optional<::Haiven::RestTypes::Summary> Author;
			std::optional<std::string> AuthorId;
			std::optional<std::string> ChannelId;
			std::optional<std::string> ClientMessageId;
			std::optional<std::string> Content;
			std::optional<std::string> CreatedAt;
			/// CustomEmoji is the platform emoji Content writes as <:name:id>.
			std::optional<std::vector<::Haiven::RestTypes::CustomEmoji>> CustomEmoji;
			std::optional<std::string> Id;
			std::optional<std::string> ParentMessageId;
			std::optional<std::string> UpdatedAt;
		};

		/// Sent by POST /chat/messages/{message_id}/report.
		struct MessageReportRequest
		{
			std::optional<std::string> Details;
			std::optional<std::string> Reason;
		};

		/// Returned by POST /chat/messages, PATCH /chat/messages.
		struct MessageSubmission
		{
			std::optional<::Haiven::RestTypes::MessageEvent> Message;
			std::optional<std::string> ModerationState;
		};

		/// Returned by GET /motd.
		struct Motd
		{
			std::optional<std::string> Body;
			/// EndsAt is absent while the message runs until an admin deactivates it.
			std::optional<std::string> EndsAt;
			std::optional<std::string> Id;
			std::optional<std::string> StartsAt;
			std::optional<std::string> Title;
			/// URL is an absolute https link for the message's call to action.
			std::optional<std::string> Url;
		};

		/// Returned by GET /notifications/unread. Part of OnLoadResponse.
		struct Notification
		{
			std::optional<std::string> Body;
			std::optional<std::string> CreatedAt;
			std::optional<std::vector<std::int64_t>> Data;
			std::optional<std::string> Id;
			std::optional<bool> IsRead;
			std::optional<std::string> Kind;
			std::optional<std::string> Title;
			std::optional<std::string> UpdatedAt;
			std::optional<std::string> UserId;
			std::optional<std::string> Variety;
		};

		/// Part of NotificationsSettings.
		struct PushNotifications
		{
			std::optional<bool> AchievementsUnlocked;
			std::optional<bool> FriendRequests;
			std::optional<bool> GameInvites;
			std::optional<bool> GameUpdates;
			std::optional<bool> Mentions;
			std::optional<bool> Messages;
		};

		/// Part of UserSettingsData.
		struct NotificationsSettings
		{
			std::optional<::Haiven::RestTypes::EmailNotifications> EmailNotifications;
			std::optional<::Haiven::RestTypes::PushNotifications> PushNotifications;
		};

		/// Returned by GET /notifications.
		struct OnLoadResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::Notification>> Notifications;
			std::optional<std::vector<::Haiven::RestTypes::Notification>> Unread;
		};

		/// Part of OwnedCommunitiesErrorResponse.
		struct OwnedCommunity
		{
			std::optional<std::string> Id;
			std::optional<std::string> Name;
		};

		/// Error body of PUT /users/me/disable.
		struct OwnedCommunitiesErrorResponse
		{
			std::optional<std::string> Code;
			std::optional<std::vector<::Haiven::RestTypes::OwnedCommunity>> Communities;
			std::optional<std::string> Message;
			/// Permission names the feature an age refusal is about. On player_opt_in_required, the client sends it to POST /users/me/age-gate/enable-feature. Absent on other errors.
			std::optional<std::string> Permission;
			/// Reason says which of the code's causes this response had. Only invalid_handoff_request sets it, and it is absent otherwise. Branch on code; use reason to name the fix, and accept a value you do not know.
			std::optional<std::string> Reason;
			std::optional<std::string> RequestId;
			std::optional<std::int64_t> Status;
		};

		/// Returned by POST /users/me/age-gate/parent-link/cancel.
		struct ParentLinkCancelResponse
		{
			std::optional<bool> Cancelled;
		};

		/// Sent by POST /users/me/age-gate/parent-link/invite.
		struct ParentLinkInviteRequest
		{
			std::optional<std::string> Locale;
			std::optional<std::string> ParentEmail;
			std::optional<std::string> PlayerName;
		};

		/// Returned by POST /users/me/age-gate/parent-link/invite.
		struct ParentLinkInviteResponse
		{
			std::optional<bool> Sent;
		};

		/// Returned by GET /users/me/age-gate/parent-link/status.
		struct ParentLinkStatus
		{
			std::optional<std::string> Status;
		};

		/// Part of RewardEligibilityResponse.
		struct PlayerStatus
		{
			/// Code names the status. It is an open vocabulary: the server sends only the codes listed here, and a client keeps, logs and forwards a code it does not know.
			std::optional<std::string> Code;
			/// Since is when the player first held the status at this tier.
			std::optional<std::string> Since;
			/// Tier is the highest tier the player holds, or null for a status without tiers. Each status documents its own tiers in docs/features/rewards.md.
			std::optional<std::string> Tier;
		};

		/// Part of UserSettingsData.
		struct PreferenceSettings
		{
		};

		/// Part of PrivacySettings.
		struct Profile
		{
			std::optional<std::string> Bio;
			std::optional<std::string> General;
			std::optional<bool> HelpImprove;
			std::optional<std::string> MutualFriends;
			std::optional<std::string> MutualGames;
			std::optional<std::string> RecentAccolades;
			std::optional<std::string> ShowActivity;
			std::optional<bool> ShowOnlineStatus;
		};

		/// Part of UserSettingsData.
		struct PrivacySettings
		{
			std::optional<::Haiven::RestTypes::Profile> Profile;
		};

		/// Part of PublicUserProfileResponse.
		struct ProfileStudio
		{
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::string> Slug;
		};

		/// Returned by GET /chat/communities/discovery.
		struct PublicCommunitiesListResponse
		{
			/// ActiveNowCount is how many members are online, away or busy right now; invisible ones are left out.
			std::optional<std::int64_t> ActiveNowCount;
			/// AppID is the game the community is about, or null.
			std::optional<std::string> AppId;
			std::optional<std::string> CoverUrl;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> IconUrl;
			std::optional<std::string> Id;
			/// IsOfficial is true for the community a game points at as its official one (apps.official_community_id).
			std::optional<bool> IsOfficial;
			/// JoinPolicy is invite_only for a community that can be neither joined nor previewed from here.
			std::optional<std::string> JoinPolicy;
			/// JoinRequested is true once the caller has asked to join, until they may ask again.
			std::optional<bool> JoinRequested;
			/// LastActiveAt is when a public channel last had a visible message; null if none has.
			std::optional<std::string> LastActiveAt;
			std::optional<std::int64_t> MemberCount;
			std::optional<std::string> Name;
		};

		/// Part of PublicStudioApp.
		struct PublicStudioAppTag
		{
			std::optional<std::string> Id;
			std::optional<std::string> Name;
		};

		/// Part of StudioProfileResponse.
		struct PublicStudioApp
		{
			std::optional<std::string> HeroImageUrl;
			std::optional<bool> IsEarlyAccess;
			std::optional<std::string> LongDescription;
			std::optional<std::string> Name;
			std::optional<std::string> ReleaseDate;
			std::optional<std::string> ReleaseKind;
			std::optional<std::string> ShortDescription;
			std::optional<std::string> SquareImageUrl;
			std::optional<std::vector<::Haiven::RestTypes::PublicStudioAppTag>> Tags;
		};

		/// Returned by GET /public/users/{username}.
		struct PublicUserProfileResponse
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> Bio;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> DisplayName;
			std::optional<std::string> Headline;
			std::optional<std::string> Id;
			std::optional<std::vector<::Haiven::RestTypes::Summary>> MutualFriends;
			std::optional<::Haiven::RestTypes::PresenceMessage> Presence;
			std::optional<std::string> ProfileBannerUrl;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::vector<::Haiven::RestTypes::ProfileStudio>> Studios;
			std::optional<std::string> Username;
			std::optional<std::string> Visibility;
		};

		/// Returned by POST /subscriptions/me/purchases, POST /subscriptions/me/purchases/{purchase_intent_id}/pay. Part of SubscriptionState.
		struct Purchase
		{
			std::optional<std::string> AcceptBefore;
			std::optional<std::string> FundingOfferCode;
			std::optional<std::string> Id;
			std::optional<std::string> Kind;
			std::optional<std::string> PeriodEnd;
			std::optional<std::string> PeriodStart;
			std::optional<std::int64_t> PriceCredits;
			std::optional<bool> SpendRequested;
			std::optional<std::string> State;
		};

		/// Sent by POST /auth/reenable.
		struct ReenableRequest
		{
			/// Ticket is the reenableTicket a refused sign-in answered with.
			std::string Ticket;
		};

		/// Returned by GET /users/me/referrals.
		struct ReferralResponse
		{
			std::optional<std::string> Code;
		};

		/// Sent by POST /auth/logout, POST /auth/refresh.
		struct RefreshRequest
		{
			std::optional<std::string> RefreshToken;
		};

		/// Returned by DELETE /users/me/friends/{relationship_id}.
		struct RemovedFriend
		{
			std::optional<std::string> FriendId;
		};

		/// Sent by POST /users/me/report.
		struct ReportRequest
		{
			std::optional<std::string> Details;
			std::optional<std::string> Reason;
			std::optional<std::string> ReportedId;
		};

		/// Part of ReportTelemetryErrorRequest.
		struct TelemetryAnnotation
		{
			std::string Context;
			std::string Provenance;
		};

		/// Part of ReportTelemetryErrorRequest.
		struct TelemetryError
		{
			std::optional<std::string> Code;
			std::optional<std::string> Message;
			std::optional<std::string> Operation;
			std::optional<std::string> Type;
		};

		/// Sent by POST /sdk/telemetry/errors.
		struct ReportTelemetryErrorRequest
		{
			std::optional<std::vector<::Haiven::RestTypes::TelemetryAnnotation>> Annotations;
			std::optional<::Haiven::RestTypes::TelemetryError> Error;
			std::optional<std::string> EventId;
			std::optional<std::string> OccurredAt;
			std::optional<::Haiven::RestTypes::AnalyticsContext> Runtime;
			std::optional<std::string> SessionId;
		};

		/// Returned by POST /sdk/telemetry/errors.
		struct ReportTelemetryErrorResponse
		{
			/// Accepted is true when this attempt stored the report, or when the minor floor discarded it.
			std::optional<bool> Accepted;
			/// Duplicate is true when an earlier attempt already stored this eventId.
			std::optional<bool> Duplicate;
		};

		/// Sent by POST /users/me/age-gate/request-access.
		struct RequestAccessRequest
		{
			std::optional<std::string> Locale;
			std::string ParentEmail;
		};

		/// Part of SystemRequirements.
		struct Requirements
		{
			std::optional<std::string> Graphics;
			std::optional<std::string> Memory;
			std::optional<std::string> Notes;
			std::optional<std::string> OsDescription;
			std::optional<std::string> Processor;
			std::optional<std::string> Storage;
		};

		/// Sent by POST /auth/signup/resend-code.
		struct ResendConfirmationCodeRequest
		{
			std::optional<std::string> Email;
			std::optional<std::string> Secret;
		};

		/// Returned by POST /auth/signup/resend-code.
		struct ResendConfirmationCodeResponse
		{
			std::optional<std::string> Secret;
		};

		/// Sent by POST /subscriptions/me/purchases.
		struct ReservePurchaseRequest
		{
			std::optional<std::int64_t> PurchaseRevision;
		};

		/// Sent by POST /auth/challenge.
		struct RespondToChallengeRequest
		{
			std::optional<std::string> ChallengeName;
			/// ContinuationToken is the one login was given, when it was linking an SSO sign-in. The link is made once the challenge is cleared.
			std::optional<std::string> ContinuationToken;
			std::optional<std::map<std::string, std::string>> Responses;
			std::optional<std::string> Session;
			std::optional<std::string> Username;
		};

		/// Returned by POST /environments/rewards/claims, POST /environments/rewards/claims/{claim_id}/confirm, POST /integrations/rewards/claims, and 2 more.
		struct RewardClaimResponse
		{
			std::optional<std::string> ClaimId;
			std::optional<std::string> ClaimedAt;
			/// Confirmation is client_reported when only the player's client vouched for the claim, server_confirmed once the game's server did.
			std::optional<std::string> Confirmation;
			/// ConfirmedAt is when the game's server confirmed the claim, or null.
			std::optional<std::string> ConfirmedAt;
			std::optional<std::string> IntegrationId;
			std::optional<std::string> RewardRef;
			/// Sandbox is true for a test claim kept apart from live rewards.
			std::optional<bool> Sandbox;
			/// Status is null for a subscriber claim and the open status code otherwise.
			std::optional<std::string> Status;
		};

		/// Returned by GET /users/me/rewards/eligibility.
		struct RewardEligibilityResponse
		{
			std::optional<std::string> AsOf;
			/// Basis names why: active_subscription or no_subscription.
			std::optional<std::string> Basis;
			/// Eligible is true when the account holds an active Haiven subscription.
			std::optional<bool> Eligible;
			/// ProjectionVersion is the entitlement projection version this answer was read at, the same counter GET /users/me/entitlements returns. A game credential does not get it: it counts the whole account, so a game would learn of a purchase in another game.
			std::optional<std::int64_t> ProjectionVersion;
			/// Sandbox is true for eligibility in a registered sandbox environment.
			std::optional<bool> Sandbox;
			/// Statuses are the recognitions the player holds that games may see, such as founder. Empty, never null, when there are none. A status does not make an account eligible.
			std::optional<std::vector<::Haiven::RestTypes::PlayerStatus>> Statuses;
			/// SubscriptionValidTo is when the qualifying subscription ends; null when it has no end or there is none.
			std::optional<std::string> SubscriptionValidTo;
		};

		/// Returned by GET /permissions/{resource_id}/roles, POST /permissions/{resource_id}/roles, PATCH /permissions/{resource_id}/roles/{role_id}.
		struct Role
		{
			std::optional<std::string> AppId;
			std::optional<std::string> Color;
			std::optional<std::string> CommunityId;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> Icon;
			std::optional<std::string> Id;
			std::optional<bool> IsSystem;
			std::optional<std::string> Name;
			std::optional<std::vector<std::string>> Permissions;
			std::optional<std::string> StudioId;
			std::optional<std::string> UpdatedAt;
		};

		/// Part of Roster.
		struct RosterMember
		{
			std::optional<bool> IsHost;
			std::optional<std::string> ParticipationId;
			std::optional<std::string> State;
			std::optional<std::string> UserId;
		};

		/// Returned by GET /games/{game_id}/sessions/{session_id}, PATCH /games/{game_id}/sessions/{session_id}.
		struct Roster
		{
			/// ChatChannelID is the session's automatic global chat, which every member is in.
			std::optional<std::string> ChatChannelId;
			std::optional<std::string> HostUserId;
			std::optional<std::string> JoinCode;
			std::optional<std::string> JoinPayload;
			std::optional<std::int64_t> MaxMembers;
			std::optional<std::vector<::Haiven::RestTypes::RosterMember>> Members;
			std::optional<std::map<std::string, std::string>> Metadata;
			std::optional<std::string> RelayPolicy;
			std::optional<std::string> SessionId;
			std::optional<std::string> State;
			std::optional<std::string> Visibility;
			/// GlobalChats are the global chats the game defined. Empty until it defines one. The automatic chat above is not in this list.
			std::optional<std::vector<::Haiven::RestTypes::GlobalChat>> GlobalChats = std::nullopt;
			/// MemberChats lists the caller's active member chats, excluding chats declared by a player they blocked.
			std::optional<std::vector<::Haiven::RestTypes::MemberChat>> MemberChats = std::nullopt;
		};

		struct RunResult
		{
			std::optional<std::string> Action;
			std::optional<double> Confidence;
			std::optional<bool> DetailsAvailable;
			std::optional<std::int64_t> DurationMs;
			std::optional<std::vector<::Haiven::RestTypes::EngineSnapshot>> Engines;
			std::optional<std::string> ErrorCode;
			std::optional<std::string> FusedSeverity;
			std::optional<std::string> Id;
			std::optional<std::string> MatchedRuleId;
			std::optional<std::string> PolicySeverity;
			std::optional<std::vector<std::string>> ReasonCodes;
			std::optional<bool> ReviewRequired;
			std::optional<std::string> Status;
		};

		/// Returned by POST /chat/communities/{community_id}/images/complete, POST /users/me/images/complete.
		struct Scanning
		{
			std::optional<std::string> Status;
		};

		/// Returned by GET /search, GET /store/search, GET /username-taken.
		struct SearchMatchResponse
		{
			std::optional<bool> Match;
			std::optional<std::string> Mode;
			std::optional<std::string> Query;
			std::optional<std::int64_t> QueryMS;
		};

		/// Sent by POST /users/me/age-gate/challenge/send-email.
		struct SendChallengeEmailRequest
		{
			std::optional<std::string> Email;
			std::optional<std::string> Locale;
		};

		/// Sent by POST /chat/messages.
		struct SendMessageRequest
		{
			std::optional<std::string> ChannelId;
			std::optional<std::string> ClientMessageId;
			std::optional<std::string> Content;
			std::optional<std::string> ParentMessageId;
		};

		/// Sent by POST /environments/rewards/claims, POST /integrations/rewards/claims.
		struct ServerClaimRewardRequest
		{
			std::optional<std::string> ClaimId;
			std::optional<std::string> RewardRef;
			std::optional<std::string> Status;
			std::optional<std::string> UserId;
		};

		/// Returned by GET /games/{game_id}/sessions.
		struct SessionList
		{
			/// Cursor fetches the next page; null on the last one.
			std::optional<std::string> Cursor;
			std::optional<std::vector<::Haiven::RestTypes::ListedSession>> Items;
		};

		/// Sent by POST /users/me/presence/status.
		struct SetStatusRequest
		{
			/// Emoji is a standard emoji's character or the id of an emoji the user owns. Empty for none.
			std::optional<std::string> Emoji;
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> Text;
		};

		/// Sent by POST /users/me/sign-in-methods/password.
		struct SetUpPasswordRequest
		{
			/// Email is the account's own address, or a different one verified with validate-email and confirm first. It becomes the account's address.
			std::optional<std::string> Email;
			std::optional<std::string> Password;
		};

		/// Part of StoreFront.
		struct Shelf
		{
			std::optional<std::vector<::Haiven::RestTypes::StoreCard>> Apps;
			/// Description explains to a player why these games are on the shelf.
			std::optional<std::string> Description;
			/// Key names what the shelf is: new_releases (released apps, newest first), early_access, or tag (the apps carrying TagID). The same list, paged, is GET /apps with sort=new and the matching filter.
			std::optional<std::string> Key;
			std::optional<std::string> TagId;
			std::optional<std::string> Title;
		};

		/// Part of SignInMethodsResponse.
		struct SignInIdentity
		{
			std::optional<std::string> Email;
			std::optional<std::string> Provider;
		};

		/// Returned by GET /users/me/sign-in-methods.
		struct SignInMethodsResponse
		{
			/// HasPassword is whether the account has a username and password sign-in.
			std::optional<bool> HasPassword;
			/// Identities are the Google and Apple identities linked to the account, oldest first.
			std::optional<std::vector<::Haiven::RestTypes::SignInIdentity>> Identities;
		};

		/// Error body of POST /auth/challenge, POST /auth/login, POST /auth/refresh, and 1 more.
		struct SignInRefusedErrorResponse
		{
			/// AppealTicket goes to POST /auth/ban-appeal. It comes with a sign-in's account_banned while the ban can still be appealed: before it is appealed, before a temporary ban ends, and before the account's deletion date. It lasts 30 minutes, and is missing when it couldn't be issued: signing in again issues another.
			std::optional<std::string> AppealTicket;
			/// Appealed says whether the ban has been appealed: a ban is appealed once. It comes with a sign-in's account_banned, not with a refresh's.
			std::optional<bool> Appealed;
			/// BannedUntil is when an account_banned refusal's ban ends. It is missing for a permanent ban, and when the ban's end isn't given.
			std::optional<std::string> BannedUntil;
			std::optional<std::string> Code;
			std::optional<std::string> Message;
			/// Permanent is true for a permanent ban. With neither it nor bannedUntil, the refusal doesn't say when the ban ends: an SSO sign-in that matched the account's email only, without a verified email, isn't told.
			std::optional<bool> Permanent;
			/// Permission names the feature an age refusal is about. On player_opt_in_required, the client sends it to POST /users/me/age-gate/enable-feature. Absent on other errors.
			std::optional<std::string> Permission;
			/// Reason says which of the code's causes this response had. Only invalid_handoff_request sets it, and it is absent otherwise. Branch on code; use reason to name the fix, and accept a value you do not know.
			std::optional<std::string> Reason;
			/// ReenableTicket goes to POST /auth/reenable and POST /auth/reenable/confirm. It lasts 30 minutes from the sign-in and takes five confirm attempts. It is missing when the account can no longer be re-enabled, and when it couldn't be issued: signing in again issues another.
			std::optional<std::string> ReenableTicket;
			std::optional<std::string> RequestId;
			/// SignInURL replaces the ticket when an SSO sign-in's email matched an account that signs in only with a password. Signing in with the password issues the ticket.
			std::optional<std::string> SignInUrl;
			std::optional<std::int64_t> Status;
		};

		/// Part of SignupResponse.
		struct SignupChallengeInfo
		{
			std::optional<bool> ChildLiteAccessEnabled;
			std::optional<std::string> OneTimePassword;
			std::optional<std::string> OtpExpiresAt;
			std::optional<std::string> Type;
			std::optional<std::string> Url;
		};

		/// Sent by POST /auth/signup.
		struct SignupRequest
		{
			/// ContinuationToken is set only for a federated signups provisional identity. Password is ignored when it is set and required when it is not.
			std::optional<std::string> ContinuationToken;
			std::optional<std::string> DateOfBirth;
			std::optional<std::string> EarlyAccessCode;
			std::optional<std::string> Email;
			/// EULAVersion and PrivacyPolicyVersion are the documents the signup form displayed. Optional, and never a reason to refuse the account: see recordSignupAcceptance.
			std::optional<std::string> EulaVersion;
			/// Jurisdiction is required by the age-assurance gate: k-ID takes an explicit jurisdiction on every age-gate call, so unlike date of birth it cannot be resolved server-side from anything the server already has. Expected as an ISO 3166-1 alpha-2 country code, optionally suffixed with an ISO 3166-2 region (e.g. "US-CA").
			std::optional<std::string> Jurisdiction;
			/// JurisdictionConfirmed answers a jurisdiction_mismatch: the player has confirmed the jurisdiction despite their IP's country.
			std::optional<bool> JurisdictionConfirmed;
			std::optional<bool> MarketingOptIn;
			std::optional<std::string> Password;
			std::optional<std::string> PrivacyPolicyVersion;
			std::optional<std::string> ReferralCode;
			std::optional<std::string> Username;
		};

		/// Returned by POST /auth/signup.
		struct SignupResponse
		{
			/// PendingChallenge is set only when k-ID answered signup with a challenge instead of a session -- most often CHALLENGE_PARENTAL_CONSENT, a minor whose account needs a parent's consent before it unlocks. Type says which, since each needs a different screen: a parental-consent challenge is the parent's to complete, any other kind (e.g. CHALLENGE_AGE_GATE_AGE_ASSURANCE) the player's own. Surfacing it here lets the client drive the challenge immediately instead of waiting for GET /users/me/age-gate.
			std::optional<::Haiven::RestTypes::SignupChallengeInfo> PendingChallenge;
			std::optional<std::string> Username;
			/// AccessToken and RefreshToken are what POST /auth/login returns for the new account. They are null for a federated signup and when the sign-in fails. The account exists either way.
			std::optional<std::string> AccessToken = std::nullopt;
			std::optional<std::string> RefreshToken = std::nullopt;
		};

		/// Returned by POST /users/me/sign-in-methods/sso/{provider}.
		struct StartFederatedLinkResponse
		{
			std::optional<std::string> RedirectUrl;
		};

		/// Part of StoreApp.
		struct StoreStudio
		{
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::string> Slug;
		};

		/// Part of StoreApp.
		struct SystemRequirements
		{
			std::optional<::Haiven::RestTypes::Requirements> Minimum;
			std::optional<::Haiven::RestTypes::Requirements> Recommended;
		};

		/// Returned by GET /apps/{app_id}.
		struct StoreApp
		{
			/// Archived apps keep their page, for players who have them, but are no longer listed or sold.
			std::optional<bool> Archived;
			/// Art is the portrait store art, null until one has passed moderation.
			std::optional<std::string> Art;
			/// Featured is whether the app is in the store's hero right now.
			std::optional<bool> Featured;
			/// Following is whether the caller follows the app for its news.
			std::optional<bool> Following;
			std::optional<std::string> Id;
			std::optional<bool> IsEarlyAccess;
			std::optional<std::vector<::Haiven::RestTypes::ExternalLink>> Links;
			std::optional<std::string> LongDescription;
			std::optional<::Haiven::RestTypes::AppMedia> Media;
			std::optional<std::string> Name;
			/// PublishedAt is when the app first went live on Haiven.
			std::optional<std::string> PublishedAt;
			std::optional<std::vector<std::string>> Publishers;
			std::optional<std::string> ReleaseDate;
			/// ReleaseKind says what ReleaseDate means: tba and coming_soon have no date, year and month are estimates dated the first of their period, and day is the launch date. Only a day that has passed means the game is out.
			std::optional<std::string> ReleaseKind;
			std::optional<std::string> ShortDescription;
			std::optional<std::int64_t> SteamId;
			std::optional<::Haiven::RestTypes::StoreStudio> Studio;
			std::optional<std::map<std::string, ::Haiven::RestTypes::SystemRequirements>> SystemRequirements;
			std::optional<std::vector<::Haiven::RestTypes::Tag>> Tags;
			/// Unlisted apps are not yet published. No list, shelf or search shows them, and only operator-allowlisted drafts have a public page.
			std::optional<bool> Unlisted;
			/// Wishlisted is whether the app is on the caller's wishlist.
			std::optional<bool> Wishlisted;
		};

		/// Returned by GET /store.
		struct StoreFront
		{
			std::optional<std::vector<::Haiven::RestTypes::FeaturedApp>> Featured;
			/// RotatesAt is when the auto-filled featured apps next change. Null when nothing is featured.
			std::optional<std::string> RotatesAt;
			/// Shelves come in display order. A shelf with nothing on it is left out.
			std::optional<std::vector<::Haiven::RestTypes::Shelf>> Shelves;
		};

		/// Part of StudioProfileResponse.
		struct StudioMemberResponse
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> DisplayName;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::string> Username;
		};

		/// Returned by GET /public/studios/{slug}.
		struct StudioProfileResponse
		{
			std::optional<std::string> About;
			std::optional<std::map<std::string, ::Haiven::RestTypes::PublicStudioApp>> Apps;
			std::optional<std::string> BackgroundImageUrl;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> Email;
			std::optional<std::vector<::Haiven::RestTypes::ListExternalLinks>> Links;
			std::optional<std::vector<::Haiven::RestTypes::StudioMemberResponse>> Members;
			std::optional<std::string> Name;
			std::optional<std::string> ProfileImageUrl;
		};

		struct SubmitRequest
		{
			std::optional<std::string> Id;
			std::optional<std::string> Message;
		};

		/// Returned by GET /subscriptions/me.
		struct SubscriptionState
		{
			std::optional<std::string> AccessUntil;
			std::optional<::Haiven::RestTypes::Purchase> OpenPurchase;
			std::optional<std::int64_t> PurchaseRevision;
			std::optional<std::string> Status;
		};

		/// Sent by PUT /chat/communities/{community_id}/owner.
		struct TransferCommunityRequest
		{
			std::string UserId;
		};

		/// Sent by POST /users/me/age-gate/verification/trusted-adult.
		struct TrustedAdultVerificationRequest
		{
			std::optional<::Haiven::RestTypes::VerificationOptions> Options;
			std::optional<std::string> SubjectEmail;
		};

		/// Returned by GET /announcements/unread.
		struct UnreadCount
		{
			std::optional<std::int64_t> Count;
		};

		/// Sent by PATCH /chat/communities/{community_id}/channels/{channel_id}.
		struct UpdateChannelRequest
		{
			std::optional<std::string> Category;
			std::optional<std::string> Name;
			std::optional<std::int64_t> Position;
		};

		/// Returned by PATCH /chat/communities/{community_id}/channels/{channel_id}.
		struct UpdateChannelRow
		{
			std::optional<std::string> Category;
			std::optional<std::string> ChannelType;
			std::optional<std::string> CreatedByUserId;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::int64_t> Position;
		};

		/// Sent by PATCH /chat/communities/{community_id}.
		struct UpdateCommunityRequest
		{
			/// AppID links a player's community to a published game, and null unlinks it. Leaving it out keeps the link. A studio's community, or any game's official community, is linked through the studio routes, never here.
			std::optional<std::string> AppId;
			std::optional<std::string> JoinPolicy;
			std::optional<std::string> Name;
			/// Visibility and JoinPolicy can be changed by the owner alone. Private without a join policy makes the community invite only.
			std::optional<std::string> Visibility;
		};

		/// Sent by PATCH /games/{game_id}/sessions/{session_id}.
		struct UpdateRequest
		{
			std::optional<bool> Locked;
			std::optional<std::map<std::string, std::string>> Metadata;
			std::optional<std::string> Visibility;
		};

		/// Sent by PATCH /permissions/{resource_id}/roles/{role_id}.
		struct UpdateRoleRequest
		{
			std::optional<std::string> Color;
			/// Icon replaces the role's icon; "" removes it, and null or absent leaves it as it is.
			std::optional<std::string> Icon;
			std::optional<std::string> Name;
			std::optional<std::vector<std::string>> Permissions;
		};

		/// Sent by PATCH /users/me/profile.
		struct UpdateUserProfileRequest
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> Bio;
			std::optional<std::string> Headline;
			std::optional<std::string> Visibility;
		};

		/// Returned by PATCH /users/me/profile.
		struct UpdateUserProfileResponse
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> Bio;
			std::optional<std::string> Headline;
			std::optional<std::string> UpdatedAt;
			std::optional<std::string> Visibility;
		};

		/// Sent by PATCH /users/me.
		struct UpdateUserRequest
		{
			std::optional<std::string> DisplayName;
		};

		/// Returned by POST /users/me/block/{user_id}.
		struct UserBlock
		{
			std::optional<std::string> BlockedId;
			std::optional<std::string> BlockerId;
			std::optional<std::string> CreatedAt;
		};

		/// Sent by POST /users/me/feedback.
		struct UserFeedbackRequest
		{
			std::optional<std::string> Body;
			std::optional<std::vector<std::string>> Categories;
			std::optional<std::string> RelatedRequestId;
			std::optional<std::vector<::Haiven::RestTypes::FeedbackScreenshot>> Screenshots;
			std::optional<std::string> Title;
		};

		/// Returned by PATCH /users/me/friends/{relationship_id}/settings.
		struct UserFriendSetting
		{
			std::optional<std::string> FriendId;
			std::optional<bool> IsFavorite;
			std::optional<std::int64_t> SortOrder;
			std::optional<std::string> UserId;
		};

		/// Returned by GET /users/me/profile.
		struct UserProfileResponse
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> Bio;
			std::optional<std::int64_t> CheevosCount;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> DisplayName;
			std::optional<std::int64_t> FriendsCount;
			std::optional<std::int64_t> GamesCount;
			std::optional<std::string> Headline;
			std::optional<std::vector<std::string>> OwnedAvatarFrames;
			std::optional<std::int64_t> PlayStreak;
			std::optional<std::string> ProfileBannerUrl;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::int64_t> TotalTimePlayedMS;
			std::optional<std::string> UpdatedAt;
			std::optional<std::string> Visibility;
		};

		/// Returned by POST /users/me/friends/requests/{user_id}, POST /users/me/friends/{relationship_id}/requests/accept.
		struct UserRelationship
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> DisplayName;
			std::optional<bool> Favorite;
			std::optional<std::string> FriendId;
			std::optional<std::string> Id;
			std::optional<::Haiven::RestTypes::PresenceMessage> Presence;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::int64_t> SortOrder;
			std::optional<std::string> Username;
		};

		/// Returned by GET /users/me/settings.
		struct UserSettingsData
		{
			std::optional<::Haiven::RestTypes::AccountSettings> Account;
			std::optional<::Haiven::RestTypes::AppearanceSettings> Appearance;
			std::optional<::Haiven::RestTypes::NotificationsSettings> Notifications;
			std::optional<::Haiven::RestTypes::PreferenceSettings> Preferences;
			std::optional<::Haiven::RestTypes::PrivacySettings> Privacy;
		};

		/// Sent by POST /auth/signup/validate-email.
		struct ValidateEmailRequest
		{
			std::optional<std::string> Email;
		};

		/// Returned by POST /auth/signup/validate-email.
		struct ValidateEmailResponse
		{
			std::optional<std::string> Secret;
		};

		/// Returned by POST /users/me/age-gate/verification/access-age-verification, POST /users/me/age-gate/verification/age-appeal, POST /users/me/age-gate/verification/age-key, and 7 more.
		struct VerificationHandleResponse
		{
			std::optional<std::string> ShortUrl;
			std::optional<std::string> Url;
		};

		/// Returned by POST /hooks/{name}.
		struct WebhookResponse
		{
			std::optional<std::string> Id;
			std::optional<std::string> Status;
		};

		/// Returned by POST /users/me/age-gate/widgets/age-gate, POST /users/me/age-gate/widgets/direct-notices, POST /users/me/age-gate/widgets/e2e.
		struct WidgetURLResponse
		{
			std::optional<std::string> Url;
		};
	}
}
