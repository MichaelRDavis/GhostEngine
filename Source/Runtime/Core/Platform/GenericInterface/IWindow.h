#pragma once

#include "Core.h"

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
	IWindow() {}
	virtual ~IWindow() {}

	virtual void Initialize(const FWindowDefinition& definition) {}
	virtual void Destroy() {}
};