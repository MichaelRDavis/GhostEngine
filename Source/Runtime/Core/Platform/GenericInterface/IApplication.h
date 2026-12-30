#pragma once

class IApplication
{
public:
	IApplication() {}
	virtual ~IApplication() {}

	virtual void Initialize() {}
	virtual void Run() {}
	virtual void Destroy() {}
};