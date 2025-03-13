#include <iostream>
#include <string>
#include <vector>

#include "Scissors.h"

Scissors::Scissors() : Move("Scissors", std::vector<std::string>({"Rock"}), std::vector<std::string>({"Paper"})) {}
