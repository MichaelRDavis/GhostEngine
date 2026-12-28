#include "Core.h"

int main()
{
	CObject MyObject;
	MyObject.Initialize();

	FAppInfo AppInfo;
	AppInfo.AppTitle = "Sandbox";
	AppInfo.Width = 1920;
	AppInfo.Height = 1080;

	IPlatform Platform;
	Platform.Initialize(AppInfo);

	while (!Platform.HasQuit())
	{
		Platform.Run();
	}	

	return 0;
}