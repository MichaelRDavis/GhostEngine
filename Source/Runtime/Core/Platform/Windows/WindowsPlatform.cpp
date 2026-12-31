#include "Platform/GenericInterface/IPlatform.h"

#ifdef GE_PLATFORM_WINDOWS
#include "WindowsApplication.h"

IApplication* IPlatform::g_application = nullptr;

void IPlatform::Initialize()
{
#ifdef GE_BUILD_DEBUG
	AllocConsole();
#endif

	g_application = new CWindowsApplication();
	g_application->Initialize();
}

void IPlatform::Run()
{
	g_application->Run();
}

void IPlatform::Destroy()
{
	if (g_application != nullptr)
	{
		g_application->Destroy();
		delete g_application;
		g_application = nullptr;
	}
}

void IPlatform::MakeWindow(const FWindowDefinition& definition)
{
	g_application->InitializeWindow(definition);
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

void IPlatform::Sleep(uint64 milliseconds)
{
	::Sleep(milliseconds);
}
#endif