#pragma once
#define NOMINMAX

#include "SFML/Graphics.hpp"
#include <SFML/Audio.hpp>

namespace RoguelikeEngine
{
	class Engine
	{
	public:
		Engine(const Engine& app) = delete;
		Engine& operator= (const Engine&) = delete;

		static Engine* Instance();

		void Run();

	private:
		Engine();
		~Engine() = default;

		sf::Music backgroundMusic;
	};
}