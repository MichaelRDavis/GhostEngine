#include "Platform/GenericInterface/IPlatform.h"

#ifdef GE_PLATFORM_LINUX
IApplication* IPlatform::g_application = nullptr;

void IPlatform::Initialize()
{
	
}

void IPlatform::MakeWindow(const FWindowDefinition& definition)
{

}
#endif