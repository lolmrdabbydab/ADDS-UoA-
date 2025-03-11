#include <iostream>
#include <string>
#include <vector>

#include "Pirate.h"

Pirate::Pirate() : Move("Pirate", {"Zombie", "Ninja"}, {"Robot", "Monkey"}) {}

std::string Pirate::getName() {
    return this->name;
}

std::vector<std::string> Pirate::getPredatorList() {
    return this->predatorList;
}

std::vector<std::string> Pirate::getPreyList() {
    return this->preyList;
}