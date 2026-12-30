#pragma once

#include "Core.h"

class CMemory
{
public:
	static void* Malloc(uint64 size);

	static void* AlignedMalloc(uint64 size, uint64 alignment);

	static void Free(void* block);

	static void AlignedFree(void* block);

	static void* Memset(void* block, int32 value, uint64 size);

	static void* Memcopy(void* destination, const void* block, uint64 size);

	static void* Memzero(void* block, uint64 size);
};