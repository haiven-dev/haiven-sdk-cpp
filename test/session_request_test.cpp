// `FRealtimeClient::Request` / `FSessionCore::Request`: a realtime request that
// completes once it is answered, as `FRestClient::Send` does for REST.
#include "HaivenClient.h"

#include <functional>
#include <iostream>
#include <optional>
#include <string>
#include <vector>

namespace
{
	std::vector<std::string> Failures;

	void Check(const char* What, bool Condition)
	{
		if (!Condition) Failures.emplace_back(What);
	}

	class FFakeSocket final : public Haiven::IWebSocketTransport
	{
	public:
		void Connect(const std::string&, Haiven::FWebSocketEvents InEvents) override { Events.push_back(std::move(InEvents)); }
		void Send(const std::string& Text) override
		{
			Sent.push_back(Text);
			// A transport that delivers from inside a write, as the core allows.
			if (OnSend) OnSend(Text);
		}
		void Close(int, const std::string&) override {}

		std::vector<Haiven::FWebSocketEvents> Events;
		std::vector<std::string> Sent;
		std::function<void(const std::string&)> OnSend;
	};

	struct FHarness
	{
		FFakeSocket Socket;
		int Ids = 0;
		Haiven::FRealtimeClient Client;

		FHarness()
			: Client(Socket, Options(), [] { return std::string("bearer"); }, [this] { return "rq-" + std::to_string(++Ids); })
		{
			std::string Error;
			Client.Connect(Error);
		}

		static Haiven::FClientOptions Options()
		{
			Haiven::FClientOptions Result;
			Result.RealtimeUrl = "wss://realtime.haiven.gg/v0";
			return Result;
		}

		void Open()
		{
			Socket.Events.back().OnOpen();
			Serve(R"({"type":"auth.success","requestId":"","success":true})");
		}

		void Serve(const std::string& Text) { Socket.Events.back().OnText(Text); }
	};

	void Accepted()
	{
		FHarness H;
		H.Open();
		std::optional<Haiven::FRequestResult> Listed;
		const std::string Id =
			H.Client.Request("notifications.list", std::nullopt, [&](const Haiven::FRequestResult& Result) { Listed = Result; });
		Check("the request is sent at once on a ready session",
			H.Socket.Sent.back() == R"({"type":"notifications.list","requestId":")" + Id + R"("})");
		H.Serve(R"({"type":"notifications.list","requestId":"someone-else","success":true,"payload":[]})");
		Check("another request's reply does not complete it", !Listed.has_value());

		const std::string Reply = R"({"type":"notifications.list","requestId":")" + Id + R"(","success":true,"payload":[]})";
		H.Serve(Reply);
		Check("the reply completes it as accepted", Listed && Listed->Outcome == Haiven::ERequestOutcome::Accepted);
		Check("with the reply and its text", Listed && Listed->Reply && Listed->Reply->bHasPayload && Listed->RawJson == Reply);
		Check("with its type and id", Listed && Listed->Type == "notifications.list" && Listed->RequestId == Id);
		Check("and no error", Listed && !Listed->Error.has_value());

		int Completions = 0;
		H.Client.Request(Haiven::Ws::TransportPing(), [&](const Haiven::FRequestResult&) { ++Completions; });
		const std::string PingId = std::to_string(H.Ids);
		H.Serve(R"({"type":"pong","requestId":"rq-)" + PingId + R"(","success":true})");
		H.Serve(R"({"type":"pong","requestId":"rq-)" + PingId + R"(","success":true})");
		Check("a built request completes once, however many replies arrive", Completions == 1);
	}

