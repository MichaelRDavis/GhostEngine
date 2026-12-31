#pragma once

#include "Core.h"
#include "Platform/GenericInterface/IApplication.h"

#ifdef GE_PLATFORM_LINUX
class CLinuxWindow;

class CLinuxApplication : public IApplication
{
public:
	CLinuxApplication();
	~CLinuxApplication();

	virtual void Initialize(); override;
	virtual void InitializeWindow(const FWindowDefinition& definition); override;
	virtual void Run() override;
	virtual void Destroy() override;

	GE_FORCEINLINE xcb_connection_t* GetConnection() const
	{
		return m_connection;
	}

	GE_FORCEINLINE virtual IWindow* GetWindow() const override;
	{
		return (IWindow*)m_window;
	}

private:
	Display m_display;
	xcb_connection_t* m_connection;
	CLinuxWindow* m_window;
};
#endif