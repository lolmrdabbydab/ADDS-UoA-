#include <iostream>
#include <string>
#include <vector>

#include "Ninja.h"

Ninja::Ninja() : Move("Ninja", std::vector<std::string>({"Monkey", "Robot"}), std::vector<std::string>({"Zombie", "Pirate"})) {}

std::string Ninja::getName() {
    return this->name;
}

std::vector<std::string> Ninja::getPredatorList() {
    return this->predatorList;
}

std::vector<std::string> Ninja::getPreyList() {
    return this->preyList;
}