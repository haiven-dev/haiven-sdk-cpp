// What to do about an error: the public guidance API over the generated table.
//
// Every error the SDK hands a host carries its code and a guidance record: a
// stable id, the next step, the docs path and the kind of action that resolves
// it. Guidance is looked up by surface and code, never by message, from the
// table compiled into this build (`Vocabulary/Guidance.h`), because a shipped
// game cannot fetch one. A code minted after this build keeps its value and
// gets the `unknown-code` guidance, so there is always a next step to show.
//
// The ids are stable and safe to branch on. The next step and the docs URL are
// prose for a developer and free to change; never branch on them.
#pragma once

#include "HaivenJson.h"
#include "Vocabulary/Guidance.h"

#include <array>
#include <cstddef>
#include <string>
#include <string_view>
#include <utility>

namespace haiven::wire {

/// Where an error was observed. The guidance table is keyed by surface and code.
enum class Surface {
	/// A REST error envelope's `code`.
	Rest,
	/// A REST failure with no error envelope, keyed by its HTTP status.
	HttpStatus,
	/// The `error` of a WebSocket reply or notice.
	Ws,
	/// A WebSocket close the server gave a reason for, as `<close code>:<reason>`.
	WsClose,
	/// A failure the SDK detects itself, with a code from SdkErrorCode.
	Sdk,
};

/// The kind of step that resolves an error.
enum class Action {
	FixConfig,
	SignInAgain,
	Retry,
	Report,
	Wait,
};

/// What to do about one error. `id` is stable; the rest is wording.
struct ErrorGuidance {
	std::string_view id;
	std::string_view next_step;
	/// The docs path and anchor; DocsUrl prefixes the environment's docs origin.
	std::string_view docs_path;
	Action action = Action::Report;
};

/// The table's name for a surface: `rest`, `http-status`, `ws`, `ws-close` or `sdk`.
inline constexpr std::string_view SurfaceName(Surface surface) {
	switch (surface) {
		case Surface::Rest:
			return "rest";
		case Surface::HttpStatus:
			return "http-status";
		case Surface::Ws:
			return "ws";
		case Surface::WsClose:
			return "ws-close";
		case Surface::Sdk:
			return "sdk";
	}
	return "sdk";
}

/// The table's name for an action, such as `fix-config` or `sign-in-again`.
inline constexpr std::string_view ActionName(Action action) {
	switch (action) {
		case Action::FixConfig:
			return "fix-config";
		case Action::SignInAgain:
			return "sign-in-again";
		case Action::Retry:
			return "retry";
		case Action::Report:
			return "report";
		case Action::Wait:
			return "wait";
	}
	return "report";
}

namespace guidance_detail {

inline constexpr bool ParseAction(std::string_view name, Action& out) {
	for (Action action : {Action::FixConfig, Action::SignInAgain, Action::Retry, Action::Report, Action::Wait}) {
		if (ActionName(action) == name) {
			out = action;
			return true;
		}
	}
	return false;
}

inline constexpr std::size_t kRecordCount = sizeof(guidance_data::kRecords) / sizeof(guidance_data::kRecords[0]);

inline constexpr std::array<ErrorGuidance, kRecordCount> BuildTable() {
	std::array<ErrorGuidance, kRecordCount> table{};
	for (std::size_t index = 0; index < kRecordCount; ++index) {
		const guidance_data::Record& record = guidance_data::kRecords[index];
		Action action = Action::Report;
		ParseAction(record.action, action);
		table[index] = ErrorGuidance{record.id, record.next_step, record.docs, action};
	}
	return table;
}

inline constexpr bool EveryActionKnown() {
	for (const guidance_data::Record& record : guidance_data::kRecords) {
		Action action = Action::Report;
		if (!ParseAction(record.action, action)) return false;
	}
	return true;
}

inline constexpr std::size_t FallbackIndex() {
	for (std::size_t index = 0; index < kRecordCount; ++index) {
		if (guidance_data::kRecords[index].id == guidance_data::kFallback) return index;
	}
	return kRecordCount;
}

// A table with an action this header cannot name, or without its fallback,
// fails here rather than at the first error a player meets.
static_assert(EveryActionKnown(), "every guidance record's action must be an Action");
static_assert(FallbackIndex() < kRecordCount, "the guidance table must carry its fallback record");

inline constexpr std::array<ErrorGuidance, kRecordCount> kTable = BuildTable();

inline const guidance_data::Environment* FindEnvironment(std::string_view id) {
	for (const guidance_data::Environment& environment : guidance_data::kEnvironments) {
		if (environment.id == id) return &environment;
	}
	return nullptr;
}

}  // namespace guidance_detail

/// The guidance for `code` observed on `surface`: the mapping for its `reason`,
/// then the one for the code, then `unknown-code`. Never fails, and never
/// changes the code it was given.
inline const ErrorGuidance& GuidanceFor(Surface surface, std::string_view code, std::string_view reason = {}) {
	const std::string_view id = guidance_data::LookupId(SurfaceName(surface), code, reason);
	for (const ErrorGuidance& guidance : guidance_detail::kTable) {
		if (guidance.id == id) return guidance;
	}
	return guidance_detail::kTable[guidance_detail::FallbackIndex()];
}

/// Whether this build's table maps `code` on `surface` to its own guidance
/// rather than the `unknown-code` fallback.
inline bool IsRecognised(Surface surface, std::string_view code) {
	return guidance_data::LookupId(SurfaceName(surface), code) != guidance_data::kFallback;
}

/// The absolute docs URL for `guidance` in `environment`'s docs. An environment
/// this build does not know, or one that is not available, uses the default
/// environment's docs, so the URL is always absolute.
inline std::string DocsUrl(const ErrorGuidance& guidance, std::string_view environment = {}) {
	const guidance_data::Environment* selected = guidance_detail::FindEnvironment(environment);
	if (selected == nullptr || !selected->available || selected->docs_origin.empty()) {
		selected = guidance_detail::FindEnvironment(guidance_data::kDefaultEnvironment);
	}
	std::string url = selected == nullptr ? std::string() : std::string(selected->docs_origin);
	url += guidance.docs_path;
	return url;
}

/// The `ws-close` code for a close: `<close code>:<reason>`, such as `1008:unauthorized`.
inline std::string CloseCode(int code, std::string_view reason) {
	std::string value = std::to_string(code);
	value += ':';
	value += reason;
	return value;
}

}  // namespace haiven::wire

