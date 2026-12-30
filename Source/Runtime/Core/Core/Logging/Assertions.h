#pragma once

#include "Core.h"

bool AssertionFailed(const char* file, int32 line, const char* expression);

#ifdef GE_BUILD_DEBUG
	#define GE_ASSERT(x) (void)((!!(x)) || (AssertionFailed(__FILE__, __LINE__, #x)))
	#define GE_CHECK(x) ((x) ? true : (AssertionFailed(__FILE__, __LINE__, #x), false))
#else
	#define GE_ASSERT(x)
	#define GE_CHECK(x)
#endif