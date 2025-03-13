#include <iostream>
#include <string>
#include <vector>

#include "Robot.h"

Robot::Robot() : Move("Robot", std::vector<std::string>({"Monkey", "Pirate"}), std::vector<std::string>({"Zombie", "Ninja"})) {}