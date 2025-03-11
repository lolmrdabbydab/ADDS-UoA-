#include <iostream>
#include <string>
#include <vector>

#include "Rock.h"

Rock::Rock() : Move("Rock", {"Paper"}, {"Scissors"}) {}

std::string Rock::getName() {
    return this->name;
}

std::vector<std::string> Rock::getPredatorList() {
    return this->predatorList;
}

std::vector<std::string> Rock::getPreyList() {
    return this->preyList;
}