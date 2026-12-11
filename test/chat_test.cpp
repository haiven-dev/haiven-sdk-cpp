// Does the engine-free chat core keep a send across a lost socket?
//
// HaivenChatCore.h is the C++ counterpart of the .NET core's HaivenChat, and like
// the session core it carries no engine types, so the whole of it is under an
// ordinary compiler here. What this pins: a send survives a closed socket under
// the same client message id, a reply maps to its state, a refusal is final, and
// the request body escapes what it carries. Then the chat.channel.active mark
// that Attach writes once and a later socket gets only when marked again, typing
// with isTyping true, and the session chat filter (HaivenSessionChatCore.h), with the
// same cases as the .NET SessionChatChannelFilter's.
#include "Contracts/HaivenRestTypes.h"
#include "HaivenChatCore.h"
#include "HaivenSessionChatCore.h"
#include <iostream>
#include <string>
#include <vector>

namespace
{
	std::vector<std::string> Failures;

	void Check(const char* What, bool Condition)
	{
		if (!Condition) Failures.emplace_back(What);
	}

	Haiven::FServerFrame Reply(const std::string& RequestId, bool Success, std::optional<std::string> Error = std::nullopt)
	{
		return Haiven::FServerFrame{"chat.send", RequestId, Success, std::move(Error), Success, std::nullopt};
	}

	Haiven::FServerFrame AuthSuccess()
	{
		return Haiven::FServerFrame{"auth.success", std::string(""), true, std::nullopt, true, std::nullopt};
	}

	struct FWire
	{
		std::vector<Haiven::FClientFrame> Written;
		int Next = 0;
		std::string Prefix;
		Haiven::FSessionCore Session;

		explicit FWire(std::string InPrefix)
			: Prefix(std::move(InPrefix))
			, Session(
				  [this](const Haiven::FClientFrame& Frame) { Written.push_back(Frame); },
				  [] { return std::string("token"); },
				  [this] { return Prefix + std::to_string(++Next); })
		{
		}

		std::vector<Haiven::FClientFrame> Sends() const
		{
			std::vector<Haiven::FClientFrame> Out;
			for (const auto& Frame : Written)
				if (Frame.Type == "chat.send") Out.push_back(Frame);
			return Out;
		}
	};

	/** The payloads of the frames of one type a wire wrote, in order. */
	std::vector<std::string> Payloads(const FWire& Wire, const std::string& Type)
	{
		std::vector<std::string> Out;
		for (const auto& Frame : Wire.Written)
			if (Frame.Type == Type) Out.push_back(Frame.PayloadJson.value_or(""));
		return Out;
	}

	/** An authenticated session on a new wire, with Chat attached. */
	void Connect(Haiven::FChatCore& Chat, FWire& Wire)
	{
		Chat.Attach(Wire.Session);
		Wire.Session.Opened();
		Wire.Session.Receive(AuthSuccess(), "{}");
	}

	Haiven::FServerFrame Event(const std::string& Type)
	{
		Haiven::FServerFrame Frame;
		Frame.Type = Type;
		Frame.bHasPayload = true;
		return Frame;
	}

	void CheckActiveChannel()
	{
		Haiven::FChatCore Chat([] { return std::string("cm-a"); });
		Chat.SetActiveChannel("session-chat");
		Check("marking with no session keeps the mark", Chat.ActiveChannelId() == std::optional<std::string>("session-chat"));

		FWire First("a-");
		Connect(Chat, First);
		Check("attaching writes a mark no session has written, after auth",
			Payloads(First, "chat.channel.active") == std::vector<std::string>{"\"session-chat\""});
		Chat.SendTyping("session-chat");
		Check("typing reports isTyping true",
			Payloads(First, "chat.typing") == std::vector<std::string>{R"({"channelId":"session-chat","isTyping":true})"});

		First.Session.Closed(1006, "network");
		Chat.HandleClosed();
		FWire Second("b-");
		Connect(Chat, Second);
		Check("the next session is not marked on attach, because the server refuses it before the resume",
			Payloads(Second, "chat.channel.active").empty());
		Chat.SetActiveChannel("session-chat");
		Check("marking again, as after a resume, writes it on the new session",
			Payloads(Second, "chat.channel.active").size() == 1);
		Chat.SetActiveChannel("other");
		Check("marking another channel replaces the mark",
			Payloads(Second, "chat.channel.active").size() == 2 && Chat.ActiveChannelId() == std::optional<std::string>("other"));
		Chat.ClearActiveChannel("session-chat");
		Check("clearing a channel that is not open does nothing", Chat.ActiveChannelId() == std::optional<std::string>("other"));
		Chat.ClearActiveChannel("other");
		Check("clearing the open channel forgets the mark", !Chat.ActiveChannelId().has_value());

		bool bThrew = false;
		try
		{
			Chat.SetActiveChannel("");
		}
		catch (const std::invalid_argument&)
		{
			bThrew = true;
		}
		Check("an empty channel cannot be marked", bThrew);
	}

