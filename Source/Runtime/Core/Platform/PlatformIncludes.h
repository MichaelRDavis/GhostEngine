#pragma once

#ifdef GE_PLATFORM_WINDOWS
	#include <windows.h>
#elif GE_PLATFORM_MACOS
	
#elif GE_PLATFORM_LINUX
	#include <xcb/xcb.h>
	#include <x11/keysym.h>
	#include <x11/XKBlib.h>
	#include <x11/Xlib.h>
	#include <x11/Xlib-xcb.h>
	#include <sys/time.h>
#endif