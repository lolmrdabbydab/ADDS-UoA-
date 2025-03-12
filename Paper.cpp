#include <iostream>
#include <string>
#include <vector>

#include "Paper.h"

Paper::Paper() : Move("Paper", std::vector<std::string>({"Scissors"}), std::vector<std::string>({"Rock"})) {}

std::string Paper::getName() {
    return this->name;
}

std::vector<std::string> Paper::getPredatorList() {
    return this->predatorList;
}

std::vector<std::string> Paper::getPreyList() {
    return this->preyList;
}