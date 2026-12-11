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
		/// Part of ActorResponse. A string on the wire.
		using ActorType = std::string;

		/// Part of RewardEligibilityResponse. A string on the wire.
		using Basis = std::string;

		/// Part of RewardClaimResponse. A string on the wire.
		using Confirmation = std::string;

		/// Part of InstallRequest, InstalledIntegration, IntegrationResponse, and 2 more. A string on the wire.
		using Environment = std::string;

		/// A stable snake_case error discriminator. Clients switch on it and never parse the human-readable message beside it. The listed values are the vocabulary registered for the REST surface at generation time; other surfaces publish a different partition. The set is open: the server may register a new code at any time, so a client must accept, preserve and forward a value it does not recognise rather than discard the value or reject the response. The values are published under x-extensible-enum rather than enum for that reason — a generator that does not understand the extension emits a plain string, which stays open, whereas enum yields a sealed type that breaks on a code minted after the client shipped. A string on the wire.
		using ErrorCode = std::string;

		/// Part of DemoTemplateErrorResponse. A string on the wire.
		using ErrorReason = std::string;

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

		/// Part of AccessInsights.
		struct AccessCounts
		{
			std::optional<std::int64_t> Owners;
			std::optional<std::int64_t> Purchased;
		};

		/// Part of AccessInsights.
		struct CountryAccess
		{
			std::optional<std::string> Country;
			std::optional<std::int64_t> Owners;
			std::optional<std::int64_t> Purchased;
		};

		/// Part of AppInsights.
		struct AccessInsights
		{
			/// ByCountry lists each country with at least 10 Owners, "" when unknown, most owners first, whose buyers and other owners are each none or at least 10; OtherCountries sums the rest.
			std::optional<std::vector<::Haiven::RestTypes::CountryAccess>> ByCountry;
			/// Free is whether the game is marked free, in which case nobody needs a grant and Owners is 0.
			std::optional<bool> Free;
			std::optional<::Haiven::RestTypes::AccessCounts> OtherCountries;
			/// Owners is players with an unrevoked grant of one of the game's access items; Purchased how many of those bought it.
			std::optional<std::int64_t> Owners;
			std::optional<std::int64_t> Purchased;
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

		/// Part of IssuedServerKeyResponse, ServerKeyResponse.
		struct ActorResponse
		{
			/// ID is the user's id; it is omitted for an operator.
			std::optional<std::string> Id;
			std::optional<std::string> Type;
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

		/// Part of AgeCheckResponse, AgeGateStatus.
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
			/// ConsentRetryAt is set while a failed parental consent locks the account: when POST /users/me/age-gate/challenge/retry becomes possible.
			std::optional<std::string> ConsentRetryAt;
			std::optional<std::string> CountryCode;
			std::optional<std::string> DateOfBirth;
			/// PendingChallenge is populated only while the stored state is pending with a challenge linked (the account is mid-consent), and a live GET /challenge/get has succeeded.
			std::optional<::Haiven::RestTypes::AgeGateChallengeInfo> PendingChallenge;
			/// Session is populated only when a session_ref is linked and a live GET /session/get succeeded.
			std::optional<::Haiven::RestTypes::SessionInfo> Session;
			std::optional<std::string> VerifiedAt;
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

		/// Returned by POST /studios/{studio_id}/apps, GET /studios/{studio_id}/apps/{app_id}, PUT /studios/{studio_id}/apps/{app_id}/official-community.
		struct App
		{
			std::optional<bool> AutoPublish;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> Id;
			std::optional<bool> IsEarlyAccess;
			std::optional<std::string> LongDescription;
			std::optional<std::string> Name;
			std::optional<std::string> OfficialCommunityId;
			std::optional<std::int64_t> PublicId;
			std::optional<std::string> PublishedAt;
			std::optional<std::vector<std::string>> Publishers;
			std::optional<std::string> ReleaseDate;
			std::optional<std::string> ReleaseKind;
			std::optional<std::string> ShortDescription;
			std::optional<std::string> Status;
			std::optional<std::int64_t> SteamId;
			std::optional<std::string> UpdatedAt;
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

		/// Part of AppImport.
		struct ScreenShot
		{
			std::optional<std::int64_t> Id;
			std::optional<std::string> PathFull;
			std::optional<std::string> PathThumbnail;
		};

		/// Part of AppImport.
		struct Movie
		{
			std::optional<std::string> DashAv1;
			std::optional<std::string> DashH264;
			std::optional<bool> Highlight;
			std::optional<std::string> HlsH264;
			std::optional<std::int64_t> Id;
			std::optional<std::string> Name;
			std::optional<std::string> Thumbnail;
		};

		/// Returned by GET /studios/apps/steam/import.
		struct AppImport
		{
			std::optional<std::string> HeaderImage;
			std::optional<std::string> LongDescription;
			std::optional<std::string> Name;
			std::optional<std::vector<std::string>> Publisher;
			std::optional<std::string> ReleaseDate;
			std::optional<std::vector<::Haiven::RestTypes::ScreenShot>> ScreenShots;
			std::optional<std::string> ShortDescription;
			std::optional<std::int64_t> SteamId;
			std::optional<std::vector<::Haiven::RestTypes::Movie>> Videos;
		};

		/// Part of MarkInsights, WishlistInsights.
		struct CountryMarks
		{
			std::optional<std::int64_t> Count;
			std::optional<std::string> Country;
		};

		/// Part of MarkInsights, WishlistInsights.
		struct DailyCount
		{
			std::optional<std::int64_t> Count;
			/// Day is a UTC calendar date.
			std::optional<std::string> Day;
		};

		/// Part of MarkInsights, WishlistInsights.
		struct MarkCounts
		{
			std::optional<std::int64_t> Count;
		};

		/// Part of AppInsights.
		struct MarkInsights
		{
			/// ByCountry lists each country with at least 10 of Total, "" when unknown, most first; OtherCountries sums the rest.
			std::optional<std::vector<::Haiven::RestTypes::CountryMarks>> ByCountry;
			std::optional<std::vector<::Haiven::RestTypes::DailyCount>> Daily;
			std::optional<::Haiven::RestTypes::MarkCounts> OtherCountries;
			std::optional<std::int64_t> Total;
		};

		/// Part of PlayInsights.
		struct CountryPlay
		{
			std::optional<std::string> Country;
			std::optional<std::int64_t> Players;
		};

		/// Part of PlayInsights.
		struct PlayCounts
		{
			std::optional<std::int64_t> Players;
		};

		/// Part of AppInsights.
		struct PlayInsights
		{
			std::optional<std::int64_t> ActivePlayers7d;
			/// ByCountry lists each country with at least 10 Players, "" when unknown, most players first; OtherCountries sums the rest. Playtime is not split by country.
			std::optional<std::vector<::Haiven::RestTypes::CountryPlay>> ByCountry;
			std::optional<std::int64_t> Launches;
			std::optional<::Haiven::RestTypes::PlayCounts> OtherCountries;
			/// Players is distinct signed-in players with a launch, session or playtime event in the window; ActivePlayers7d the same over the last seven days, or the window when it is shorter.
			std::optional<std::int64_t> Players;
			/// PlaytimeSeconds sums the playtime events, which is telemetry, never authoritative playtime.
			std::optional<std::int64_t> PlaytimeSeconds;
			std::optional<std::int64_t> Sessions;
		};

		/// Part of ViewInsights.
		struct CountryViews
		{
			/// Country is an ISO 3166-1 alpha-2 code, or "" for unknown.
			std::optional<std::string> Country;
			std::optional<std::int64_t> SignedIn;
			std::optional<std::int64_t> Views;
		};

		/// Part of ViewInsights.
		struct DailyViews
		{
			std::optional<std::string> Day;
			std::optional<std::int64_t> SignedIn;
			/// UniqueViewers is the distinct signed-in players that day.
			std::optional<std::int64_t> UniqueViewers;
			std::optional<std::int64_t> Views;
		};

		/// Part of ViewInsights.
		struct ViewCounts
		{
			std::optional<std::int64_t> SignedIn;
			std::optional<std::int64_t> Views;
		};

		/// Part of AppInsights.
		struct ViewInsights
		{
			/// ByCountry is the window's views by the viewer's country, most viewed first, for each country with at least 10 distinct signed-in viewers; OtherCountries sums the rest. A signed-in viewer's country is their jurisdiction; an anonymous viewer's is their IP address's, or "" when unknown.
			std::optional<std::vector<::Haiven::RestTypes::CountryViews>> ByCountry;
			std::optional<std::vector<::Haiven::RestTypes::DailyViews>> Daily;
			std::optional<::Haiven::RestTypes::ViewCounts> OtherCountries;
			/// SignedIn is the views by a signed-in player.
			std::optional<std::int64_t> SignedIn;
			std::optional<std::int64_t> Total;
			/// UniqueViewers is how many distinct signed-in players viewed the page in the window. It is not the sum of the days'.
			std::optional<std::int64_t> UniqueViewers;
		};

		/// Part of AppInsights.
		struct WishlistInsights
		{
			/// ByCountry lists each country with at least 10 of Total, "" when unknown, most first; OtherCountries sums the rest.
			std::optional<std::vector<::Haiven::RestTypes::CountryMarks>> ByCountry;
			std::optional<std::vector<::Haiven::RestTypes::DailyCount>> Daily;
			std::optional<::Haiven::RestTypes::MarkCounts> OtherCountries;
			std::optional<std::int64_t> Purchased;
			std::optional<std::int64_t> Total;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/insights.
		struct AppInsights
		{
			/// Access is who holds the game today, whatever the window.
			std::optional<::Haiven::RestTypes::AccessInsights> Access;
			/// Days is the window the daily series and the view and play counts cover, ending today.
			std::optional<std::int64_t> Days;
			std::optional<::Haiven::RestTypes::MarkInsights> Follows;
			/// Play is what the game's SDK reported from production builds in the window, across every integration registered to the app.
			std::optional<::Haiven::RestTypes::PlayInsights> Play;
			std::optional<::Haiven::RestTypes::ViewInsights> Views;
			std::optional<::Haiven::RestTypes::WishlistInsights> Wishlist;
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

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/media. Part of StoreApp.
		struct AppMedia
		{
			std::optional<::Haiven::RestTypes::StoreArtItem> HeroImage;
			std::optional<::Haiven::RestTypes::StoreArtItem> Landscape;
			std::optional<::Haiven::RestTypes::StoreArtItem> Portrait;
			std::optional<std::vector<::Haiven::RestTypes::ScreenshotItem>> Screenshots;
			std::optional<::Haiven::RestTypes::StoreArtItem> Square;
			std::optional<std::vector<::Haiven::RestTypes::VideoItem>> Videos;
		};

		/// Returned by GET /apps/tags, GET /studios/{studio_id}/apps/{app_id}/tags. Part of FeaturedApp, StoreApp, StoreCard.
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

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/review-key.
		struct AppReviewKeyStatus
		{
			std::optional<bool> HasKey;
			std::optional<std::string> RedemptionUrl;
			std::optional<std::string> UpdatedAt;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/review.
		struct AppReviewStatus
		{
			std::optional<std::string> DecidedAt;
			std::optional<bool> HasReviewer;
			std::optional<std::string> KeyRequestNote;
			std::optional<std::string> KeyRequestedAt;
			std::optional<std::string> RejectionReason;
			std::optional<std::string> StartedAt;
			std::optional<std::string> Status;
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

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/builds. Part of GetBuildPlatformsByIDResponse.
		struct Build
		{
			std::optional<std::string> AppId;
			std::optional<std::string> Branch;
			std::optional<std::string> Changelog;
			std::optional<std::string> CreatedAt;
			std::optional<std::int64_t> Id;
			std::optional<std::string> ReleaseType;
			std::optional<std::string> Status;
			std::optional<std::string> UpdatedAt;
			std::optional<std::string> Version;
		};

		/// Part of GetBuildPlatformsByIDResponse.
		struct BuildPlatformResponse
		{
			std::optional<std::string> CreatedAt;
			std::optional<std::string> Id;
			std::optional<bool> IsDisabled;
			std::optional<std::string> PlatformCode;
			std::optional<std::string> UpdatedAt;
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

		/// Returned by POST /chat/communities, PATCH /chat/communities/{community_id}, POST /studios/{studio_id}/apps/{app_id}/community, and 1 more.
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

		/// Part of CompletedUpload.
		struct UploadedPart
		{
			std::optional<std::string> Etag;
			std::optional<std::int64_t> PartNumber;
		};

		/// Part of CompleteAppMediaRequest.
		struct CompletedUpload
		{
			std::optional<std::string> MediaId;
			std::optional<std::vector<::Haiven::RestTypes::UploadedPart>> Parts;
			std::optional<std::string> UploadId;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/media/complete.
		struct CompleteAppMediaRequest
		{
			std::optional<std::vector<std::string>> MediaIDs;
			/// Uploads lists the videos sent in parts. Each is assembled and then promoted with MediaIDs, whether or not its id is listed there too.
			std::optional<std::vector<::Haiven::RestTypes::CompletedUpload>> Uploads;
			std::optional<std::vector<std::string>> VideoThumbnails;
		};

		/// Sent by POST /chat/communities/{community_id}/images/complete.
		struct CompleteCommunityImageRequest
		{
			std::optional<std::string> ImageId;
		};

		/// Sent by POST /studios/{studio_id}/images/complete.
		struct CompleteStudioImageRequest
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

		/// Part of CreateAppMediaResponse.
		struct StoreArtItemResponse
		{
			std::optional<std::string> ContentDisposition;
			std::optional<std::string> ContentType;
			std::optional<std::string> FileName;
			std::optional<std::string> Id;
			std::optional<std::string> PresignedUrl;
		};

		/// Part of CreateAppMediaResponse.
		struct ScreenshotItemResponse
		{
			std::optional<std::string> ContentDisposition;
			std::optional<std::string> ContentType;
			std::optional<std::int64_t> DisplayOrder;
			std::optional<std::string> FileName;
			std::optional<std::string> Id;
			std::optional<std::string> PresignedUrl;
		};

		/// Part of CreateAppMediaResponse.
		struct VideoItemResponse
		{
			std::optional<std::string> ContentDisposition;
			std::optional<std::string> ContentType;
			std::optional<std::int64_t> DisplayOrder;
			std::optional<std::string> FileName;
			std::optional<std::string> Id;
			std::optional<std::int64_t> PartSize;
			std::optional<std::vector<std::string>> PartUrls;
			std::optional<std::string> PresignedUrl;
			std::optional<std::string> ThumbnailContentDisposition;
			std::optional<std::string> ThumbnailContentType;
			std::optional<std::string> ThumbnailID;
			std::optional<std::string> ThumbnailPresignedUrl;
			std::optional<std::string> UploadId;
		};

		/// Part of CreateAppMedia.
		struct CreateAppMediaResponse
		{
			std::optional<::Haiven::RestTypes::StoreArtItemResponse> HeroImage;
			std::optional<::Haiven::RestTypes::StoreArtItemResponse> Landscape;
			std::optional<::Haiven::RestTypes::StoreArtItemResponse> Portrait;
			std::optional<std::vector<::Haiven::RestTypes::ScreenshotItemResponse>> Screenshots;
			std::optional<::Haiven::RestTypes::StoreArtItemResponse> Square;
			std::optional<std::vector<::Haiven::RestTypes::VideoItemResponse>> Videos;
		};

		/// Returned by POST /studios/{studio_id}/apps/{app_id}/media.
		struct CreateAppMedia
		{
			std::optional<std::string> Error;
			std::optional<::Haiven::RestTypes::CreateAppMediaResponse> Media;
		};

		/// Part of CreateAppMediaRequest.
		struct CreateStoreArtMedia
		{
			std::optional<std::string> ContentType;
			std::optional<std::string> FileExt;
			std::optional<std::string> Id;
		};

		/// Part of CreateAppMediaRequest.
		struct CreateScreenshotMedia
		{
			std::optional<std::string> ContentType;
			std::optional<std::int64_t> DisplayOrder;
			std::optional<std::string> FileExt;
			std::optional<std::string> Id;
		};

		/// Part of CreateAppMediaRequest.
		struct CreateVideoMedia
		{
			std::optional<std::string> ContentType;
			std::optional<std::int64_t> DisplayOrder;
			std::optional<std::string> FileExt;
			/// FileSize in bytes asks for a multipart upload. Without it the video gets one presigned PUT, as before.
			std::optional<std::int64_t> FileSize;
			std::optional<std::string> Id;
			std::optional<std::string> ThumbnailContentType;
			std::optional<std::string> ThumbnailFileExt;
			std::optional<std::string> VideoTitle;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/media.
		struct CreateAppMediaRequest
		{
			std::optional<::Haiven::RestTypes::CreateStoreArtMedia> HeroImage;
			std::optional<::Haiven::RestTypes::CreateStoreArtMedia> Landscape;
			std::optional<::Haiven::RestTypes::CreateStoreArtMedia> Portrait;
			std::optional<std::vector<::Haiven::RestTypes::CreateScreenshotMedia>> Screenshots;
			std::optional<::Haiven::RestTypes::CreateStoreArtMedia> Square;
			std::optional<std::vector<::Haiven::RestTypes::CreateVideoMedia>> Videos;
		};

		/// Sent by POST /studios/{studio_id}/apps.
		struct CreateAppRequest
		{
			std::optional<std::string> Name;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/builds/{build_id}/platforms.
		struct CreateBuildPlatformRequest
		{
			std::optional<std::vector<std::string>> FileNames;
			std::optional<std::string> PlatformCode;
		};

		/// Part of CreateBuildPlatformResponse.
		struct PresignedUpload
		{
			std::optional<std::string> FileName;
			std::optional<std::string> PresignedUploadUrl;
		};

		/// Returned by POST /studios/{studio_id}/apps/{app_id}/builds/{build_id}/platforms.
		struct CreateBuildPlatformResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::PresignedUpload>> FileUrls;
			std::optional<std::string> Id;
			std::optional<std::string> PlatformCode;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/builds.
		struct CreateBuildRequest
		{
			std::optional<std::string> Changelog;
			std::optional<std::string> ReleaseType;
			std::optional<std::string> Version;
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

		/// Returned by POST /studios/{studio_id}/apps/{app_id}/external-links, POST /studios/{studio_id}/external-links.
		struct CreateExternalLinkRow
		{
			std::optional<std::string> Id;
			std::optional<std::string> Label;
			std::optional<std::string> Link;
			std::optional<std::string> LinkType;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/external-links, POST /studios/{studio_id}/external-links.
		struct CreateExternalLinks
		{
			std::optional<std::string> Label;
			std::optional<std::string> Link;
			std::optional<std::string> Type;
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
			std::optional<std::string> CodeChallengeMethod;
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

		/// Returned by POST /chat/communities/{community_id}/images, POST /studios/{studio_id}/images, POST /users/me/images.
		struct CreateImageItemResponse
		{
			std::optional<std::string> ContentDisposition;
			std::optional<std::string> ContentType;
			std::optional<std::string> FileName;
			std::optional<std::string> Id;
			std::optional<std::string> PresignedUrl;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/items.
		struct CreateItemRequest
		{
			/// AssetRef is the item's image, at most 256 characters. It may be left empty.
			std::optional<std::string> AssetRef;
			/// Consumable defaults to false. It cannot be changed later.
			std::optional<bool> Consumable;
			/// ConsumeAccess defaults to server. client needs a consumable item.
			std::optional<std::string> ConsumeAccess;
			/// DisplayName is the item's name, 1 to 128 characters.
			std::string DisplayName;
			/// GrantAccess defaults to server.
			std::optional<std::string> GrantAccess;
			/// Ref is game_item/ followed by lowercase letters, digits and underscores, at most 128 characters. Refs are unique across all games and cannot change.
			std::string Ref;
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
			std::optional<std::string> ChatChannelId;
			std::optional<std::string> JoinCode;
			std::optional<std::string> ParticipationId;
			std::optional<std::string> RelayPolicy;
			std::optional<std::string> SessionId;
			std::optional<std::string> State;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/rewards.
		struct CreateRewardRequest
		{
			/// Active defaults to true.
			std::optional<bool> Active;
			/// DisplayName is what the Studio Dashboard shows, 1 to 128 characters.
			std::optional<std::string> DisplayName;
			/// RewardRef is the identifier the game claims the reward with, 1 to 128 characters. It cannot be changed later.
			std::optional<std::string> RewardRef;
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

		/// Sent by POST /studios/{studio_id}/images.
		struct CreateStudioImageRequest
		{
			std::optional<std::string> ContentType;
			std::optional<std::string> FileExt;
			std::optional<std::string> ImageType;
		};

		/// Sent by POST /studios/{studio_id}/invites.
		struct CreateStudioInviteRequest
		{
			std::optional<std::vector<std::string>> AssignedRoles;
			std::optional<std::string> ExpiresAt;
			std::optional<std::string> TargetUserId;
			std::optional<std::int64_t> UsesAllowed;
		};

		/// Sent by POST /studios.
		struct CreateStudioRequest
		{
			std::optional<std::string> About;
			std::optional<std::string> Email;
			std::optional<std::string> Name;
			std::optional<std::string> WebsiteUrl;
		};

		/// Returned by POST /studios.
		struct CreateStudioRow
		{
			std::optional<std::string> About;
			std::optional<std::string> Email;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::string> OwnerUserId;
			std::optional<std::string> Slug;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/requirements.
		struct CreateSystemRequirementsRequest
		{
			std::optional<std::string> Graphics;
			std::optional<std::string> Memory;
			std::optional<std::string> Notes;
			std::optional<std::string> OsCode;
			std::optional<std::string> OsDescription;
			std::optional<std::string> Processor;
			std::optional<std::string> ReqType;
			std::optional<std::string> Storage;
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
			/// ConsentRetryAt is set while a failed parental consent locks the account: when POST /users/me/age-gate/challenge/retry becomes possible. Absent otherwise.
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

		/// Returned by GET /permissions/definitions.
		struct Definition
		{
			std::optional<std::string> Description;
			std::optional<std::string> Permission;
			std::optional<std::string> Scope;
		};

		struct DemoTemplateErrorResponse
		{
			std::optional<std::string> Code;
			std::optional<std::string> Message;
			std::optional<std::string> Reason;
			std::optional<std::string> RequestId;
			std::optional<std::int64_t> Status;
		};

		/// Returned by GET /studios.
		struct DeveloperStudioResponse
		{
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::string> OwnerUserId;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::string> Slug;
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

		struct ErrorResponse
		{
			std::optional<std::string> Code;
			std::optional<std::string> Message;
			/// Reason says which of the code's causes this response had. Only invalid_handoff_request sets it, and it is absent otherwise. Branch on code; use reason to name the fix, and accept a value you do not know.
			std::optional<std::string> Reason;
			std::optional<std::string> RequestId;
			std::optional<std::int64_t> Status;
		};

		/// Part of EventsResponse.
		struct EventResponse
		{
			std::optional<std::string> AnalyticsSessionId;
			std::optional<std::string> Environment;
			std::optional<std::string> EventId;
			std::optional<std::string> OccurredAt;
			std::optional<std::string> Platform;
			/// Properties are the event's own properties, as the game sent them.
			std::optional<std::string> Properties;
			std::optional<std::string> ReceivedAt;
			std::optional<std::string> SdkName;
			std::optional<std::string> SdkVersion;
			/// SignedIn is whether a signed-in player sent the event.
			std::optional<bool> SignedIn;
			std::optional<std::string> Type;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/events.
		struct EventsResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::EventResponse>> Events;
			/// NextAfterEventID is the afterEventId of the next page, null on the last page.
			std::optional<std::string> NextAfterEventId;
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

		/// Part of InstallResponse, InstalledTemplateResponse, SyncResponse.
		struct GeneratedSettings
		{
			std::optional<std::vector<std::string>> Missing;
			std::optional<std::string> Path;
			std::optional<std::int64_t> SchemaVersion;
			std::optional<std::string> Values;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/builds/{build_id}.
		struct GetBuildPlatformsByIDResponse
		{
			std::optional<::Haiven::RestTypes::Build> Build;
			std::optional<std::vector<::Haiven::RestTypes::BuildPlatformResponse>> Platforms;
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
			std::optional<std::string> Instructions;
			std::optional<std::string> InstructionsId;
			std::optional<std::string> IntegrationId;
			std::optional<std::string> RedirectUri;
		};

		/// Part of SDKHealthResponse.
		struct HealthReportResponse
		{
			std::optional<std::string> EventId;
			std::optional<std::string> OccurredAt;
			std::optional<std::string> Properties;
			std::optional<std::string> ReceivedAt;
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
			/// Accepted counts events stored for the first time plus legacy player-action events accepted only to discard during the compatibility window.
			std::optional<std::int64_t> Accepted;
			/// Duplicate counts events already stored by an earlier attempt.
			std::optional<std::int64_t> Duplicate;
			std::optional<std::vector<::Haiven::RestTypes::AnalyticsRejection>> Rejected;
		};

		struct InstallRequest
		{
			std::optional<std::string> AppName;
			std::optional<std::string> Environment;
			std::optional<std::string> ManifestDigest;
			std::optional<std::string> SdkRelease;
		};

		/// Part of InstallResponse, InstalledTemplateResponse.
		struct InstalledApp
		{
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::string> Status;
		};

		/// Part of InstallResponse, InstalledTemplateResponse.
		struct InstalledCommunity
		{
			std::optional<std::string> ChannelId;
			std::optional<std::string> Id;
		};

		/// Part of InstallResponse, InstalledTemplateResponse.
		struct InstalledIntegration
		{
			std::optional<std::string> DisplayName;
			std::optional<std::string> Environment;
			std::optional<std::string> Id;
			std::optional<bool> LoginConfigured;
			std::optional<std::vector<std::string>> RedirectUris;
		};

		/// Part of InstallResponse, InstalledTemplateResponse.
		struct InstalledReward
		{
			std::optional<bool> Active;
			std::optional<std::string> DisplayName;
			std::optional<std::string> Id;
			std::optional<std::string> RewardRef;
		};

		/// Part of InstallResponse, InstalledTemplateResponse, SyncResponse.
		struct InstalledTemplate
		{
			std::optional<std::string> Id;
			std::optional<std::string> ManifestDigest;
			std::optional<std::string> SdkRelease;
		};

		struct InstallResponse
		{
			std::optional<::Haiven::RestTypes::InstalledApp> App;
			std::optional<::Haiven::RestTypes::InstalledCommunity> Community;
			std::optional<::Haiven::RestTypes::InstalledIntegration> Integration;
			std::optional<std::vector<::Haiven::RestTypes::InstalledReward>> Rewards;
			std::optional<::Haiven::RestTypes::GeneratedSettings> Settings;
			std::optional<::Haiven::RestTypes::InstalledTemplate> Template;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/demo-template.
		struct InstalledTemplateResponse
		{
			std::optional<::Haiven::RestTypes::InstalledApp> App;
			std::optional<::Haiven::RestTypes::InstalledCommunity> Community;
			std::optional<std::string> InstalledAt;
			std::optional<::Haiven::RestTypes::InstalledIntegration> Integration;
			std::optional<std::string> PinnedRelease;
			std::optional<std::vector<::Haiven::RestTypes::InstalledReward>> Rewards;
			std::optional<::Haiven::RestTypes::GeneratedSettings> Settings;
			std::optional<std::string> SyncedAt;
			std::optional<::Haiven::RestTypes::InstalledTemplate> Template;
		};

		/// Part of IntegrationHealthResponse.
		struct SDKHealthResponse
		{
			/// Events24h and Sessions24h count what Haiven received in the last 24 hours.
			std::optional<std::int64_t> Events24h;
			/// LastConnectedAt is when a game session last authenticated over the realtime socket with this build, accurate to the minute; null when none did within the retention.
			std::optional<std::string> LastConnectedAt;
			/// LastSeenAt is when Haiven last received an event from this build, or last recorded one of its game sessions authenticating over the realtime socket.
			std::optional<std::string> LastSeenAt;
			/// LatestHealth is null when this build sent no sdk.health event.
			std::optional<::Haiven::RestTypes::HealthReportResponse> LatestHealth;
			/// Platform, SDKName and SDKVersion are empty for a game connection whose auth frame did not declare them. Platform is also empty when the frame declared a value outside the analytics platforms, and SDKName and SDKVersion both are when it declared either over 64 characters. A bare token declares none.
			std::optional<std::string> Platform;
			std::optional<std::string> SdkName;
			std::optional<std::string> SdkVersion;
			std::optional<std::int64_t> Sessions24h;
		};

		/// Part of IntegrationHealthResponse.
		struct ServerKeyUseResponse
		{
			std::optional<std::string> Id;
			std::optional<std::string> Label;
			/// LastUsedAt is accurate to the minute; null if the key never authenticated.
			std::optional<std::string> LastUsedAt;
			std::optional<std::string> Prefix;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/health.
		struct IntegrationHealthResponse
		{
			/// SDKs is one entry per platform, SDK and SDK version seen in the retained events or game connections, most recently seen first.
			std::optional<std::vector<::Haiven::RestTypes::SDKHealthResponse>> Sdks;
			std::optional<std::vector<::Haiven::RestTypes::ServerKeyUseResponse>> ServerKeys;
		};

		/// Returned by POST /studios/{studio_id}/apps/{app_id}/integrations, PUT /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/redirect-uris, PUT /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/web-origins. Part of IntegrationsResponse.
		struct IntegrationResponse
		{
			std::optional<std::string> AppId;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> DisplayName;
			std::optional<std::string> Environment;
			std::optional<std::string> Id;
			/// LoginConfigured is true when players can sign in through this integration: the operator configured the login handoff for the id, or the studio set redirect URIs for an integration of this deployment's environment.
			std::optional<bool> LoginConfigured;
			/// OperatorManaged is true when GAME_AUTH_INTEGRATIONS names the id. A studio cannot replace that id's redirect URIs or web origins.
			std::optional<bool> OperatorManaged;
			/// RedirectURIs are the redirect URIs the studio lets the login handoff complete to. Operator config for the id, when there is any, is not listed.
			std::optional<std::vector<std::string>> RedirectUris;
			/// WebOrigins are the browser origins that may open this integration's WebSocket. Operator config for the id, when there is any, is not listed. Empty, never null.
			std::optional<std::vector<std::string>> WebOrigins;
		};

		/// Part of IntegrationSetupResponse.
		struct LoginSetupResponse
		{
			/// AllowedRedirectURIs are the redirect URIs a login may complete to.
			std::optional<std::vector<std::string>> AllowedRedirectUris;
			/// AllowedWebOrigins are the web origins a browser login may start from.
			std::optional<std::vector<std::string>> AllowedWebOrigins;
			/// Configured is false until players can sign in through the integration: the operator configures the login handoff for it, or the studio sets its redirect URIs. The other fields are then empty.
			std::optional<bool> Configured;
			/// DefaultInstructionsID is the login instructions shown when a game names none.
			std::optional<std::string> DefaultInstructionsId;
			/// InstructionsIDs are the login instructions a game may name, sorted.
			std::optional<std::vector<std::string>> InstructionsIds;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/setup.
		struct IntegrationSetupResponse
		{
			/// APIBaseURL is the Haiven API base URL for the integration's environment, null when Haiven has not configured one.
			std::optional<std::string> ApiBaseUrl;
			std::optional<std::string> AppId;
			std::optional<std::string> DisplayName;
			std::optional<std::string> Environment;
			/// IntegrationID is the launch integration id the game build carries.
			std::optional<std::string> IntegrationId;
			std::optional<::Haiven::RestTypes::LoginSetupResponse> Login;
			/// ServerKeyHeader is the header a game server sends its key in.
			std::optional<std::string> ServerKeyHeader;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/integrations.
		struct IntegrationsResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::IntegrationResponse>> Integrations;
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

		/// Returned by GET /chat/communities/{community_id}/invites, POST /chat/communities/{community_id}/invites, GET /invites/{code}, and 3 more.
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

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/server-keys.
		struct IssueServerKeyRequest
		{
			/// Label says which server or environment holds the key, 1 to 128 characters.
			std::optional<std::string> Label;
		};

		/// Returned by POST /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/server-keys.
		struct IssuedServerKeyResponse
		{
			std::optional<std::string> CreatedAt;
			std::optional<::Haiven::RestTypes::ActorResponse> CreatedBy;
			std::optional<std::string> Id;
			std::optional<std::string> IntegrationId;
			/// Key is the secret the game server sends as X-Haiven-Integration-Key.
			std::optional<std::string> Key;
			std::optional<std::string> Label;
			/// LastUsedAt is when the key last authenticated, to the minute; null if never.
			std::optional<std::string> LastUsedAt;
			/// Prefix is the key's first eight characters, to tell keys apart.
			std::optional<std::string> Prefix;
			std::optional<std::string> RevokedAt;
			std::optional<::Haiven::RestTypes::ActorResponse> RevokedBy;
		};

		struct ItemQuantityRequest
		{
			/// Quantity is how many to grant or spend, 1 to 1000000. A grant of a durable item takes 1.
			std::int64_t Quantity;
		};

		/// Returned by POST /studios/{studio_id}/apps/{app_id}/items, PATCH /studios/{studio_id}/apps/{app_id}/items/{item_id}. Part of ItemsResponse.
		struct ItemResponse
		{
			/// AssetRef is the item's image; empty when none was set.
			std::optional<std::string> AssetRef;
			/// Consumable is whether the item has a balance the game spends. It never changes.
			std::optional<bool> Consumable;
			/// ConsumeAccess is who may spend the item: the game client, or only the game server. Only a consumable item can be client.
			std::optional<std::string> ConsumeAccess;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> DisplayName;
			/// GrantAccess is who may grant the item: the game client, or only the game server.
			std::optional<std::string> GrantAccess;
			std::optional<std::string> Id;
			/// Kind is game_item for every item a studio defines.
			std::optional<std::string> Kind;
			/// Ref is the identifier the game grants and spends the item by. It never changes.
			std::optional<std::string> Ref;
			std::optional<std::string> UpdatedAt;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/items.
		struct ItemsResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::ItemResponse>> Items;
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

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/external-links, GET /studios/{studio_id}/external-links. Part of StudioProfileResponse.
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

		/// Part of ListStudioMemberResponse.
		struct StudioRoleSummary
		{
			std::optional<std::string> Color;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
		};

		/// Returned by GET /studios/{studio_id}/members.
		struct ListStudioMemberResponse
		{
			std::optional<std::string> AvatarFrame;
			std::optional<std::string> DisplayName;
			std::optional<bool> IsOwner;
			std::optional<std::string> JoinedAt;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::vector<::Haiven::RestTypes::StudioRoleSummary>> Roles;
			std::optional<std::string> UserId;
			std::optional<std::string> Username;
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

		/// Sent by PATCH /studios/{studio_id}/apps/{app_id}/media/order.
		struct MediaOrderUpdate
		{
			std::optional<std::int64_t> DisplayOrder;
			std::optional<std::string> Id;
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

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/community.
		struct OfficialCommunityRequest
		{
			std::optional<std::string> Name;
		};

		/// Returned by GET /notifications.
		struct OnLoadResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::Notification>> Notifications;
			std::optional<std::vector<::Haiven::RestTypes::Notification>> Unread;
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

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/requirements, POST /studios/{studio_id}/apps/{app_id}/requirements, PATCH /studios/{studio_id}/apps/{app_id}/requirements.
		struct PlatformRequirement
		{
			std::optional<std::string> AppId;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> Graphics;
			std::optional<std::string> Id;
			std::optional<std::string> Memory;
			std::optional<std::string> Notes;
			std::optional<std::string> OsCode;
			std::optional<std::string> OsDescription;
			std::optional<std::string> Processor;
			std::optional<std::string> ReqType;
			std::optional<std::string> Storage;
			std::optional<std::string> UpdatedAt;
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

		/// Returned by GET /studios/{studio_id}/referrals, GET /users/me/referrals.
		struct ReferralResponse
		{
			std::optional<std::string> Code;
		};

		/// Sent by POST /auth/logout, POST /auth/refresh.
		struct RefreshRequest
		{
			std::optional<std::string> RefreshToken;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/integrations.
		struct RegisterAppIntegrationRequest
		{
			std::optional<std::string> DisplayName;
			std::optional<std::string> Environment;
			std::optional<std::string> Id;
		};

		/// Returned by DELETE /users/me/friends/{relationship_id}.
		struct RemovedFriend
		{
			std::optional<std::string> FriendId;
		};

		/// Sent by POST /studios/{studio_id}/apps/{app_id}/media/parts.
		struct RenewAppMediaPartsRequest
		{
			std::optional<std::string> MediaId;
			std::optional<std::vector<std::int64_t>> PartNumbers;
			std::optional<std::string> UploadId;
		};

		/// Returned by POST /studios/{studio_id}/apps/{app_id}/media/parts.
		struct RenewAppMediaPartsResponse
		{
			/// PartURLs has one URL per requested part number, in the same order.
			std::optional<std::vector<std::string>> PartUrls;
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
			std::optional<bool> Accepted;
			std::optional<bool> Duplicate;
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

		/// Returned by POST /integrations/rewards/claims, POST /integrations/rewards/claims/{claim_id}/confirm, POST /users/me/rewards/claims.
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
			/// Statuses are the recognitions the player holds that games may see, such as founder. Empty, never null, when there are none. A status does not make an account eligible.
			std::optional<std::vector<::Haiven::RestTypes::PlayerStatus>> Statuses;
			/// SubscriptionValidTo is when the qualifying subscription ends; null when it has no end or there is none.
			std::optional<std::string> SubscriptionValidTo;
		};

		/// Returned by POST /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/rewards, PATCH /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/rewards/{reward_id}. Part of RewardsResponse.
		struct RewardResponse
		{
			/// Active is whether players can claim the reward now.
			std::optional<bool> Active;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> CreatedBy;
			std::optional<std::string> DisplayName;
			std::optional<std::string> Id;
			std::optional<std::string> IntegrationId;
			/// RewardRef is the identifier the game claims the reward with. It never changes.
			std::optional<std::string> RewardRef;
			std::optional<std::string> UpdatedAt;
			std::optional<std::string> UpdatedBy;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/rewards.
		struct RewardsResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::RewardResponse>> Rewards;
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

		/// Returned by POST /chat/communities/{community_id}/images/complete, POST /studios/{studio_id}/images/complete, POST /users/me/images/complete.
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

		/// Sent by POST /integrations/rewards/claims.
		struct ServerClaimRewardRequest
		{
			std::optional<std::string> ClaimId;
			std::optional<std::string> RewardRef;
			std::optional<std::string> Status;
			std::optional<std::string> UserId;
		};

		/// Part of ServerKeysResponse.
		struct ServerKeyResponse
		{
			std::optional<std::string> CreatedAt;
			std::optional<::Haiven::RestTypes::ActorResponse> CreatedBy;
			std::optional<std::string> Id;
			std::optional<std::string> IntegrationId;
			std::optional<std::string> Label;
			/// LastUsedAt is when the key last authenticated, to the minute; null if never.
			std::optional<std::string> LastUsedAt;
			/// Prefix is the key's first eight characters, to tell keys apart.
			std::optional<std::string> Prefix;
			std::optional<std::string> RevokedAt;
			std::optional<::Haiven::RestTypes::ActorResponse> RevokedBy;
		};

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/server-keys.
		struct ServerKeysResponse
		{
			std::optional<std::vector<::Haiven::RestTypes::ServerKeyResponse>> Keys;
		};

		/// Returned by GET /games/{game_id}/sessions.
		struct SessionList
		{
			/// Cursor fetches the next page; null on the last one.
			std::optional<std::string> Cursor;
			std::optional<std::vector<::Haiven::RestTypes::ListedSession>> Items;
		};

		/// Sent by PUT /studios/{studio_id}/apps/{app_id}/official-community.
		struct SetAppOfficialCommunityRequest
		{
			std::optional<std::string> CommunityId;
		};

		/// Sent by PUT /studios/{studio_id}/apps/{app_id}/review-key.
		struct SetAppReviewKeyRequest
		{
			std::optional<std::string> RedemptionKey;
			std::optional<std::string> RedemptionUrl;
		};

		/// Sent by PUT /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/redirect-uris.
		struct SetRedirectURIsRequest
		{
			/// RedirectURIs are exact URIs, at most 10: HTTPS, or HTTP to localhost or 127.0.0.1 for a game's loopback callback. An empty list removes them all.
			std::optional<std::vector<std::string>> RedirectUris;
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

		/// Sent by PUT /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/web-origins.
		struct SetWebOriginsRequest
		{
			/// WebOrigins are exact origins, at most 10: HTTPS with a host, or HTTP to localhost or 127.0.0.1 with an optional port. No userinfo, path, query, fragment, or wildcard. An empty list removes them all.
			std::optional<std::vector<std::string>> WebOrigins;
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

		/// Returned by GET /studios/{studio_id}/apps/{app_id}/header.
		struct StudioAppHeader
		{
			std::optional<std::string> HeroImageUrl;
			std::optional<std::string> Name;
			/// PublicID is the game's App ID, the number players and games use for it.
			std::optional<std::int64_t> PublicId;
			std::optional<double> Rating;
			std::optional<std::string> Status;
			std::optional<std::int64_t> TotalPlayers;
			std::optional<std::int64_t> TotalReviews;
			std::optional<std::string> UpdatedAt;
			std::optional<std::string> Version;
		};

		/// Returned by GET /studios/{studio_id}/apps.
		struct StudioAppResponse
		{
			std::optional<bool> AutoPublish;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> Id;
			std::optional<bool> IsEarlyAccess;
			std::optional<std::string> LongDescription;
			std::optional<std::string> Name;
			std::optional<std::int64_t> PublicId;
			std::optional<std::string> PublishedAt;
			std::optional<std::vector<std::string>> Publishers;
			std::optional<std::string> ReleaseDate;
			std::optional<std::string> ReleaseKind;
			std::optional<bool> SdkEnabled;
			std::optional<std::string> ShortDescription;
			std::optional<std::string> Status;
			std::optional<std::int64_t> SteamId;
			std::optional<std::string> TemplateId;
			std::optional<std::string> UpdatedAt;
		};

		/// Sent by POST /studios/{studio_id}/community.
		struct StudioCommunityRequest
		{
			std::optional<std::string> JoinPolicy;
			std::optional<std::string> Name;
			/// Visibility is required. JoinPolicy defaults to open for public and invite_only for private.
			std::string Visibility;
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

		/// Returned by GET /studios/{studio_id}.
		struct StudioResponse
		{
			std::optional<std::string> About;
			std::optional<std::string> BackgroundImageUrl;
			std::optional<std::string> CreatedAt;
			std::optional<std::string> Email;
			std::optional<std::string> Id;
			std::optional<std::string> Name;
			std::optional<std::string> OwnerUserId;
			std::optional<std::string> ProfileImageUrl;
			std::optional<std::string> Slug;
			std::optional<std::string> UpdatedAt;
			std::optional<std::string> WebsiteUrl;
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

		/// Part of SyncReport.
		struct SyncItem
		{
			std::optional<std::string> Kind;
			std::optional<std::string> Reason;
			std::optional<std::string> Ref;
		};

		/// Part of SyncResponse.
		struct SyncReport
		{
			std::optional<std::vector<::Haiven::RestTypes::SyncItem>> Created;
			std::optional<std::vector<::Haiven::RestTypes::SyncItem>> Dropped;
			std::optional<std::vector<::Haiven::RestTypes::SyncItem>> Kept;
			std::optional<std::vector<::Haiven::RestTypes::SyncItem>> Skipped;
		};

		struct SyncRequest
		{
			std::optional<std::string> ManifestDigest;
			std::optional<std::string> SdkRelease;
		};

		struct SyncResponse
		{
			std::optional<::Haiven::RestTypes::SyncReport> Report;
			std::optional<::Haiven::RestTypes::GeneratedSettings> Settings;
			std::optional<::Haiven::RestTypes::InstalledTemplate> Template;
		};

		struct TemplateAppReviewErrorResponse
		{
			std::optional<std::string> Code;
			std::optional<std::string> Message;
			std::optional<std::string> Reason;
			std::optional<std::string> RequestId;
			std::optional<std::int64_t> Status;
		};

		/// Part of TemplateList.
		struct TemplateSummary
		{
			std::optional<std::string> AppDefaultName;
			std::optional<std::string> DisplayName;
			std::optional<std::string> Engine;
			std::optional<std::string> Id;
			std::optional<std::string> InstalledAppId;
			std::optional<std::string> ManifestDigest;
		};

		/// Returned by GET /studios/{studio_id}/demo-templates.
		struct TemplateList
		{
			std::optional<std::string> SdkRelease;
			std::optional<std::vector<::Haiven::RestTypes::TemplateSummary>> Templates;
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

		/// Sent by PATCH /studios/{studio_id}/apps/{app_id}.
		struct UpdateAppRequest
		{
			/// AutoPublish takes the app live on its release day once it is approved. It needs a day release; leaving the day kind clears it.
			std::optional<bool> AutoPublish;
			std::optional<bool> IsEarlyAccess;
			std::optional<std::string> LongDescription;
			std::optional<std::string> Name;
			std::optional<std::vector<std::string>> Publishers;
			std::optional<std::string> ReleaseDate;
			/// ReleaseKind and ReleaseDate change together. tba and coming_soon carry no date; year and month are estimates and keep the first of their period, in UTC; day is the launch date. A date sent on its own is a day.
			std::optional<std::string> ReleaseKind;
			std::optional<std::string> ShortDescription;
			std::optional<std::int64_t> SteamId;
		};

		/// Returned by PATCH /studios/{studio_id}/apps/{app_id}.
		struct UpdateAppRow
		{
			std::optional<bool> AutoPublish;
			std::optional<bool> IsEarlyAccess;
			std::optional<std::string> LongDescription;
			std::optional<std::string> Name;
			std::optional<std::int64_t> PublicId;
			std::optional<std::vector<std::string>> Publishers;
			std::optional<std::string> ReleaseDate;
			std::optional<std::string> ReleaseKind;
			std::optional<std::string> ShortDescription;
			std::optional<std::string> Status;
			std::optional<std::int64_t> SteamId;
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

		/// Returned by PATCH /studios/{studio_id}/apps/{app_id}/external-links, PATCH /studios/{studio_id}/external-links.
		struct UpdateExternalLinkRow
		{
			std::optional<std::string> Id;
			std::optional<std::string> Label;
			std::optional<std::string> Link;
			std::optional<std::string> LinkType;
		};

		/// Sent by PATCH /studios/{studio_id}/apps/{app_id}/external-links, PATCH /studios/{studio_id}/external-links.
		struct UpdateExternalLinks
		{
			std::optional<std::string> Id;
			std::optional<std::string> Label;
			std::optional<std::string> Link;
			std::optional<std::string> Type;
		};

		/// Sent by PATCH /studios/{studio_id}/apps/{app_id}/items/{item_id}.
		struct UpdateItemRequest
		{
			std::optional<std::string> AssetRef;
			std::optional<std::string> ConsumeAccess;
			std::optional<std::string> DisplayName;
			std::optional<std::string> GrantAccess;
		};

		/// Sent by PATCH /games/{game_id}/sessions/{session_id}.
		struct UpdateRequest
		{
			std::optional<bool> Locked;
			std::optional<std::map<std::string, std::string>> Metadata;
			std::optional<std::string> Visibility;
		};

		/// Sent by PATCH /studios/{studio_id}/apps/{app_id}/integrations/{integration_id}/rewards/{reward_id}.
		struct UpdateRewardRequest
		{
			std::optional<bool> Active;
			std::optional<std::string> DisplayName;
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

		/// Sent by PATCH /studios/{studio_id}.
		struct UpdateStudioRequest
		{
			std::optional<std::string> About;
			std::optional<std::string> Email;
			std::optional<std::string> WebsiteUrl;
		};

		/// Returned by PATCH /studios/{studio_id}.
		struct UpdateStudioRow
		{
			std::optional<std::string> About;
			std::optional<std::string> Email;
			std::optional<std::string> Name;
		};

		/// Sent by PATCH /studios/{studio_id}/apps/{app_id}/requirements.
		struct UpdateSystemRequirementsRequest
		{
			std::optional<std::string> Graphics;
			std::optional<std::string> Id;
			std::optional<std::string> Memory;
			std::optional<std::string> Notes;
			std::optional<std::string> OsDescription;
			std::optional<std::string> Processor;
			std::optional<std::string> Storage;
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
