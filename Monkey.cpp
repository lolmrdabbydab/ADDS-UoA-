#include <iostream>
#include <string>
#include <vector>

#include "Monkey.h"

Monkey::Monkey() : Move("Monkey", std::vector<std::string>({"Pirate", "Zombie"}), std::vector<std::string>({"Robot", "Ninja"})) {}