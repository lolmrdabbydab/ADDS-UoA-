#include <iostream>
#include <string>
#include <vector>

#include "Monkey.h"

Monkey::Monkey() : Move("Monkey", std::vector<std::string>({"Pirate", "Zombie"}), std::vector<std::string>({"Robot", "Ninja"})) {}

std::string Monkey::getName() {
    return this->name;
}

std::vector<std::string> Monkey::getPredatorList() {
    return this->predatorList;
}

std::vector<std::string> Monkey::getPreyList() {
    return this->preyList;
}