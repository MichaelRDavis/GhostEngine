#include "LinuxApplication.h"
#include "LinuxWindow.h"

#ifdef GE_PLATFORM_LINUX
CLinuxApplication::CLinuxApplication()
{
	m_display = nullptr;
	m_connection = nullptr;
	m_window = nullptr;
}

CLinuxApplication::~CLinuxApplication()
{
	Destroy();
}

void CLinuxApplication::Initialize()
{
	m_display = XOpenDisplay(nullptr);
	XAutoRepeatOff(m_display);
	m_connection = XGetXCBConnection(m_display);
	if (xcb_connection_has_error(m_connection))
	{
		GE_LOG(Fatal, "LinuxApplication failed to connect to X server via XCB.");
		return;
	}
}

void CLinuxApplication::InitializeWindow(const FWindowDefinition & definition)
{
	if (m_window == nullptr)
	{
		m_window = new CLinuxWindow(this);
		m_window->Initialize(definition);
	}
}

void CLinuxApplication::Run()
{
	xcb_generic_event_t* event;
	xcb_client_message_event_t* messages;

	while (event != 0)
	{
		event = xcb_poll_for_event(m_connection);
		if (event == 0)
		{
			break;
		}

		switch (event_response_type & -0x80) 
		{
		default:
			break;
		}
	}
}

void CLinuxApplication::Destroy()
{
	if (m_window != nullptr)
	{
		m_window->Destroy();
		delete m_window;
		m_window = nullptr;
	}

	XAutoRepeatOn(m_display);
}
#endif