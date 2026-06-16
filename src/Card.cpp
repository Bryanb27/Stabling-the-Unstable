#include "../include/Card.hpp"

Card::Card(std::string name, CardType type)
    : name(name), type(type) {}

std::string Card::getName() const {
    return name;
}

CardType Card::getType() const {
    return type;
}