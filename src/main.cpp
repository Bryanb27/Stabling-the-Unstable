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

    for(int i = 0; i < 30; i++)
    {
        std::cout << "\n=== BEFORE TURN ===\n";

        for(int j = 0; j < game.getPlayerCount(); j++)
        {
            std::cout << "Player " << j + 1 << ": ";
            game.getPlayer(j).printState();
        }

        game.nextTurn();

        for(int j = 0; j < game.getPlayerCount(); j++)
        {
            std::cout << "Player " << j + 1 << ": ";
            game.getPlayer(j).printState();
        }
    }

    return 0;
}