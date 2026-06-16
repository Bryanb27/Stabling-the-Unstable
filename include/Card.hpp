#pragma once

#include <string>

enum class CardType {
    BabyUnicorn,
    BasicUnicorn,
    MagicalUnicorn,
    Upgrade,
    Downgrade,
    Magic,
    Neigh
};

class Card {
private:
    std::string name;
    CardType type;

public:
    Card(std::string name, CardType type);

    std::string getName() const;
    CardType getType() const;
};