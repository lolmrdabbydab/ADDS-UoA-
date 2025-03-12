#include <iostream>
#include <string>
#include <vector>

#include "Scissors.h"

Scissors::Scissors() : Move("Scissors", std::vector<std::string>({"Rock"}), std::vector<std::string>({"Paper"})) {}

std::string Scissors::getName() {
    return this->name;
}

std::vector<std::string> Scissors::getPredatorList() {
    return this->predatorList;
}

std::vector<std::string> Scissors::getPreyList() {
    return this->preyList;
}