#include <iostream>
#include <string>
#include <vector>

#include "Zombie.h"

Zombie::Zombie() : Move("Zombie", std::vector<std::string>({"Robot", "Ninja"}), std::vector<std::string>({"Pirate", "Monkey"})) {}

std::string Zombie::getName() {
    return this->name;
}

std::vector<std::string> Zombie::getPredatorList() {
    return this->predatorList;
}

std::vector<std::string> Zombie::getPreyList() {
    return this->preyList;
}