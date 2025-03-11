#include <iostream>
#include <string>
#include <vector>

#include "Monkey.h"

Monkey::Monkey() : Move("Monkey", {"Pirate", "Zombie"}, {"Robot", "Ninja"}) {}

std::string Monkey::getName() {
    return this->name;
}

std::vector<std::string> Monkey::getPredatorList() {
    return this->predatorList;
}

std::vector<std::string> Monkey::getPreyList() {
    return this->preyList;
}