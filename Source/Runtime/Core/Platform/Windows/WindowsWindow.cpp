#include "WindowsWindow.h"
#include "WindowsApplication.h"

#ifdef GE_PLATFORM_WINDOWS
CWindowsWindow::CWindowsWindow(IApplication* owningApplication)
	: IWindow(owningApplication)
{
	m_applicationOwner = (CWindowsApplication*)owningApplication;
	m_handle = nullptr;
}

CWindowsWindow::~CWindowsWindow()
{
	Destroy();
}

void CWindowsWindow::Initialize(const FWindowDefinition& definition)
{
	uint32 clientX = definition.xPosition;
	uint32 clientY = definition.yPosition;
	uint32 clientWidth = definition.width;
	uint32 clientHeight = definition.height;

	uint32 windowX = clientX;
	uint32 windowY = clientY;
	uint32 windowWidth = clientWidth;
	uint32 windowHeight = clientHeight;

	uint32 windowStyle = WS_OVERLAPPED | WS_SYSMENU | WS_CAPTION;
	uint32 windowExStyle = WS_EX_APPWINDOW;

	windowStyle |= WS_MAXIMIZEBOX;
	windowStyle |= WS_MINIMIZEBOX;
	windowStyle |= WS_THICKFRAME;

	RECT borderRect = {0,0,0,0};
	AdjustWindowRectEx(&borderRect, windowStyle, 0, windowExStyle);

	windowX += borderRect.left;
	windowY += borderRect.top;

	windowWidth += borderRect.right - borderRect.left;
	windowHeight += borderRect.bottom - borderRect.top;

	m_handle = CreateWindowExA(
		windowExStyle,
		"Win32App",
		definition.title,
		windowStyle,
		CW_USEDEFAULT,
		CW_USEDEFAULT,
		windowWidth,
		windowHeight,
		0,
		0,
		m_applicationOwner->GetInstance(),
		0);
	if (m_handle == nullptr)
	{
		GE_LOG(Fatal, "WindowsWindow failed window creation.");
		return;
	}

	bool isActive = true;
	int32 showWindowFlag = isActive ? SW_SHOW : SW_SHOWNOACTIVATE;
	ShowWindow(m_handle, showWindowFlag);
}

void CWindowsWindow::Destroy()
{
	if (m_handle != nullptr)
	{
		DestroyWindow(m_handle);
		m_handle = nullptr;
	}
}
#endif