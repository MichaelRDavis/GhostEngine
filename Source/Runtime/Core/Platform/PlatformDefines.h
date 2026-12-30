#pragma once

#ifdef _MSC_VER
	#define GE_COMPILER_MSVC
#elif defined(__clang__)
	#define GE_COMPILER_CLANG
#else 
	#error "Compiler not supported!"
#endif

#ifdef _WIN32
	#ifdef _WIN64
		#define GE_PLATFORM_WINDOWS
	#else
		#error "Windows x86 (32-bit) builds are not supported!"
#endif
#elif defined(__APPLE__) || defined(__MACH__)
#include <TargetConditionals.h>
	#if TARGET_IPHONE_SIMULATOR == 1
		#error "IOS simulator builds are not supported!"
	#elif TARGET_OS_IPHONE == 1
		#error "IOS builds are not supported!"
	#elif TARGET_OS_MAC == 1
		#define GE_PLATFORM_MACOS
	#else
		#error "Unknown Apple platform!"
#endif
#elif defined(__ANDROID__)
	#error "Android builds are not supported!"
#elif defined(__linux__)
	#define GE_PLATFORM_LINUX
#else
	#error "Unknown platform!"
#endif

#ifdef GE_COMPILER_MSVC
	typedef __int8 int8;
	typedef __int16 int16;
	typedef __int32 int32;
	typedef __int64 int64;
	typedef unsigned __int8 uint8;
	typedef unsigned __int16 uint16;
	typedef unsigned __int32 uint32;
	typedef unsigned __int64 uint64;
	typedef float float32;
	typedef double float64;

	#define GE_INLINE __inline
	#define GE_FORCEINLINE __forceinline 
	#define GE_NOINLINE __declspec(noinline)
	#define GE_DLL_EXPORT __declspec(dllexport)
	#define GE_DLL_IMPORT __declspec(dllimport)
#elif GE_COMPILER_CLANG
	typedef char int8;
	typedef short int16;
	typedef int int32;
	typedef long long int int64;
	typedef unsigned char uint8;
	typedef unsigned short uint16;
	typedef unsigned int uint32;
	typedef unsigned long long int uint64;
	typedef float float32;
	typedef double float64;

	#define GE_INLINE inline 
	#define GE_FORCEINLINE __attribute__((always_inline))
	#define GE_NOINLINE __attribute__((noinline))
	#define GE_DLL_EXPORT __attribute__((visibility(default)))
	#define GE_DLL_IMPORT __attribute__((visibility(hidden)))
#endif