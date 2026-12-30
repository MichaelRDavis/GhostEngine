#pragma once

#include "Core.h"
#include "Platform/GenericInterface/IApplication.h"

#ifdef GE_PLATFORM_WINDOWS
class CWindowsWindow;

class CWindowsApplication : public IApplication
{
public:
	CWindowsApplication();
	~CWindowsApplication();

	virtual void Initialize() override;
	virtual void InitializeWindow(const FWindowDefinition& definition) override;
	virtual void Run() override;
	virtual void Destroy() override;

	GE_FORCEINLINE HINSTANCE GetInstance() const
	{
		return m_instance;
	}

	GE_FORCEINLINE virtual IWindow* GetWindow() const override
	{
		return (IWindow*)m_window;
	}

private:
	static LRESULT CALLBACK WinProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);

private:
	HINSTANCE m_instance;
	CWindowsWindow* m_window;
};
#endif