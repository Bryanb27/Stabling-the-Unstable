#pragma once

#include <vector>
#include "Card.hpp"

class Player {
private:
    std::vector<Card> hand;
    std::vector<Card> stable;

    std::vector<Card> upgrades;
    std::vector<Card> downgrades;

public:
    void addCardToHand(const Card& card);
    void printState() const; // For testing

    int getHandSize() const;
    int getStableSize() const;

    Card playCard(int handIndex);
    void addUpgrade(const Card& card);
    void addDowngrade(const Card& card);
    int getUpgradeCount() const;
    int getDowngradeCount() const;

    bool exceedsHandLimit() const;
    void discardDownTo(int limit);

    void addToStable(const Card& card);
    
    bool hasWon(int targetUnicorns) const;
};