	void QueuedUntilReady()
	{
		FHarness H;
		std::optional<Haiven::FRequestResult> Pinged;
		const std::string Id = H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result) { Pinged = Result; });
		Check("nothing is written before the socket opens", H.Socket.Sent.empty());
		H.Open();
		Check("the queued request follows the handshake", H.Socket.Sent.size() == 2);
		H.Serve(R"({"type":"pong","requestId":")" + Id + R"(","success":true})");
		Check("pong completes ping", Pinged && Pinged->Outcome == Haiven::ERequestOutcome::Accepted);
	}

	void Refused()
	{
		FHarness H;
		H.Open();
		std::optional<Haiven::FRequestResult> Sent;
		const std::string Id = H.Client.Request(
			"chat.send", std::string(R"({"channelId":"c1","content":"hi"})"), [&](const Haiven::FRequestResult& Result) { Sent = Result; });
		H.Serve(R"({"type":"chat.send","requestId":")" + Id + R"(","success":false,"error":"not_channel_member"})");
		Check("a refusal completes as refused", Sent && Sent->Outcome == Haiven::ERequestOutcome::Refused);
		Check("with the code on the ws surface",
			Sent && Sent->Error && Sent->Error->Code == "not_channel_member" && Sent->Error->Surface == haiven::wire::Surface::Ws);
		Check("recognised, with guidance", Sent && Sent->Error && Sent->Error->bRecognised && !Sent->Error->Guidance.next_step.empty());
		Check("and the reply", Sent && Sent->Reply && Sent->Reply->Success == false);

		std::optional<Haiven::FRequestResult> Later;
		const std::string LaterId =
			H.Client.Request("notifications.list", std::nullopt, [&](const Haiven::FRequestResult& Result) { Later = Result; });
		H.Serve(R"({"type":"notifications.list","requestId":")" + LaterId + R"(","success":false,"error":"minted_later"})");
		Check("a code minted later is kept, unrecognised",
			Later && Later->Error && Later->Error->Code == "minted_later" && !Later->Error->bRecognised);
	}

	void FollowsTheResend()
	{
		FHarness H;
		H.Open();
		std::optional<Haiven::FRequestResult> Listed;
		const std::string Id =
			H.Client.Request("notifications.list", std::nullopt, [&](const Haiven::FRequestResult& Result) { Listed = Result; });
		H.Serve(R"({"type":"auth.expired","requestId":")" + Id + R"(","success":false,"error":"expired_token"})");
		Check("a correlated expiry does not complete the request", !Listed.has_value());
		const std::string Reauth = "rq-" + std::to_string(H.Ids);
		H.Serve(R"({"type":"auth.success","requestId":")" + Reauth + R"(","success":true})");
		Check("the refused request is resent under its id",
			H.Socket.Sent.back() == R"({"type":"notifications.list","requestId":")" + Id + R"("})");
		H.Serve(R"({"type":"notifications.list","requestId":")" + Id + R"(","success":true,"payload":[]})");
		Check("the resent request's reply completes it", Listed && Listed->Outcome == Haiven::ERequestOutcome::Accepted);
	}

	void Closed()
	{
		FHarness H;
		H.Open();
		std::vector<Haiven::FRequestResult> Results;
		H.Client.Request("notifications.list", std::nullopt, [&](const Haiven::FRequestResult& Result) { Results.push_back(Result); });
		H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result) { Results.push_back(Result); });
		H.Socket.Events.back().OnClosed(1008, "credential_revoked");
		Check("a close completes every waiting request", Results.size() == 2);
		for (const Haiven::FRequestResult& Result : Results)
		{
			Check("as closed, with how", Result.Outcome == Haiven::ERequestOutcome::Closed
				&& Result.CloseKind == Haiven::ECloseKind::CredentialRevoked && !Result.RequestId.empty());
		}

		const std::size_t Before = H.Socket.Sent.size();
		std::optional<Haiven::FRequestResult> Late;
		const std::string Id = H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result) { Late = Result; });
		Check("a closed session completes at once", Late && Late->Outcome == Haiven::ERequestOutcome::Closed && Id.empty());
		Check("and sends nothing", H.Socket.Sent.size() == Before);
	}

	void Reconnected()
	{
		FHarness H;
		H.Open();
		std::optional<Haiven::FRequestResult> Waiting;
		H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result) { Waiting = Result; });
		std::string Error;
		H.Client.Connect(Error);
		Check("connecting again completes what the old session was waiting on",
			Waiting && Waiting->Outcome == Haiven::ERequestOutcome::Closed);
	}

	void RetryOnReconnect()
	{
		FHarness H;
		H.Open();
		std::optional<Haiven::FRequestResult> First;
		std::optional<Haiven::FRequestResult> Retry;
		std::string RetryId;
		H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result)
		{
			First = Result;
			if (Result.Outcome != Haiven::ERequestOutcome::Closed) return;
			RetryId = H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Again) { Retry = Again; });
		});
		const std::size_t Before = H.Socket.Sent.size();
		std::string Error;
		H.Client.Connect(Error);
		Check("the old session's request completes as closed", First && First->Outcome == Haiven::ERequestOutcome::Closed);
		Check("a retry from that completion is queued on the new session", !RetryId.empty() && H.Socket.Sent.size() == Before);
		H.Open();
		Check("and goes out after the new handshake",
			H.Socket.Sent.size() == Before + 2 && H.Socket.Sent.back() == R"({"type":"ping","requestId":")" + RetryId + R"("})");
		H.Serve(R"({"type":"pong","requestId":")" + RetryId + R"(","success":true})");
		Check("and its reply completes it", Retry && Retry->Outcome == Haiven::ERequestOutcome::Accepted);
	}

	void ConnectInsideCompletion()
	{
		FHarness H;
		H.Open();
		bool bReconnected = false;
		int Replies = 0;
		const std::string Id = H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result)
		{
			if (Result.Outcome != Haiven::ERequestOutcome::Accepted) return;
			std::string Error;
			bReconnected = H.Client.Connect(Error);
		});
		H.Client.Session().OnReply = [&](const Haiven::FServerFrame&, const std::string&) { ++Replies; };
		H.Serve(R"({"type":"pong","requestId":")" + Id + R"(","success":true})");
		Check("a completion can connect again from inside the reply", bReconnected && H.Socket.Events.size() == 2);
		Check("the new session is the client's", H.Client.Session().GetState() == Haiven::ESessionState::Pending);
		Check("the old session's reply handler still ran", Replies == 1);
	}

	void HookClosesOnTheReply()
	{
		FHarness H;
		H.Open();
		std::optional<Haiven::FRequestResult> Listed;
		const std::string Id =
			H.Client.Request("notifications.list", std::nullopt, [&](const Haiven::FRequestResult& Result) { Listed = Result; });
		H.Client.Session().OnReply = [&](const Haiven::FServerFrame&, const std::string&) { H.Client.Close(1000, "bye"); };
		H.Serve(R"({"type":"notifications.list","requestId":")" + Id + R"(","success":true,"payload":[]})");
		Check("an OnReply hook that closes on the reply leaves it accepted",
			Listed && Listed->Outcome == Haiven::ERequestOutcome::Accepted && !H.Client.IsConnected());

		FHarness R;
		R.Open();
		std::optional<Haiven::FRequestResult> Sent;
		const std::string SentId = R.Client.Request(
			"chat.send", std::string(R"({"channelId":"c1","content":"hi"})"), [&](const Haiven::FRequestResult& Result) { Sent = Result; });
		R.Client.Session().OnError = [&](const Haiven::FError&) { R.Client.Close(1000, "bye"); };
		R.Serve(R"({"type":"chat.send","requestId":")" + SentId + R"(","success":false,"error":"not_channel_member"})");
		Check("an OnError hook that closes on a refusal leaves it refused",
			Sent && Sent->Outcome == Haiven::ERequestOutcome::Refused && Sent->Error && Sent->Error->Code == "not_channel_member");
	}

	void Unsent()
	{
		FHarness H;
		H.Open();
		bool bReported = false;
		H.Client.OnUnsendableFrame = [&](const Haiven::FClientFrame&) { bReported = true; };
		const std::size_t Before = H.Socket.Sent.size();
		std::optional<Haiven::FRequestResult> Result;
		const std::string Id =
			H.Client.Request("chat.send", std::string("{"), [&](const Haiven::FRequestResult& Value) { Result = Value; });
		Check("a payload that is not JSON completes as unsent", Result && Result->Outcome == Haiven::ERequestOutcome::Unsent && Id.empty());
		Check("is reported, and sends nothing", bReported && H.Socket.Sent.size() == Before);
	}
}

