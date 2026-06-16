#pragma once

#include <vector>
#include "Card.hpp"

class Deck {
private:
    std::vector<Card> cards;

public:
    void addCard(const Card& card);

    Card draw();

    bool empty() const;
};