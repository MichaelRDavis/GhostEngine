#pragma once

#include "Core.h"

#ifdef GE_PLATFORM_WINDOWS
int WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
	CEngineLoop engineLoop;
	engineLoop.Initialize();
	engineLoop.Run();

	return 0;
}
#elif GE_PLATFORM_MACOS
int main()
{
	CEngineLoop engineLoop;
	engineLoop.Initialize();
	engineLoop.Run();

	return 0;
}
#elif GE_PLATFORM_LINUX
int main()
{
	CEngineLoop engineLoop;
	engineLoop.Initialize();
	engineLoop.Run();

	return 0;
}
#endif