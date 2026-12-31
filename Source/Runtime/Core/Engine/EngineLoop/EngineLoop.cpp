#include "EngineLoop.h"

CEngineLoop::CEngineLoop()
{
	m_isEngineRunning = true;
}

CEngineLoop::~CEngineLoop()
{
	Exit();
}

void CEngineLoop::Initialize()
{	
	CLog::Initialize();
	IPlatform::Initialize();
	ITimer::StartTimer();

	IPlatform::ConsoleWriteLine("Hello, GhostEngine!\n");

	GE_LOG(Fatal, "FATAL!");
	GE_LOG(Error, "ERROR!");
	GE_LOG(Warning, "WARNING!");
	GE_LOG(Display, "Display");

	//GE_ASSERT(1 == 0);

#if defined(GE_BUILD_DEBUG) || defined(GE_BUILD_DEVELOPMENT)
	FWindowDefinition definition;
	definition.title = "Sandbox";
	definition.xPosition = 0;
	definition.yPosition = 0;
	definition.width = 1920;
	definition.height = 1080;
#endif
	IPlatform::MakeWindow(definition);

	m_isEngineRunning = true;
}

void CEngineLoop::Run()
{
	float64 deltaTime = ITimer::GetDeltaTime();

	while (m_isEngineRunning)
	{
		IPlatform::Run();
	}
}

void CEngineLoop::Exit()
{
	m_isEngineRunning = false;

	IPlatform::Destroy();
	CLog::Destroy();
}