#include <iostream>
#include <string>
#include <vector>

#include "Robot.h"

Robot::Robot() : Move("Robot", std::vector<std::string>({"Monkey", "Pirate"}), std::vector<std::string>({"Zombie", "Ninja"})) {}

std::string Robot::getName() {
    return this->name;
}

std::vector<std::string> Robot::getPredatorList() {
    return this->predatorList;
}

std::vector<std::string> Robot::getPreyList() {
    return this->preyList;
}