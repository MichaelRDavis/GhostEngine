#pragma once

#ifdef _WIN64
#include <windows.h>
int WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
	AllocConsole();

	while (true)
	{

	}

	return 0;
}
#endif