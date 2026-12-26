#pragma once

#include "Core.h"

class CORE_API IModule
{
public:
	IModule() {}
	virtual ~IModule() {}

	virtual void StartupModule() {}
	virtual void ShutdownMoudle() {}
};