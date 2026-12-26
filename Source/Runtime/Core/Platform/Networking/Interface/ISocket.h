#pragma once

#include "Core.h"

enum class ESocketType
{
	None,
	TCP,
	UDP
};

enum class EConnectionState
{
	None,
	Connecting,
	Connected,
	Disconnecting,
	Disconnected,
	Problem
};

class ISocket
{
public:
	ISocket() {}
	ISocket(ESocketType socketType) : mSocketType(socketType) {}
	virtual ~ISocket() {}

	virtual EConnectionState Connect() { return EConnectionState::None; }
	virtual EConnectionState Bind() { return EConnectionState::None; }
	virtual EConnectionState Listen() { return EConnectionState::None; }
	virtual ISocket* Accept() { return nullptr; }
	virtual EConnectionState Send() { return EConnectionState::None; }
	virtual EConnectionState Recieve() { return EConnectionState::None; }

protected:
	ESocketType mSocketType = ESocketType::None;
};