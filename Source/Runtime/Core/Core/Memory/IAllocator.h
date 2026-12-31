#pragma once

#include "Core.h"
#include "MemoryTags.h"

class IAllocator
{
public:
	IAllocator() {}
	virtual ~IAllocator() {}

	virtual void* Allocate(uint64 size, uint64 alignment = 0, EMemoryTag tag = MEMTAG_None)
	{
		return nullptr;
	}

	virtual void Free(void* block, EMemoryTag tag = MEMTAG_None) {}
};