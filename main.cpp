#include "Game.h"

int main(int argc, char* argv[])
{
    Game game = Game();

    while(game.isRunning())
    {
        game.run();
    }

    game.shutdown();

    return 0;
}