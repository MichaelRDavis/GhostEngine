#pragma once

#include "Platform/PlatformDefines.h"
#include "Platform/PlatformIncludes.h"
#include "Platform/StdIncludes.h"

#ifdef GE_EXPORT_CORE
	#define CORE_API GE_DLL_EXPORT
#else
	#define CORE_API GE_DLL_IMPORT
#endif

#include "Platform/GenericInterface/IWindow.h"
#include "Platform/GenericInterface/IApplication.h"
#include "Platform/GenericInterface/IPlatform.h"
#include "Platform/GenericInterface/ITimer.h"

#include "Core/Logging/Log.h"
#include "Core/Logging/Assertions.h"
#include "Core/Memory/Memory.h"
#include "Core/Memory/MemoryTracer.h"
#include "Core/Memory/CStdAllocator.h"

#include "Core/ObjectModel/Object.h"

#include "Engine/EngineLoop/EngineLoop.h"