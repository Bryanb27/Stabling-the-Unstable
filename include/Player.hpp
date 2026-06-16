#pragma once

#include <vector>
#include "Card.hpp"

class Player {
private:
    std::vector<Card> hand;
    std::vector<Card> stable;

public:
    void addCardToHand(const Card& card);

    int getHandSize() const;
    int getStableSize() const;

    bool exceedsHandLimit() const;
    void discardDownTo(int limit);

    void addToStable(const Card& card);
};