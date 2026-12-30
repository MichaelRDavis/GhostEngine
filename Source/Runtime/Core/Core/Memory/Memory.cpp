#include "Memory.h"

void* CMemory::Malloc(uint64 size)
{
	return malloc(size);
}

void* CMemory::AlignedMalloc(uint64 size, uint64 alignment)
{
#ifdef GE_COMPILER_MSVC
	return _aligned_malloc(size, alignment);
#endif
}

void CMemory::Free(void* block)
{
	free(block);
}

void CMemory::AlignedFree(void* block)
{
#ifdef GE_COMPILER_MSVC
	_aligned_free(block);
#endif
}

void* CMemory::Memset(void* block, int32 value, uint64 size)
{
	return memset(block, value, size);
}

void* CMemory::Memcopy(void* destination, const void* block, uint64 size)
{
	return memcpy(destination, block, size);
}

void* CMemory::Memzero(void* block, uint64 size)
{
	return memset(block, 0, size);
}
