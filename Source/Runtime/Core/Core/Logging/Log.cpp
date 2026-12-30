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
		IPlatform::ConsoleWriteLine(messageBuffer);
		break;
	case Error:
		IPlatform::ConsoleWriteLine(messageBuffer);
		break;
	case Warning:
		IPlatform::ConsoleWriteLine(messageBuffer);
		break;
	case Display:
		IPlatform::ConsoleWriteLine(messageBuffer);
		break;
	case Log:
		break;
	case Verbose:
		break;
	case VeryVerbose:
		break;
	default:
		break;
	}
}