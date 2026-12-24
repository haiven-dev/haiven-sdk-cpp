#pragma once

#include "Contracts/HaivenContractsJson.h"
#include "HaivenChatCore.h"

#include <functional>
#include <optional>
#include <stdexcept>
#include <string>
#include <utility>

namespace Haiven
{
	/**
	 * A session-scoped view of FChatCore: the C++ counterpart of the .NET core's
	 * SessionChatChannelFilter, with the same rules.
	 *
	 * A P2P session has an automatic global chat by default. The game service
	 * returns its id as `chatChannelId` in the create
	 * and join replies (RestTypes::CreateResponse, RestTypes::JoinResponse), and
	 * host and guests get the same id. The host defines further global chats
	 * with DeclareChatRequest Kind "global" and Key. The 201 body and
	 * RestTypes::Roster::GlobalChats carry the key. session.chat.declared carries
	 * kind and the current members, and key when the chat is global. Players can also declare
	 * member chats that only the listed members read (RestTypes::MemberChat,
	 * session.chat.declared, RestTypes::Roster::MemberChats). A filter takes the
	 * `chatChannelId` of any of these. The filter
	 * sends on its channel and hands the game only that channel's chat.message,
	 * chat.message.updated, chat.message.deleted and chat.typing events. It marks
	 * the channel open with chat.channel.active, because the server delivers
	 * chat.typing only to the users who have the channel open.
	 *
	 * The chat must outlive the filter. Attach the chat to the session the create
	 * or join went through, and again to the one after every reconnect: the server
	 * refuses session-channel requests from any other socket with
	 * not_channel_member. Like the chat, it is not thread-safe.
	 */
	class FSessionChatChannelFilter
	{
	public:
		/**
		 * Filters Chat to ChannelId, the chatChannelId of the session's automatic
		 * chat, a game-defined global chat, or a member chat, and marks that
		 * channel open.
		 *
		 * @throws std::invalid_argument when ChannelId is empty, which is what a
		 * reply from a game service without session chat gives.
		 */
		FSessionChatChannelFilter(FChatCore& InChat, std::string InChannelId)
			: Chat(InChat)
			, ChannelId(std::move(InChannelId))
		{
			if (ChannelId.empty()) throw std::invalid_argument("haiven: the session chatChannelId is required");
			Chat.SetActiveChannel(ChannelId);
		}

		~FSessionChatChannelFilter() { Dispose(); }

		FSessionChatChannelFilter(const FSessionChatChannelFilter&) = delete;
		FSessionChatChannelFilter& operator=(const FSessionChatChannelFilter&) = delete;

		/** chat.message on this session's channel. */
		std::function<void(const Haiven::Contracts::V0::ChatMessage&)> OnMessage;
		/** chat.message.updated on this session's channel. */
		std::function<void(const Haiven::Contracts::V0::ChatMessage&)> OnMessageUpdated;
		/** chat.message.deleted on this session's channel. */
		std::function<void(const Haiven::Contracts::V0::ChatMessage&)> OnMessageDeleted;
		/** chat.typing on this session's channel. */
		std::function<void(const Haiven::Contracts::V0::ChatTyping&)> OnTyping;

		/** The channel returned by the session admission. */
		const std::string& GetChannelId() const { return ChannelId; }

		/** Whether Dispose ran. */
		bool IsDisposed() const { return bDisposed; }

		/**
		 * Forward each event of the attached session here (FSessionCore::OnEvent).
		 * Returns true when the frame was one of this channel's chat events and
		 * went to its handler; every other frame, a payload that does not match
		 * its contract, and every frame after Dispose are dropped.
		 */
		bool HandleEvent(const FServerFrame& Frame, const std::string& Json)
		{
			if (bDisposed) return false;
			if (Frame.Type == "chat.typing")
			{
				Haiven::Contracts::V0::ChatTyping Typing;
				if (!ReadPayload(Json, Typing) || Typing.ChannelId != ChannelId) return false;
				if (OnTyping) OnTyping(Typing);
				return true;
			}
			const std::function<void(const Haiven::Contracts::V0::ChatMessage&)>* Handler = nullptr;
			if (Frame.Type == "chat.message") Handler = &OnMessage;
			else if (Frame.Type == "chat.message.updated") Handler = &OnMessageUpdated;
			else if (Frame.Type == "chat.message.deleted") Handler = &OnMessageDeleted;
			if (Handler == nullptr) return false;
			Haiven::Contracts::V0::ChatMessage Message;
			if (!ReadPayload(Json, Message) || Message.ChannelId != ChannelId) return false;
			if (*Handler) (*Handler)(Message);
			return true;
		}

		/**
		 * Sends a message to this session's channel.
		 *
		 * @throws std::logic_error after Dispose.
		 */
		const FOutgoingChatMessage& Send(std::string Content, std::optional<std::string> ParentMessageId = std::nullopt)
		{
			ThrowIfDisposed();
			return Chat.Send(ChannelId, std::move(Content), std::move(ParentMessageId));
		}

		/**
		 * Sends typing state to this session's channel.
		 *
		 * @throws std::logic_error after Dispose.
		 */
		void SendTyping()
		{
			ThrowIfDisposed();
			Chat.SendTyping(ChannelId);
		}

		/**
		 * Stops handing events to the game and stops marking the channel open on
		 * later sessions. The destructor calls it. A new session means a new
		 * admission and a new filter.
		 */
		void Dispose()
		{
			if (bDisposed) return;
			bDisposed = true;
			Chat.ClearActiveChannel(ChannelId);
		}

		/**
		 * Reads the payload of an event frame's text as T (Haiven::Contracts::V0::ChatMessage or
		 * Haiven::Contracts::V0::ChatTyping). False when it is missing or does not match the contract.
		 */
		template <typename T>
		static bool ReadPayload(const std::string& Json, T& Out)
		{
			FJson Frame;
			std::string Error;
			if (!FJson::Parse(Json, Frame, Error)) return false;
			const FJson* Payload = Frame.Find("payload");
			return Payload != nullptr && ContractsJson::Read(*Payload, Out, Error);
		}

	private:
		void ThrowIfDisposed() const
		{
			if (bDisposed) throw std::logic_error("haiven: the session chat filter is disposed");
		}

		FChatCore& Chat;
		const std::string ChannelId;
		bool bDisposed = false;
	};
}
