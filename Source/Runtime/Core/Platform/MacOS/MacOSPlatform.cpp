#include "Platform/GenericInterface/IPlatform.h"

#ifdef GE_PLATFORM_MACOS
IApplication* IPlatform::g_application = nullptr;

void IPlatform::Initialize()
{
	
}

void IPlatform::Run()
{

}

void IPlatform::Destroy()
{	

}

void IPlatform::MakeWindow(const FWindowDefinition& definition)
{

}

void IPlatform::ConsoleWriteLine(const char* message)
{
	printf("%s", message);
}
#endif