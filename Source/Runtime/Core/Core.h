#pragma once

#include "Platform/PlatformDefines.h"
#include "Platform/PlatformIncludes.h"

#ifdef GE_EXPORT_CORE
	#define CORE_API GE_DLL_EXPORT
#else
	#define CORE_API GE_DLL_IMPORT
#endif

#include "Platform/GenericInterface/IWindow.h"
#include "Platform/GenericInterface/IApplication.h"
#include "Platform/GenericInterface/IPlatform.h"

#include "Core/ObjectModel/Object.h"

#include "Engine/EngineLoop/EngineLoop.h"