	void CheckSessionChat()
	{
		Haiven::FChatCore Chat([] { return std::string("cm-s"); });
		FWire Wire("s-");
		Connect(Chat, Wire);

		Haiven::RestTypes::CreateResponse Created;
		Created.ChatChannelId = "session-chat";
		Haiven::FSessionChatChannelFilter SessionChat(Chat, Created.ChatChannelId.value_or(""));
		std::vector<std::string> Messages, Updates, Deletes, Typing;
		SessionChat.OnMessage = [&](const Haiven::Contracts::V0::ChatMessage& Message) { Messages.push_back(Message.Content.value_or("")); };
		SessionChat.OnMessageUpdated = [&](const Haiven::Contracts::V0::ChatMessage& Message) { Updates.push_back(Message.Id); };
		SessionChat.OnMessageDeleted = [&](const Haiven::Contracts::V0::ChatMessage& Message) { Deletes.push_back(Message.Id); };
		SessionChat.OnTyping = [&](const Haiven::Contracts::V0::ChatTyping& Value) { Typing.push_back(Value.UserId.value_or("")); };
		Check("session chat takes its channel from the create reply", SessionChat.GetChannelId() == "session-chat");
		Check("session chat marks its channel open",
			Payloads(Wire, "chat.channel.active") == std::vector<std::string>{"\"session-chat\""});

		int Handed = 0;
		for (const std::string Channel : {"other", "session-chat"})
		{
			Handed += SessionChat.HandleEvent(Event("chat.message"),
				R"({"type":"chat.message","payload":{"id":"m-)" + Channel + R"(","channelId":")" + Channel + R"(","content":")" + Channel + R"("}})");
			Handed += SessionChat.HandleEvent(Event("chat.message.updated"),
				R"({"type":"chat.message.updated","payload":{"id":"m-)" + Channel + R"(","channelId":")" + Channel + R"("}})");
			Handed += SessionChat.HandleEvent(Event("chat.message.deleted"),
				R"({"type":"chat.message.deleted","payload":{"id":"m-)" + Channel + R"(","channelId":")" + Channel + R"("}})");
			Handed += SessionChat.HandleEvent(Event("chat.typing"),
				R"({"type":"chat.typing","payload":{"channelId":")" + Channel + R"(","userId":"u-)" + Channel + R"(","isTyping":true}})");
		}
		Handed += SessionChat.HandleEvent(Event("presence.updated"), R"({"type":"presence.updated","payload":{"channelId":"session-chat"}})");
		Handed += SessionChat.HandleEvent(Event("chat.message"), R"({"type":"chat.message","payload":{"channelId":7}})");
		Check("session chat hands the game only events from its admission channel",
			Handed == 4 && Messages == std::vector<std::string>{"session-chat"}
			&& Updates == std::vector<std::string>{"m-session-chat"} && Deletes == std::vector<std::string>{"m-session-chat"}
			&& Typing == std::vector<std::string>{"u-session-chat"});

		const auto& Sent = SessionChat.Send("hello session", std::string("m-session-chat"));
		Check("session chat sends on its admission channel",
			Sent.ChannelId == "session-chat" && Wire.Sends().size() == 1
			&& Wire.Sends()[0].PayloadJson->find(R"("channelId":"session-chat","parentMessageId":"m-session-chat")") != std::string::npos);
		SessionChat.SendTyping();
		Check("session chat types on its admission channel",
			Payloads(Wire, "chat.typing") == std::vector<std::string>{R"({"channelId":"session-chat","isTyping":true})"});

		SessionChat.Dispose();
		SessionChat.Dispose();
		Check("dispose stops marking the channel open", !Chat.ActiveChannelId().has_value() && SessionChat.IsDisposed());
		Check("a disposed filter hands the game nothing",
			!SessionChat.HandleEvent(Event("chat.message"), R"({"type":"chat.message","payload":{"id":"m-late","channelId":"session-chat"}})")
			&& Messages.size() == 1);
		bool bThrew = false;
		try
		{
			SessionChat.Send("after");
		}
		catch (const std::logic_error&)
		{
			bThrew = true;
		}
		Check("a disposed filter refuses sends", bThrew);

		bThrew = false;
		try
		{
			Haiven::RestTypes::JoinResponse Joined;
			Haiven::FSessionChatChannelFilter Refused(Chat, Joined.ChatChannelId.value_or(""));
		}
		catch (const std::invalid_argument&)
		{
			bThrew = true;
		}
		Check("an admission without a channel id is refused, and marks nothing", bThrew && !Chat.ActiveChannelId().has_value());

		{
			Haiven::FSessionChatChannelFilter Scoped(Chat, "scoped");
		}
		Check("destroying a filter stops marking its channel open", !Chat.ActiveChannelId().has_value());
	}

	bool Carries(const Haiven::FClientFrame& Frame, const std::string& ClientMessageId)
	{
		return Frame.PayloadJson.has_value()
			&& Frame.PayloadJson->find("\"clientMessageId\":\"" + ClientMessageId + "\"") != std::string::npos;
	}
}

