#include "Platform/GenericInterface/ITimer.h"

#ifdef GE_PLATFORM_LINUX
void ITimer::StartTimer()
{

}

void ITimer::StopTimer()
{

}

float64 ITimer::GetDeltaTime()
{
	struct timespec currentTime;
	clock_gettime(CLOCK_MONOTONIC, &currentTime);
	return currentTime.tv_sec + currentTime.tv_nsec * 0.000000001; 
}
#endif