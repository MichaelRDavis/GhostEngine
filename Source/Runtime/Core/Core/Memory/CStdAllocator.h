#pragma once

#include "IAllocator.h"

class CCStdAllocator : public IAllocator
{
public:
	CCStdAllocator();
	~CCStdAllocator();

	virtual void* Allocate(uint64 size, uint64 alignment = 0, EMemoryTag tag = MEMTAG_None) override;

	virtual void Free(void* block, EMemoryTag tag = MEMTAG_None) override;
};