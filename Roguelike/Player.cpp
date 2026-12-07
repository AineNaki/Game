#include "Player.h"
#include <ResourceSystem.h>
#include <SpriteColliderComponent.h>

namespace Roguelike
{
	Player::Player()
	{
		gameObject = RoguelikeEngine::GameWorld::Instance()->CreateGameObject("Player");
		auto playerRenderer = gameObject->AddComponent<RoguelikeEngine::SpriteRendererComponent>();

		playerRenderer->SetTexture(*RoguelikeEngine::ResourceSystem::Instance()->GetTextureShared("ball"));
		playerRenderer->SetPixelSize(32, 32);

		auto playerCamera = gameObject->AddComponent<RoguelikeEngine::CameraComponent>();
		playerCamera->SetWindow(&RoguelikeEngine::RenderSystem::Instance()->GetMainWindow());
		playerCamera->SetBaseResolution(1280, 720);

		auto playerInput = gameObject->AddComponent<RoguelikeEngine::InputComponent>();

		auto transform = gameObject->GetComponent<RoguelikeEngine::TransformComponent>();

		auto body = gameObject->AddComponent<RoguelikeEngine::RigidbodyComponent>();

		auto collider = gameObject->AddComponent<RoguelikeEngine::SpriteColliderComponent>();
	}

	RoguelikeEngine::GameObject* Player::GetGameObject()
	{
		return gameObject;
	}
}