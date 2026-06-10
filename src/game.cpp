#include "Game.h"

#include <iostream>

Game::Game()
{
    running = true;

    // Original Size
    const int originalWidth = 160;
    const int originalHeight = 144;

    // Scale
    scale = 4;

    screenWidth = originalWidth * scale;
    screenHeight = originalHeight * scale;

    init();
}

void Game::init()
{
    // Initialize Game
    window = SDL_CreateWindow("Pokemon Red", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                            screenWidth, screenHeight, SDL_WINDOW_SHOWN);
    if(!window)
    {
        std::cerr << "Could not Create a Window. Error: " << SDL_GetError() << std::endl;
        SDL_Quit();
        return;
    }

    renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
    if(!renderer)
    {
        std::cerr << "Could not Create a Renderer. Error: " << SDL_GetError() << std::endl;
        SDL_DestroyWindow(window);
        SDL_Quit();
        return;
    }
}

bool Game::isRunning()
{
    return running;
}

void Game::run()
{
    SDL_Event event;
    while(SDL_PollEvent(&event))
    {
        if(event.type == SDL_QUIT)
            running = false;
    }

    float dt;
    update(dt);
    render();
}

void Game::update(float dt)
{
    
}

void Game::render()
{
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 0);
    SDL_RenderClear(renderer);

    // Draw Objects Here

    SDL_RenderPresent(renderer);
}

void Game::shutdown()
{
    // Cleanup
    SDL_Log("Destroying Renderer...");
    SDL_DestroyRenderer(renderer);
    SDL_Log("Renderer Destroyed!");
    
    SDL_Log("Destroying Window...");
    SDL_DestroyWindow(window);
    SDL_Log("Window Destroyed!");

    SDL_Log("Quitting SDL...");
    SDL_Quit();
    SDL_Log("SDL_Quit!");
}