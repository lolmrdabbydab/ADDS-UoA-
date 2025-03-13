#include <iostream>
#include <string>
#include <vector>

#include "Rock.h"

Rock::Rock() : Move("Rock", std::vector<std::string>({"Paper"}), std::vector<std::string>({"Scissors"})) {}