namespace Haiven
{
	/// One error the SDK hands to the host: its code, unchanged, and what to do about it.
	struct FError
	{
		haiven::wire::Surface Surface = haiven::wire::Surface::Sdk;
		/// The code as observed: a REST or WebSocket code, `<close code>:<reason>`
		/// for a close, or the HTTP status for a REST failure with no envelope.
		std::string Code;
		/// Whether this build's guidance table knows the code.
		bool bRecognised = false;
		/// The HTTP status for a REST failure, the close code for a close; 0 otherwise.
		int Status = 0;
		/// Prose for a human, free to change. Never branch on it.
		std::string Message;
		/// The additive `reason` a refusal carried, such as `redirect_not_allowed`.
		std::string Reason;
		haiven::wire::ErrorGuidance Guidance;
	};

	/// An error with the guidance its surface, code and reason map to.
	inline FError MakeError(
		haiven::wire::Surface Surface, std::string Code, std::string Message = {}, std::string Reason = {}, int Status = 0)
	{
		FError Error;
		Error.Surface = Surface;
		Error.Guidance = haiven::wire::GuidanceFor(Surface, Code, Reason);
		Error.bRecognised = haiven::wire::IsRecognised(Surface, Code);
		Error.Code = std::move(Code);
		Error.Status = Status;
		Error.Message = std::move(Message);
		Error.Reason = std::move(Reason);
		return Error;
	}

	/// A WebSocket close the server gave a reason for, on the `ws-close` surface.
	inline FError ErrorFromClose(int Code, const std::string& Reason)
	{
		return MakeError(haiven::wire::Surface::WsClose, haiven::wire::CloseCode(Code, Reason),
			"The realtime socket closed with " + std::to_string(Code) + ".", Reason, Code);
	}

	/// Whether a close is one the server gave a reason for, rather than a normal
	/// close (1000, 1001) or one the client records locally (1005, 1006, which
	/// never cross the wire). Only these carry `ws-close` guidance.
	inline bool IsErrorClose(int Code, const std::string& Reason)
	{
		return !Reason.empty() && Code != 1000 && Code != 1001 && Code != 1005 && Code != 1006;
	}

	/// The error for a failed REST response. A body with the error envelope
	/// `{code, message, reason?}` is keyed by its code on the `rest` surface; any
	/// other body by the HTTP status on `http-status`. Status 0 means no response
	/// arrived, which is `transport_unreachable`. `FRestClient::Send`'s own
	/// refusals (no unexpired bearer, an insecure base URL) also complete with
	/// status 0 unless the host passes `OnRefused`, which delivers each with its
	/// SDK code instead; read only a transport's completions here.
	inline FError ErrorFromHttpResponse(int Status, const std::string& Body, const std::string& TransportError = {})
	{
		if (Status == 0)
		{
			return MakeError(haiven::wire::Surface::Sdk, "transport_unreachable",
				TransportError.empty() ? std::string("No response arrived from Haiven.") : TransportError);
		}
		FJson Envelope;
		std::string ParseError;
		if (FJson::Parse(Body, Envelope, ParseError) && Envelope.IsObject())
		{
			const FJson* Code = Envelope.Find("code");
			if (Code != nullptr && Code->IsString() && !Code->String.empty())
			{
				const FJson* Message = Envelope.Find("message");
				const FJson* Reason = Envelope.Find("reason");
				return MakeError(haiven::wire::Surface::Rest, Code->String,
					Message != nullptr && Message->IsString() ? Message->String : std::string(),
					Reason != nullptr && Reason->IsString() ? Reason->String : std::string(), Status);
			}
		}
		return MakeError(haiven::wire::Surface::HttpStatus, std::to_string(Status),
			"Haiven answered HTTP " + std::to_string(Status) + ".", {}, Status);
	}

	/// The one-line log form: `haiven[<code>]: <message> | next: <next step> | <docs URL>`.
	inline std::string DescribeError(const FError& Error, std::string_view Environment = {})
	{
		std::string Line = "haiven[" + Error.Code + "]: " + Error.Message + " | next: ";
		Line += Error.Guidance.next_step;
		Line += " | ";
		Line += haiven::wire::DocsUrl(Error.Guidance, Environment);
		return Line;
	}
}