namespace
{
	int WritesOf(const std::vector<std::string>& Sent, const std::string& RequestId)
	{
		const std::string Marker = R"("requestId":")" + RequestId + R"(")";
		int Count = 0;
		for (const std::string& Text : Sent)
		{
			if (Text.find(Marker) != std::string::npos) ++Count;
		}
		return Count;
	}

	void Abandoned()
	{
		FHarness H;
		bool bCompleted = false;
		const std::string Queued =
			H.Client.Request("notifications.list", std::nullopt, [&](const Haiven::FRequestResult&) { bCompleted = true; });
		H.Client.Abandon(Queued);
		H.Open();
		Check("an abandoned queued request is never written", WritesOf(H.Socket.Sent, Queued) == 0);

		const std::string Refused = H.Client.Send("notifications.list");
		Check("a request on a ready session is written", WritesOf(H.Socket.Sent, Refused) == 1);
		H.Client.Abandon(Refused);
		H.Serve(R"({"type":"auth.expired","requestId":")" + Refused + R"(","success":false,"error":"expired_token"})");
		H.Serve(R"({"type":"auth.success","requestId":"rq-)" + std::to_string(H.Ids) + R"(","success":true})");
		Check("an abandoned written request is not resent after a correlated expiry", WritesOf(H.Socket.Sent, Refused) == 1);

		const std::string Dropped = H.Client.Send("notifications.list");
		const std::string Kept = H.Client.Send("notifications.list");
		H.Client.Abandon(Dropped);
		H.Serve(R"({"type":"auth.expired.dropped","requestId":"","success":false,"error":"expired_token","payload":{"count":2,"requestIds":[],"truncated":true}})");
		Check("an abandoned written request is not resent after a truncated report", WritesOf(H.Socket.Sent, Dropped) == 1);
		Check("the request still waiting is resent", WritesOf(H.Socket.Sent, Kept) == 2);
		Check("abandoning drops the waiter without completing it", !bCompleted);
		H.Socket.Events.back().OnClosed(1000, "");
		Check("and a later close does not complete it either", !bCompleted);
	}

