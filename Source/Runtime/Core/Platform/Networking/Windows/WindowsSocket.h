#pragma once

 #include "Core.h"

#ifdef GHOST_PLATFORM_WINDOWS
class CWindowsSocket : public ISocket
{
public:
	CWindowsSocket();
	CWindowsSocket(ESocketType socketType);
	~CWindowsSocket();

	EConnectionState Connect();
	EConnectionState Bind();
	EConnectionState Listen();
	ISocket* Accept();
	EConnectionState Send();
	EConnectionState Recieve();
};
#endif