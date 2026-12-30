#pragma once

struct FWindowDefinition;
class IWindow;

class IApplication
{
public:
	IApplication() {}
	virtual ~IApplication() {}

	virtual void Initialize() {}
	virtual void InitializeWindow(const FWindowDefinition& definition) {}
	virtual void Run() {}
	virtual void Destroy() {}

	GE_FORCEINLINE virtual IWindow* GetWindow() const
	{
		return nullptr;
	}
};