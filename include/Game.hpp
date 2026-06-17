#pragma once

#include <vector>

#include "Player.hpp"
#include "Deck.hpp"
#include "TurnPhase.hpp"

class Game {
private:
    std::vector<Player> players;
    Deck deck;
    std::vector<Card> discardPile;

    int currentPlayerIndex;
    TurnPhase currentPhase;
    int unicornsToWin;
    bool gameOver;

public:
    Game();

    void setupGame(int numPlayers);
    int getPlayerCount() const;
    Player& getPlayer(int index);
    
    void startPhase(Player& player);
    void mainPhase(Player& player);
    void endPhase(Player& player);

    void playCard(Player& player, int handIndex);
    void drawCard(Player& player);

    bool checkVictory(Player& player);
    
    void nextTurn();
};