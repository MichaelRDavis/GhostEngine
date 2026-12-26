#pragma once

#include "Core.h"

class ISocket;

class CORE_API INetwork
{
public:
	static ISocket* CreateSocket(ESocketType type);
};