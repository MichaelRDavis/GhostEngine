#include "WindowsApplication.h"
#include "WindowsWindow.h"

#ifdef GE_PLATFORM_WINDOWS
CWindowsApplication::CWindowsApplication()
{
	m_instance = nullptr;
	m_window = nullptr;
}

CWindowsApplication::~CWindowsApplication()
{
	Destroy();
}

void CWindowsApplication::Initialize()
{
	m_instance = GetModuleHandleA(0);
	if (m_instance == nullptr)
	{
		GE_LOG(Fatal, "WindowsApplication failed to retrieve module handle.");
		return;
	}

	WNDCLASSA windowClass;
	memset(&windowClass, 0, sizeof(windowClass));
	windowClass.style = CS_DBLCLKS;
	windowClass.lpfnWndProc = WinProc;
	windowClass.cbClsExtra = 0;
	windowClass.cbWndExtra = 0;
	windowClass.hInstance = m_instance;
	windowClass.hIcon = LoadIcon(m_instance, IDI_APPLICATION);
	windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
	windowClass.hbrBackground = nullptr;
	windowClass.lpszClassName = "Win32App";
	if (!RegisterClassA(&windowClass))
	{
		GE_LOG(Fatal, "WindowsApplication failed to register window class.");
		return;
	}
}

void CWindowsApplication::InitializeWindow(const FWindowDefinition& definition)
{
	if (m_window == nullptr)
	{
		m_window = new CWindowsWindow(this);
		m_window->Initialize(definition);
	}
}

void CWindowsApplication::Run()
{
	MSG message;
	while (PeekMessageA(&message, nullptr, 0, 0, PM_REMOVE))
	{
		TranslateMessage(&message);
		DispatchMessageA(&message);
	}
}

void CWindowsApplication::Destroy()
{
	if (m_window != nullptr)
	{
		m_window->Destroy();
		delete m_window;
		m_window = nullptr;
	}
}

LRESULT CALLBACK CWindowsApplication::WinProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
	switch (msg)
	{
	case WM_CLOSE:
		break;
	}

	return DefWindowProcA(hWnd, msg, wParam, lParam);
}
#endif