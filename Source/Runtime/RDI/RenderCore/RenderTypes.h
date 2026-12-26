#pragma once

#include "RDICore.h"

struct SRenderViewport
{
	U32 viewportWidth;
	U32 viewportHeight;
	void* windowHandle;
};

struct SVertex
{
	SVector3 position;
	SVector3 color;
};