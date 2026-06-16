#include <iostream>

#include "Game.hpp"

int main()
{
    Game game;

    game.setupGame(4);

    std::cout
        << "Players: "
        << game.getPlayerCount()
        << std::endl;

    for(int i = 0; i < 10; i++)
    {
        game.nextTurn();
    }

    return 0;
}