#pragma once

#include "Core.h"

class IApplication;

struct FWindowDefinition
{
	const char* title;
	int32 xPosition;
	int32 yPosition;
	int32 width;
	int32 height;
};

class IWindow
{
public:
	IWindow(IApplication* owningApplication) {}
	virtual ~IWindow() {}

	virtual void Initialize(const FWindowDefinition& definition) {}
	virtual void Destroy() {}

	GE_FORCEINLINE virtual void* GetHandle() const
	{
		return nullptr;
	}
};