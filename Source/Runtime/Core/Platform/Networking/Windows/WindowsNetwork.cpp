#include "Platform/Networking/Interface/INetwork.h"
#include "WindowsSocket.h"

#ifdef GHOST_PLATFORM_WINDOWS
ISocket* INetwork::CreateSocket(ESocketType type)
{
   return new CWindowsSocket(type);
}
#endif