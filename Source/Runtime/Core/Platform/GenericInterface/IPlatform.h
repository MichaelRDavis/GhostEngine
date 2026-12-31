#pragma once

#include "Core.h"

struct FWindowDefinition;
class IApplication;

class IPlatform
{
public:
	static void Initialize();

	static void Run();

	static void Destroy();

	static void MakeWindow(const FWindowDefinition& definition);

	static void ConsoleWriteLine(const char* message);

	static void Sleep(uint64 milliseconds);

	GE_FORCEINLINE static IApplication* GetApplication()
	{
		return g_application;
	}

private:
	static IApplication* g_application;
};