#include "IEngine.h"
#include "GameFramework/World.h"

IEngine::IEngine()
{
	mRenderer = nullptr;
	mWorld = nullptr;
}

IEngine::~IEngine()
{
	Destroy();
}

void IEngine::Init(const SRenderViewport& viewport)
{
	mRenderer = new CVulkanRDI(viewport);
	mRenderer->Init();

	mWorld = new CWorld();
	mWorld->Init();
}

void IEngine::Update(F64 deltaTime)
{
	mRenderer->Render(deltaTime);
	mWorld->Update(deltaTime);
}

void IEngine::Destroy()
{
	if (mWorld != nullptr)
	{
		mWorld->Destroy();
		delete mWorld;
		mWorld = nullptr;
	}

	if (mRenderer != nullptr)
	{
		mRenderer->Destroy();
		delete mRenderer;
		mRenderer = nullptr;
	}
}