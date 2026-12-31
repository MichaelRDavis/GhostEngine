#pragma once

#include "Core.h"

class ITimer
{
public:
	static void StartTimer();

	static void StopTimer();

	static float64 GetDeltaTime();
};