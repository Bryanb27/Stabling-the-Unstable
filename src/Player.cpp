#include "../include/Player.hpp"
#include <iostream>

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

Card Player::playCard(int handIndex)
{
    Card card = hand[handIndex];

    hand.erase(hand.begin() + handIndex);

    return card;
}

void Player::addUpgrade(const Card& card)
{
    upgrades.push_back(card);
}

void Player::addDowngrade(const Card& card)
{
    downgrades.push_back(card);
}

int Player::getUpgradeCount() const
{
    return upgrades.size();
}

int Player::getDowngradeCount() const
{
    return downgrades.size();
}

void Player::printState() const
{
    std::cout
        << "Hand: " << hand.size()
        << " | Stable: " << stable.size()
        << " | Upgrades: " << upgrades.size()
        << " | Downgrades: " << downgrades.size()
        << std::endl;
}

bool Player::hasWon(int targetUnicorns) const
{
    return stable.size() >= targetUnicorns;
}