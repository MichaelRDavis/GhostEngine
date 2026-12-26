#include "WindowsSocket.h"

#ifdef GHOST_PLATFORM_WINDOWS
CWindowsSocket::CWindowsSocket()
	: ISocket()
{

}

CWindowsSocket::CWindowsSocket(ESocketType socketType)
	: ISocket(socketType)
{

}

CWindowsSocket::~CWindowsSocket()
{

}

EConnectionState CWindowsSocket::Connect()
{
	return EConnectionState::None;
}

EConnectionState CWindowsSocket::Bind()
{
	return EConnectionState::None;
}

EConnectionState CWindowsSocket::Listen()
{
	return EConnectionState::None;
}

ISocket* CWindowsSocket::Accept()
{
	return nullptr;
}

EConnectionState CWindowsSocket::Send()
{
	return EConnectionState::None;
}

EConnectionState CWindowsSocket::Recieve()
{
	return EConnectionState::None;
}
#endif