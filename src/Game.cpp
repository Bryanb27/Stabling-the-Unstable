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
    gameOver = false;

    for(int i = 0; i < 10; i++)
    {
        /*
        deck.addCard(
            Card(
                "Basic Unicorn",
                CardType::BasicUnicorn
            )
        );*/
        deck.addCard(Card("Upgrade Test", CardType::Upgrade));
        deck.addCard(Card("Downgrade Test", CardType::Downgrade));
        deck.addCard(Card("Magic Test", CardType::Magic));
        deck.addCard(Card("Basic Unicorn", CardType::BasicUnicorn));
        deck.addCard(Card("Magical Unicorn", CardType::MagicalUnicorn));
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

    if(numPlayers <= 5)
    {
        unicornsToWin = 7;
    }
    else
    {
        unicornsToWin = 6;
    }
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

    if(player.getHandSize() > 0)
    {
        playCard(player, 0);
    }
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

void Game::playCard(Player& player, int handIndex)
{
    Card card = player.playCard(handIndex);

    std::cout
        << "Played: "
        << card.getName()
        << std::endl;

    switch(card.getType())
    {
        case CardType::BabyUnicorn:
        case CardType::BasicUnicorn:
        case CardType::MagicalUnicorn:

            player.addToStable(card);
            break;

        case CardType::Upgrade:

            player.addUpgrade(card);
            break;

        case CardType::Downgrade:

            player.addDowngrade(card);
            break;

        case CardType::Magic:

            discardPile.push_back(card);
            break;

        case CardType::Neigh:

            discardPile.push_back(card);
            break;
    }
}

Player& Game::getPlayer(int index)
{
    return players[index];
}

bool Game::checkVictory(Player& player)
{
    return player.hasWon(unicornsToWin);
}