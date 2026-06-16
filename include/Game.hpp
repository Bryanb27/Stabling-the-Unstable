#pragma once

#include <vector>

#include "Player.hpp"
#include "Deck.hpp"
#include "TurnPhase.hpp"

class Game {
private:
    std::vector<Player> players;
    Deck deck;

    int currentPlayerIndex;
    TurnPhase currentPhase;

public:
    Game();

    void setupGame(int numPlayers);
    int getPlayerCount() const;

    void startPhase(Player& player);
    void mainPhase(Player& player);
    void endPhase(Player& player);

    void drawCard(Player& player);
    
    void nextTurn();
};