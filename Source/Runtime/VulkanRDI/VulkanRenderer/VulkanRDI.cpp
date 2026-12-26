#include "VulkanRDI.h"

CVulkanRDI::CVulkanRDI(const SRenderViewport& viewport)
	 : IRDI(viewport)
{
	mInstance = VK_NULL_HANDLE;
	mGPU = VK_NULL_HANDLE;
	mDevice = VK_NULL_HANDLE;
	mQueue = VK_NULL_HANDLE;
	mSwapchainDimensions = {};
	mSwapchain = VK_NULL_HANDLE;
}

CVulkanRDI::~CVulkanRDI()
{
	Destroy();
}

void CVulkanRDI::Init()
{	
	InitInstance();
}

void CVulkanRDI::Render(F32 deltaTime)
{
	
}

void CVulkanRDI::Destroy()
{
	DestroyInstance();
}

void CVulkanRDI::InitInstance()
{
	if (volkInitialize())
	{
		GHOST_LOG(Fatal, "Failed to initialize volk.");
		return;
	}

	U32 instanceExtensionCount;
	vkEnumerateInstanceExtensionProperties(nullptr, &instanceExtensionCount, nullptr);
	std::vector<VkExtensionProperties> availableInstanceExtensions(instanceExtensionCount);
	vkEnumerateInstanceExtensionProperties(nullptr, &instanceExtensionCount, availableInstanceExtensions.data());

	std::vector<const char*> requiredInstanceExtensions;
	requiredInstanceExtensions.push_back(VK_KHR_SURFACE_EXTENSION_NAME);

#if defined(GHOST_DEBUG_EDITOR) || defined(GHOST_DEBUG_GAME)
	
#endif

	VkApplicationInfo appInfo{};
	appInfo.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;
	appInfo.pApplicationName = "Sandbox";
	appInfo.applicationVersion = VK_MAKE_VERSION(1, 0, 0);
	appInfo.pEngineName = "Ghost Engine";
	appInfo.engineVersion = VK_MAKE_VERSION(1, 0, 0);
	appInfo.apiVersion = VK_API_VERSION_1_0;

	VkInstanceCreateInfo createInfo{};
	createInfo.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
	createInfo.pApplicationInfo = &appInfo;
	createInfo.enabledExtensionCount = 0;
	createInfo.ppEnabledExtensionNames = nullptr;
	createInfo.enabledLayerCount = 0;
	createInfo.ppEnabledLayerNames = nullptr;

	if ((vkCreateInstance(&createInfo, nullptr, &mInstance)))
	{
		GHOST_LOG(Fatal, "Failed to create Vulkan instance");
		return;
	}

	volkLoadInstance(mInstance);
}

void CVulkanRDI::DestroyInstance()
{
	if (mInstance != VK_NULL_HANDLE)
	{
		vkDestroyInstance(mInstance, nullptr);
		mInstance = VK_NULL_HANDLE;
	}
}