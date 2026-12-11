// Generated from the published Haiven contract schemas. Do not edit by hand.
//
// The nullability of a presence discriminant is deliberate and is NOT derived
// from `required`.

#pragma once

#include <optional>
#include <string>
#include <vector>

namespace Haiven::Contracts::V0
{
	/// The input a client hands to the embedded policy evaluator for one piece of content.
	struct ContentSafetyInput
	{
		/// Kind of content being assessed, such as chat-message.
		std::string SignalType;

		/// Reference to the content's subject, as type:identifier.
		std::string SubjectRef;

		/// Fused severity of the local evidence for this content.
		std::optional<std::string> FusedSeverity;

		/// Confidence in the fused severity, from 0 to 1.
		double FusedConfidence;

		/// Fusion summary the policy bundle's rules match against, as level names and engine-name lists.
		std::string PolicyRuntimeSummary;
	};

}