int main()
{
	using Haiven::EOutgoingChatState;
	int Ids = 0;
	Haiven::FChatCore Chat([&Ids] { return "cm-" + std::to_string(++Ids); });
	int Changes = 0;
	Chat.OnOutgoingChanged = [&Changes](const Haiven::FOutgoingChatMessage&) { ++Changes; };

	const auto& Detached = Chat.Send("ch-1", "before any session");
	Check("a send with no session is kept, not thrown", Detached.State == EOutgoingChatState::Unconfirmed);

	FWire First("a-");
	Chat.Attach(First.Session);
	First.Session.Opened();
	First.Session.Receive(AuthSuccess(), "{}");
	Check("attaching resends the unconfirmed message after auth",
		First.Sends().size() == 1 && Carries(First.Sends()[0], "cm-1"));

	Chat.HandleReply(Reply(First.Sends()[0].RequestId, true), std::string("allowed"), std::string("m-1"));
	Check("an allowed reply accepts the message", Detached.State == EOutgoingChatState::Accepted && Detached.MessageId == "m-1");

	const auto& Held = Chat.Send("ch-1", "held");
	Chat.HandleReply(Reply(First.Sends()[1].RequestId, true), std::string("review_pending"), std::string("m-2"));
	Check("a review_pending reply holds the message", Held.State == EOutgoingChatState::Held);

	const auto& Lost = Chat.Send("ch-1", "reply lost");
	First.Session.Closed(1006, "network");
	Chat.HandleClosed();
	Check("a send unanswered at close is unconfirmed", Lost.State == EOutgoingChatState::Unconfirmed);
	Check("and a finished one is not touched", Detached.State == EOutgoingChatState::Accepted);

	FWire Second("b-");
	Chat.Attach(Second.Session);
	Second.Session.Opened();
	Second.Session.Receive(AuthSuccess(), "{}");
	Check("the next session resends only the unconfirmed message, under its id",
		Second.Sends().size() == 1 && Carries(Second.Sends()[0], Lost.ClientMessageId));
	Chat.HandleReply(Reply(Second.Sends()[0].RequestId, false, std::string("content_too_long")), std::nullopt, std::nullopt);
	Check("a refusal is final and keeps its code", Lost.State == EOutgoingChatState::Refused && Lost.Error == "content_too_long");
	Chat.HandleReply(Reply("not-ours", true), std::string("allowed"), std::nullopt);
	Check("a reply to another request is ignored", Lost.State == EOutgoingChatState::Refused);

	// chat.message.moderated: a later decision on a held message reaches only its author.
	const int ChangesBefore = Changes;
	Chat.HandleModerated(std::string("cm-2"), "m-2", "allowed");
	Check("a moderated allowed decision moves the held message to accepted, and says so",
		Held.State == EOutgoingChatState::Accepted && Held.ModerationState == "allowed" && Changes == ChangesBefore + 1);
	Chat.HandleModerated(std::nullopt, "m-2", "blocked");
	Check("a moderated blocked decision, matched by message id, removes the message",
		Held.State == EOutgoingChatState::Removed && Held.ModerationState == "blocked");
	Chat.HandleModerated(Lost.ClientMessageId, "m-x", "allowed");
	Chat.HandleModerated(std::string("not-ours"), "m-y", "allowed");
	Check("a moderated decision leaves a refused send refused, and one for an unknown message changes nothing",
		Lost.State == EOutgoingChatState::Refused && !Lost.MessageId.has_value() && Changes == ChangesBefore + 2);

	Check("an unknown moderation state is held, never visible",
		Haiven::FChatCore::StateFor(std::string("quarantined")) == EOutgoingChatState::Held
		&& Haiven::FChatCore::StateFor(std::string("blocked")) == EOutgoingChatState::Removed
		&& Haiven::FChatCore::StateFor(std::string("warned")) == EOutgoingChatState::Accepted);

	Haiven::FOutgoingChatMessage Tricky;
	Tricky.ClientMessageId = "id\"1";
	Tricky.ChannelId = "ch";
	Tricky.Content = "a \"quote\", a \\ and\na newline\x01";
	Tricky.ParentMessageId = "p-1";
	Check("the request body escapes what it carries",
		Haiven::FChatCore::SendPayloadJson(Tricky)
			== R"({"channelId":"ch","parentMessageId":"p-1","clientMessageId":"id\"1","content":"a \"quote\", a \\ and\na newline\u0001"})");

	Chat.Forget(Detached.ClientMessageId);
	Check("forgetting drops a message from the outbox", Chat.Outbox().size() == 2);
	Check("every state change was reported", Changes >= 8);

	CheckActiveChannel();
	CheckSessionChat();

	if (Failures.empty())
	{
		std::cout << "ok   C++ headless chat core" << std::endl;
		return 0;
	}
	for (const std::string& Failure : Failures) std::cout << "FAIL " << Failure << std::endl;
	return 1;
}
