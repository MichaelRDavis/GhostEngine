#include "Platform/GenericInterface/IPlatform.h"

#ifdef GE_PLATFORM_WINDOWS
IApplication* IPlatform::g_application = nullptr;

void IPlatform::Initialize()
{
#ifdef GE_BUILD_DEBUG
	AllocConsole();
#endif
}

void IPlatform::MakeWindow(const FWindowDefinition& definition)
{
	
}

void IPlatform::ConsoleWriteLine(const char* message)
{
	HANDLE outputHandle = GetStdHandle(STD_OUTPUT_HANDLE);
	if (outputHandle != nullptr && outputHandle != INVALID_HANDLE_VALUE)
	{
		DWORD bytesWritten = 0;
		WriteConsoleA(outputHandle, message, strlen(message), &bytesWritten, nullptr);
	}
}
#endif