#include <iostream>
#include <string>
#include <vector>

#include "Pirate.h"

Pirate::Pirate() : Move("Pirate", std::vector<std::string>({"Zombie", "Ninja"}), std::vector<std::string>({"Robot", "Monkey"})) {}