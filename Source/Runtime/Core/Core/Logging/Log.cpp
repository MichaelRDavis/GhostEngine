#include "Log.h"

static const char* verbosityStrings[7] = 
{
	"Fatal: ",
	"Error: ",
	"Warning: ",
	"Display: ",
	"Log: ",
	"Verbose: ",
	"VeryVerbose: "
};

void CLog::Initialize()
{

}

void CLog::Destroy()
{

}

void CLog::LogMessage(ELogVerbosity verbosity, const char* message, ...)
{
	char outMessage[32000];
	memset(outMessage, 0, sizeof(outMessage));

#ifdef GE_COMPILER_MSVC
	va_list argPtr;
#elif GE_COMPILER_CLANG
	__builtin_va_list argPtr;
#endif
	va_start(argPtr, message);
	vsnprintf(outMessage, 32000, message, argPtr);
	va_end(argPtr);

	char messageBuffer[32000];
	sprintf(messageBuffer, "%s%s\n", verbosityStrings[verbosity], outMessage);

	switch (verbosity)
	{
	case Fatal:
		LogMessageToConsole(verbosity, messageBuffer);
		break;
	case Error:
		LogMessageToConsole(verbosity, messageBuffer);
		LogMessageToIDE(messageBuffer);
		break;
	case Warning:
		LogMessageToConsole(verbosity, messageBuffer);
		LogMessageToIDE(messageBuffer);
		break;
	case Display:
		LogMessageToConsole(verbosity, messageBuffer);
		LogMessageToIDE(messageBuffer);
		break;
	case Log:
		LogMessageToIDE(messageBuffer);
		break;
	case Verbose:
		break;
	case VeryVerbose:
		break;
	default:
		break;
	}
}

void CLog::LogMessageToConsole(ELogVerbosity verbosity, const char* message)
{
#ifdef GE_PLATFORM_WINDOWS
	uint8 verbosityColors[7] =
	{
		64, 4, 6, 8, 8, 8, 8
	};

	HANDLE outputHandle = GetStdHandle(STD_OUTPUT_HANDLE);
	if (outputHandle != nullptr && outputHandle != INVALID_HANDLE_VALUE)
	{
		SetConsoleTextAttribute(outputHandle, verbosityColors[verbosity]);

		DWORD bytesWritten = 0;
		WriteConsoleA(outputHandle, message, strlen(message), &bytesWritten, nullptr);
	}
#elif GE_PLATFORM_LINUX
	const char* verbosityColors[7] = 
	{
		"0;41", "1;31", "1;33", "1;30", "1;30", "1;30", "1;30"
	};

	printf("\033[%sm%s]\033[0m", verbosityColors[verbosity], message);
#endif
}

void CLog::LogMessageToIDE(const char* message)
{
#ifdef GE_COMPILER_MSVC
	OutputDebugStringA(message);
#endif
}