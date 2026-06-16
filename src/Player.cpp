#include "../include/Player.hpp"

void Player::addCardToHand(const Card& card) {
    hand.push_back(card);
}

int Player::getHandSize() const {
    return hand.size();
}

int Player::getStableSize() const {
    return stable.size();
}