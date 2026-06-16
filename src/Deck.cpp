#include "../include/Deck.hpp"

void Deck::addCard(const Card& card) {
    cards.push_back(card);
}

Card Deck::draw() {
    Card card = cards.back();
    cards.pop_back();

    return card;
}

bool Deck::empty() const {
    return cards.empty();
}