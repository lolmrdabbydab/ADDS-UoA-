#include <iostream>
#include <string>
#include <vector>

#include "Zombie.h"

Zombie::Zombie() : Move("Zombie", std::vector<std::string>({"Robot", "Ninja"}), std::vector<std::string>({"Pirate", "Monkey"})) {}