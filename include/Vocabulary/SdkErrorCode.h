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

class SdkErrorCode {
 public:
	SdkErrorCode() = default;
	explicit SdkErrorCode(std::string value) : value_(std::move(value)) {}

	static const SdkErrorCode kConfigMissingIntegrationId;
	static const SdkErrorCode kConfigInvalidBaseUrl;
	static const SdkErrorCode kConfigEnvironmentUnknown;
	static const SdkErrorCode kEnvironmentNotAvailable;
	static const SdkErrorCode kRedirectUriLocalhost;
	static const SdkErrorCode kRedirectPortInUse;
	static const SdkErrorCode kLoginCancelled;
	static const SdkErrorCode kLoginTimeout;
	static const SdkErrorCode kCallbackNotDelivered;
	static const SdkErrorCode kStateMismatch;
	static const SdkErrorCode kInvalidCredential;
	static const SdkErrorCode kRealtimeOpenedBeforeConnect;
	static const SdkErrorCode kMainThreadRequired;
	static const SdkErrorCode kTransportUnreachable;
	/// The SDK cannot identify the game because its environment ID is missing or invalid.
	static const SdkErrorCode kConfigInvalidEnvironmentId;

	const std::string& value() const noexcept { return value_; }

	// Whether this binding was compiled knowing the value. Never a parse gate.
	bool recognised() const noexcept { return registered().count(value_) != 0; }

	static const std::unordered_set<std::string>& registered();

	friend bool operator==(const SdkErrorCode& a, const SdkErrorCode& b) noexcept {
		return a.value_ == b.value_;
	}

	friend bool operator!=(const SdkErrorCode& a, const SdkErrorCode& b) noexcept {
		return !(a == b);
	}

 private:
	std::string value_;
};

inline const SdkErrorCode SdkErrorCode::kConfigMissingIntegrationId{"config_missing_integration_id"};
inline const SdkErrorCode SdkErrorCode::kConfigInvalidBaseUrl{"config_invalid_base_url"};
inline const SdkErrorCode SdkErrorCode::kConfigEnvironmentUnknown{"config_environment_unknown"};
inline const SdkErrorCode SdkErrorCode::kEnvironmentNotAvailable{"environment_not_available"};
inline const SdkErrorCode SdkErrorCode::kRedirectUriLocalhost{"redirect_uri_localhost"};
inline const SdkErrorCode SdkErrorCode::kRedirectPortInUse{"redirect_port_in_use"};
inline const SdkErrorCode SdkErrorCode::kLoginCancelled{"login_cancelled"};
inline const SdkErrorCode SdkErrorCode::kLoginTimeout{"login_timeout"};
inline const SdkErrorCode SdkErrorCode::kCallbackNotDelivered{"callback_not_delivered"};
inline const SdkErrorCode SdkErrorCode::kStateMismatch{"state_mismatch"};
inline const SdkErrorCode SdkErrorCode::kInvalidCredential{"invalid_credential"};
inline const SdkErrorCode SdkErrorCode::kRealtimeOpenedBeforeConnect{"realtime_opened_before_connect"};
inline const SdkErrorCode SdkErrorCode::kMainThreadRequired{"main_thread_required"};
inline const SdkErrorCode SdkErrorCode::kTransportUnreachable{"transport_unreachable"};
/// The SDK cannot identify the game because its environment ID is missing or invalid.
inline const SdkErrorCode SdkErrorCode::kConfigInvalidEnvironmentId{"config_invalid_environment_id"};

inline const std::unordered_set<std::string>& SdkErrorCode::registered() {
	static const std::unordered_set<std::string> values = {
		"config_missing_integration_id",
		"config_invalid_base_url",
		"config_environment_unknown",
		"environment_not_available",
		"redirect_uri_localhost",
		"redirect_port_in_use",
		"login_cancelled",
		"login_timeout",
		"callback_not_delivered",
		"state_mismatch",
		"invalid_credential",
		"realtime_opened_before_connect",
		"main_thread_required",
		"transport_unreachable",
		"config_invalid_environment_id",
	};
	return values;
}

}  // namespace haiven::wire
