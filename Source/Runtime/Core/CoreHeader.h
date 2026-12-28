#pragma once

typedef __int32 int32;
typedef unsigned __int32 uint32;

#define GE_FORCEINLINE __forceinline

#ifdef GE_EXPORT_CORE
	#define CORE_API __declspec(dllexport)
#else
	#define CORE_API __declspec(dllimport)
#endif

#include <cstdio>

#include <SDL3/SDL.h>