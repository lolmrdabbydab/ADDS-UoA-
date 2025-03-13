#include <iostream>
#include <string>
#include <vector>

#include "Ninja.h"

Ninja::Ninja() : Move("Ninja", std::vector<std::string>({"Monkey", "Robot"}), std::vector<std::string>({"Zombie", "Pirate"})) {}