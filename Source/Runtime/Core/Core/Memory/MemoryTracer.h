#pragma once

#include "Core.h"
#include "MemoryTags.h"

struct FMemoryStats
{
	uint64 totalMemoryAllocated;
	uint64 taggedMemoryAllocations[MEMTAG_MAX];
};

class CMemoryTracer
{
public:
	static void Initialize();

	static void Shutdown();

	static void TraceMemory(uint64 size, EMemoryTag tag = MEMTAG_None);

	static void UntraceMemory(uint64 size, EMemoryTag tag = MEMTAG_None);

	static char* GetMemoryUsage();

private:
	static FMemoryStats m_memoryStats;
};