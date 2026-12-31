#include "Platform/GenericInterface/ITimer.h"

#ifdef GE_PLATFORM_WINDOWS
static float64 clockFrequency;
static LARGE_INTEGER startTime;

void ITimer::StartTimer()
{
	LARGE_INTEGER frequency;
	QueryPerformanceCounter(&frequency);
	clockFrequency = 1.0f / (float64)frequency.QuadPart;
	QueryPerformanceCounter(&startTime);
}

void ITimer::StopTimer()
{
	
}

float64 ITimer::GetDeltaTime()
{
	LARGE_INTEGER currentTime;
	QueryPerformanceCounter(&currentTime);
	return (float64)currentTime.QuadPart * clockFrequency;
}
#endif