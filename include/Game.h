#pragma once

#include <SDL2/SDL.h>

class Game{
  public:
    Game();

    void init();
    void shutdown();

    bool isRunning();

    void run();
    void update(float dt);
    void render();

  private:
    SDL_Window* window;
    SDL_Renderer* renderer;

    // Scale for Objects
    int scale;

    // Screen Resolution
    int screenWidth;
    int screenHeight;

    bool running;
};