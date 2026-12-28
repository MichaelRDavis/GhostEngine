#include "IPlatform.h"

IPlatform::IPlatform()
{
	Window = nullptr;
	bHasQuit = false;
}

IPlatform::~IPlatform()
{
	Exit();
}

void IPlatform::Initialize(const FAppInfo InAppInfo)
{
	uint32 SubsystemFlags = SDL_INIT_VIDEO;
	if (!SDL_Init(SubsystemFlags))
	{
		printf("SDL initializatino failed! SDL Error: %s", SDL_GetError());
		return;
	}

	uint32 WindowFlags = SDL_WINDOW_VULKAN;
	Window = SDL_CreateWindow(InAppInfo.AppTitle, InAppInfo.Width, InAppInfo.Height, WindowFlags);
	if (Window == nullptr)
	{
		printf("SDL window creation failed! SDL Error: %s", SDL_GetError());
		return;
	}

	SDL_ShowWindow(Window);
}

void IPlatform::Run()
{
	SDL_Event Event;
	while (SDL_PollEvent(&Event))
	{
		switch (Event.type)
		{
		case SDL_EVENT_QUIT:
			Exit();
			break;
		default:
			break;
		}
	}
}

void IPlatform::Exit()
{
	bHasQuit = true;

	if (Window != nullptr)
	{
		SDL_DestroyWindow(Window);
	}

	SDL_Quit();
}