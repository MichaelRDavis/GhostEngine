#pragma once

#include "VulkanRDICore.h"

struct SSwapchainDimensions
{
	U32 width;
	U32 height;
	VkFormat format;
};

struct SPerFrame
{
	VkFence queuSubmitFence;
	VkCommandPool primaryCommandPool;
	VkCommandBuffer primaryCommandBuffer;
	VkSemaphore swapchainAcquireSempahore;
	VkSemaphore swapchainReleaseSemaphore;
};

class VULKANRDI_API CVulkanRDI : public IRDI
{
public:
	CVulkanRDI(const SRenderViewport& viewport);
	~CVulkanRDI();

	void Init();
	void Render(F32 deltaTime);
	void Destroy();

private:
	void InitInstance();
	void DestroyInstance();

private:
	VkInstance mInstance;
	VkPhysicalDevice mGPU;
	VkDevice mDevice;
	VkQueue mQueue;

	SSwapchainDimensions mSwapchainDimensions;
	VkSwapchainKHR mSwapchain;
};