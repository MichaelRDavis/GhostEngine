#pragma once

#include "CoreHeader.h"

struct FAppInfo
{
	const char* AppTitle;
	int32 Width;
	int32 Height;
};

class CORE_API IPlatform
{
public:
	IPlatform();
	~IPlatform();

	void Initialize(const FAppInfo InAppInfo);
	void Run();
	void Exit();

	GE_FORCEINLINE SDL_Window* GetWindow() const
	{
		return Window;
	}

	GE_FORCEINLINE bool HasQuit() const
	{
		return bHasQuit;
	}

private:
	SDL_Window* Window;
	bool bHasQuit;
};