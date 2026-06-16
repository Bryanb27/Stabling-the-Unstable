#include <iostream>

#include "../include/Card.hpp"
#include "../include/Deck.hpp"
#include "../include/Player.hpp"

int main() {

    Deck deck;

    deck.addCard(Card("Basic Unicorn", CardType::BasicUnicorn));
    deck.addCard(Card("Narwhal", CardType::BasicUnicorn));

    Player player;

    player.addCardToHand(deck.draw());

    std::cout << "Cards in hand: "
              << player.getHandSize()
              << std::endl;

    return 0;
}