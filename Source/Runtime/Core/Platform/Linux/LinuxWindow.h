#pragma once

#include "Core.h"
#include "Platform/GenericInterface/IWindow.h"

#ifdef GE_PLATFORM_LINUX
class CLinuxWindow : public IWindow
{
public:
	CLinuxWindow(IApplication* owningApplication);
	~CLinuxWindow();

	virtual void Initialize(const FWindowDefinition& definition); override;
	virtual void Destroy() override;

	GE_FORCEINLINE virtual void* GetHandle() const
	{
		return &m_window;
	}

private:
	CLinuxApplication* m_applicationOwner;
	xcb_window_t m_window;
	xcb_screen_t* m_screen;
	xcb_atom_t m_wmProtocols;
	xcb_atom_t m_wmDeleteWindow;
};
#endif