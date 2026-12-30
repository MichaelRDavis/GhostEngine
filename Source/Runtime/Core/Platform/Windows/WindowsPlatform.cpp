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
#endif