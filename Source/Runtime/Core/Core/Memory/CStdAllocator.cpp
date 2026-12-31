#include "CStdAllocator.h"
#include "MemoryTracer.h"

CCStdAllocator::CCStdAllocator()
{
	
}

CCStdAllocator::~CCStdAllocator()
{

}

void* CCStdAllocator::Allocate(uint64 size, uint64 alignment, EMemoryTag tag)
{
	CMemoryTracer::TraceMemory(size, tag);
	return CMemory::Malloc(size);
}

void CCStdAllocator::Free(void* block, EMemoryTag tag)
{
	CMemoryTracer::UntraceMemory(sizeof(block), tag);
	CMemory::Free(block);
}