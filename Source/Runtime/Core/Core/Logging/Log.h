#pragma once

#include "Core.h"

enum ELogVerbosity
{
	Fatal,
	Error,
	Warning,
	Display,
	Log,
	Verbose,
	VeryVerbose
};

class CLog
{
public:
	static void Initialize();

	static void Destroy();

	static void LogMessage(ELogVerbosity verbosity, const char* message, ...);

private:
	static void LogMessageToConsole(ELogVerbosity verbosity, const char* message);

	static void LogMessageToIDE(const char* message);
};

#ifdef GE_COMPILER_MSVC
	#define GE_LOG(verbosity, message, ...) CLog::LogMessage(verbosity, message, __VA_ARGS__)
#elif GE_COMPILER_CLANG
	#define GE_LOG(verbosity, message, ...) CLog::LogMessage(verbosity, message, ##__VA_ARGS__)
#endif