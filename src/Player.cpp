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

bool Player::exceedsHandLimit() const {
    return hand.size() > 7;
}

void Player::discardDownTo(int limit) {
    while(hand.size() > limit) {
        hand.pop_back();
    }
}

void Player::addToStable(const Card& card)
{
    stable.push_back(card);
}
