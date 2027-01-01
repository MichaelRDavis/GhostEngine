#pragma once

#include "Core.h"
#include "Platform/GenericInterface/IWindow.h"

#ifdef GE_PLATFORM_MACOS
class CMacOSWindow : public IWindow
{
public:
	CMacOSWindow(IApplication* owningApplication);
	~CMacOSWindow();

	virtual void Initialize(const FWindowDefinition& definition) override;
	virtual void Destroy() override;

	GE_FORCEINLINE virtual void* GetHandle() const
	{
		return nullptr;
	}
};
#endif