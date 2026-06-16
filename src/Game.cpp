#include "Game.hpp"
#include <iostream>

void Game::nextTurn()
{
    Player& player =
        players[currentPlayerIndex];

    std::cout
        << "\nPlayer "
        << currentPlayerIndex + 1
        << "'s turn"
        << std::endl;

    startPhase(player);
    mainPhase(player);
    endPhase(player);
    drawCard(player);

    if(player.exceedsHandLimit())
    {
        player.discardDownTo(7);

        std::cout
            << "Discarded to hand limit"
            << std::endl;
    }

    currentPlayerIndex =
        (currentPlayerIndex + 1)
        % players.size();
}

Game::Game()
{
    currentPlayerIndex = 0;

    for(int i = 0; i < 50; i++)
    {
        deck.addCard(
            Card(
                "Basic Unicorn",
                CardType::BasicUnicorn
            )
        );
    }
}

void Game::setupGame(int numPlayers)
{
    players.clear();

    for(int i = 0; i < numPlayers; i++)
    {
        players.push_back(Player());
    }

    Card babyUnicorn(
        "Baby Unicorn",
        CardType::BabyUnicorn
    );

    for(Player& player : players)
    {
        player.addToStable(babyUnicorn);
    }

    for(int i = 0; i < 5; i++)
    {
        for(Player& player : players)
        {
            if(!deck.empty())
            {
                player.addCardToHand(deck.draw());
            }
        }
    }

    currentPlayerIndex = 0;
}

int Game::getPlayerCount() const
{
    return players.size();
}

void Game::startPhase(Player& player)
{
    currentPhase = TurnPhase::Start;

    std::cout
        << "Start Phase"
        << std::endl;
}

void Game::mainPhase(Player& player)
{
    currentPhase = TurnPhase::Main;

    std::cout
        << "Main Phase"
        << std::endl;
}

void Game::endPhase(Player& player)
{
    currentPhase = TurnPhase::End;

    std::cout
        << "End Phase"
        << std::endl;
}

void Game::drawCard(Player& player)
{
    if(!deck.empty())
    {
        player.addCardToHand(
            deck.draw()
        );

        std::cout
            << "Card drawn"
            << std::endl;
    }
}