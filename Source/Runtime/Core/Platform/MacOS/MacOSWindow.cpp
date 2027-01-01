#include "MacOSWindow.h"

#ifdef GE_PLATFORM_MACOS
CMacOSWindow::CMacOSWindow(IApplication* owningApplication)
	: IWindow(owningApplication)
{

}

CMacOSWindow::~CMacOSWindow()
{

}

void CMacOSWindow::Initialize(const FWindowDefinition & definition)
{

}

void CMacOSWindow::Destroy()
{

}
#endif