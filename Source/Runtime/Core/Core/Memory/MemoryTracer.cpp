#include "MemoryTracer.h"

FMemoryStats CMemoryTracer::m_memoryStats;

void CMemoryTracer::Initialize()
{
	
}

void CMemoryTracer::Shutdown()
{

}

void CMemoryTracer::TraceMemory(uint64 size, EMemoryTag tag)
{
	if (tag == MEMTAG_None)
	{
		GE_LOG(Warning, "Memory allocated using MEMTAG_None.");
	}

	m_memoryStats.totalMemoryAllocated += size;
	m_memoryStats.taggedMemoryAllocations[tag] += size;
}

void CMemoryTracer::UntraceMemory(uint64 size, EMemoryTag tag)
{
	if (tag == MEMTAG_None)
	{
		GE_LOG(Warning, "Memory freed using MEMTAG_None.");
	}

	m_memoryStats.totalMemoryAllocated -= size;
	m_memoryStats.taggedMemoryAllocations[tag] -= size;
}

char* CMemoryTracer::GetMemoryUsage()
{
	return nullptr;
}
