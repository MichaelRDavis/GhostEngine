#pragma once

#include "Core.h"
#include "Platform/GenericInterface/IApplication.h"

#ifdef GE_PLATFORM_MACOS
class CMacOSApplication : public IApplication 
{
public:
	CMacOSApplication();
	~CMacOSApplication();

	virtual void Initialize() override;
	virtual void InitializeWindow(const FWindowDefinition& definition) override;
	virtual void Run() override;
	virtual void Destroy() override;

	GE_FORCEINLINE virtual IWindow* GetWindow() const
	{
		return nullptr;
	}
};
#endif