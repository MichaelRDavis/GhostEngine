#pragma once

#include "Core.h"

class CORE_API CEngineLoop
{
public:
	CEngineLoop();
	~CEngineLoop();

	void Initialize();
	void Run();
	void Exit();

private:
	bool m_isEngineRunning;
};