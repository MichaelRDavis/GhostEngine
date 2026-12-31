#include "LinuxWindow.h"

#ifdef GE_PLATFORM_LINUX
CLinuxWindow::CLinuxWindow(IApplication* owningApplication)
	: IWindow(owningApplication)
{
	m_applicationOwner = (CLinuxApplication*)owningApplication;
	m_window = nullptr;
	m_screen = nullptr;
}

CLinuxWindow::~CLinuxWindow()
{
	Destroy();
}

void CLinuxWindow::Initialize(const FWindowDefinition& definition)
{
	const struct xcb_setup_t* setup = xcb_get_setup(m_applicationOwner->GetConnection());
	xcb_screen_iterator_t itoa = xcb_setup_roots_iterator(setup)
		int32 screen = 0;
	for (int32 safe_cast = screen; s > 0; s--)
	{
		xcb_screen_next(&it)
	}

	m_screen = it.data;

	m_window = xcb_generate_id(m_applicationOwner->GetConnection());

	uint32 eventMask = XCB_CW_BACK_PIXEL | XCB_CW_EVENT_MASK;
	uint32 eventValues = XCB_EVENT_MASK_KEY_PRESS | XCB_EVENT_MASK_BUTTON_RELEASE |
		XCB_EVENT_MASK_KEY_PRESS | XCB_EVENT_MASK_KEY_RELEASE |
		XCB_EVENT_MASK_EXPOSURE | XCB_EVENT_MASK_POINTER_MOTION |
		XCB_EVENT_MASK_STRUCTURE_NOTIFY;

	uint32 valueList[] = { m_screen->black_pixel, eventValues };

	xcb_void_cookie_t cookie = xcb_create_window(
		m_applicationOwner->GetConnection(),
		XCB_COPY_FROM_PARENT,
		m_window,
		m_applicationOwner->GetScreen()->root,
		definition.xPosition,
		definition.yPosition,
		definition.width,
		definition.height,
		0,
		XCB_WINDOW_CLASS_INPUT_OUTPUT,
		m_applicationOwner->GetScreen()->root_visual,
		eventMask,
		valueList);

	xcb_change_property(
		m_applicationOwner->GetConnection(),
		XCB_PROP_MODE_REPLACE,
		m_window,
		XCB_ATOM_WM_NAME,
		XCB_ATOM_STRING,
		8,
		strlen(definition.title),
		definition.title);

	xcb_intern_cookie_t wmDeleteCookie = xcb_intern_atom(
		m_applicationOwner->GetConnection(),
		0,
		strlen("WM_DELETE_WINDOW"),
		"WM_DELETE_WINDOW");
	xcb_intern_cookie_t wmProtocolsCookie = xcb_intern_atom(
		m_applicationOwner->GetConnection(),
		0,
		strlen("WM_PROTOCOLS"),
		"WM_PROTOCOLS");

	xcb_intern_atom_reply_t* wmDeleteReply = xcb_intern_atom_reply(
		m_applicationOwner->GetConnection(),
		wmDeleteCookie,
		nullptr);
	xcb_intern_atom_reply_t* wmProtocolsReply = xcb_intern_atom_reply(
		m_applicationOwner->GetConnection(),
		wmProtocolsCookie,
		nullptr);

	m_wmDeleteWindow = wmDeleteReply->atom;
	m_wmProtocols = wmProtocolsReply->atom;

	xcb_change_property(
		m_applicationOwner->GetConnection(),
		XCB_PROP_MODE_REPLACE,
		m_window,
		wmProtocolsReply->atom,
		4,
		32,
		1,
		&wmDeleteReply->atom);

	xcb_map_window(m_applicationOwner->GetConnection(), m_window);

	int32 streamResult = xcb_flush(m_applicationOwner->GetConnection());
	if (streamResult <= 0)
	{
		GE_LOG(Fatal, "LinuxApplication failed to flush stream.");
		return;
	}
}

void CLinuxWindow::Destroy()
{
	xcb_destroy_window(m_applicationOwner->GetConnection(), m_window);
}
#endif