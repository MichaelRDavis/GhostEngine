#pragma once

#include "Engine.h"

class ENGINE_API ISystem
{
public:
	ISystem();
	virtual ~ISystem();

	virtual void Init();
	virtual void Update(F32 deltaTime);
	virtual void Destroy();
};