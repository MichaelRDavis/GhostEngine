#include "Platform/GenericInterface/IPlatform.h"
#include "MacOSApplication.h"

#ifdef GE_PLATFORM_MACOS
IApplication* IPlatform::g_application = nullptr;

void IPlatform::Initialize()
{
	g_application = new CMacOSApplication();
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
	printf("%s", message);
}
#endif