	/// Serves a pong for `RequestId` from inside the first write of it.
	void ReplyInsideWrite(FHarness& H, const std::string& RequestId)
	{
		H.Socket.OnSend = [&H, RequestId, bServed = false](const std::string& Text) mutable
		{
			if (bServed || Text.find(R"("requestId":")" + RequestId + R"(")") == std::string::npos) return;
			bServed = true;
			H.Serve(R"({"type":"pong","requestId":")" + RequestId + R"(","success":true})");
		};
	}

	void AbandonedInsideAnEarlierWrite()
	{
		FHarness H;
		std::string Later;
		bool bLaterCompleted = false;
		const std::string First = H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result)
		{
			if (Result.Outcome == Haiven::ERequestOutcome::Accepted) H.Client.Abandon(Later);
		});
		Later = H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult&) { bLaterCompleted = true; });
		ReplyInsideWrite(H, First);
		H.Open();
		Check("a queued request abandoned by an earlier reply's completion is not written",
			WritesOf(H.Socket.Sent, First) == 1 && WritesOf(H.Socket.Sent, Later) == 0);
		Check("and its waiter is dropped without completing", !bLaterCompleted);

		// The same during recovery: a truncated loss report resends both.
		FHarness R;
		R.Open();
		std::string Kept;
		std::string Dropped;
		const std::string Resent = R.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result)
		{
			if (Result.Outcome == Haiven::ERequestOutcome::Accepted) R.Client.Abandon(Dropped);
		});
		Dropped = R.Client.Request("ping", std::nullopt, [](const Haiven::FRequestResult&) {});
		Kept = R.Client.Send("ping");
		ReplyInsideWrite(R, Resent);
		R.Serve(R"({"type":"auth.expired.dropped","requestId":"","success":false,"error":"expired_token","payload":{"count":3,"requestIds":[],"truncated":true}})");
		Check("a resent request abandoned by an earlier resend's completion is not written again",
			WritesOf(R.Socket.Sent, Resent) == 2 && WritesOf(R.Socket.Sent, Dropped) == 1);
		Check("while the rest are resent", WritesOf(R.Socket.Sent, Kept) == 2);
	}

	void ReconnectedInsideAnEarlierWrite()
	{
		FHarness H;
		std::optional<Haiven::FRequestResult> Later;
		const std::string First = H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result)
		{
			if (Result.Outcome != Haiven::ERequestOutcome::Accepted) return;
			std::string Error;
			H.Client.Connect(Error);
		});
		const std::string LaterId =
			H.Client.Request("ping", std::nullopt, [&](const Haiven::FRequestResult& Result) { Later = Result; });
		ReplyInsideWrite(H, First);
		H.Open();
		Check("a completion connects again from inside the queued write", H.Socket.Events.size() == 2);
		Check("the replaced session's next queued request completes as closed",
			Later && Later->Outcome == Haiven::ERequestOutcome::Closed);
		Check("and is never written on the new connection", WritesOf(H.Socket.Sent, LaterId) == 0);
		const std::size_t Before = H.Socket.Sent.size();
		H.Socket.Events.back().OnOpen();
		Check("whose first frame is its own auth",
			H.Socket.Sent.size() == Before + 1 && H.Socket.Sent.back().find(R"("type":"auth")") != std::string::npos);
	}
}

int main()
{
	Abandoned();
	Accepted();
	QueuedUntilReady();
	Refused();
	FollowsTheResend();
	Closed();
	Reconnected();
	RetryOnReconnect();
	ConnectInsideCompletion();
	HookClosesOnTheReply();
	Unsent();
	AbandonedInsideAnEarlierWrite();
	ReconnectedInsideAnEarlierWrite();

	if (!Failures.empty())
	{
		for (const std::string& Failure : Failures) std::cerr << "FAIL: " << Failure << "\n";
		return 1;
	}
	std::cout << "ok   C++ realtime requests\n";
	return 0;
}
