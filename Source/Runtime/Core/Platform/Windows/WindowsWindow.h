#pragma once

#include "Core.h"
#include "Platform/GenericInterface/IWindow.h"

#ifdef GE_PLATFORM_WINDOWS
class CWindowsApplication;

class CWindowsWindow : public IWindow
{
public:
	CWindowsWindow(IApplication* owningApplication);
	~CWindowsWindow();

	virtual void Initialize(const FWindowDefinition& definition) override;
	virtual void Destroy() override;

	GE_FORCEINLINE virtual void* GetHandle() const override
	{
		return m_handle;
	}

private:
	CWindowsApplication* m_applicationOwner;
	HWND m_handle;
};
#endif