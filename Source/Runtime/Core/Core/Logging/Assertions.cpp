#include "Assertions.h"

bool AssertionFailed(const char* file, int32 line, const char* expression)
{
	GE_LOG(Error, "Assertion Failed! %s(%d): '%s'", file, line, expression);

#ifdef GE_COMPILER_MSVC
	if (expression)
	{
		if (IsDebuggerPresent())
		{
			__debugbreak();
		}
	}
#elif GE_COMPILER_CLANG
	if (expression)
	{
		debugBreak();
	}
#endif

	return true;
}