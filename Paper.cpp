#include <iostream>
#include <string>
#include <vector>

#include "Paper.h"

Paper::Paper() : Move("Paper", std::vector<std::string>({"Scissors"}), std::vector<std::string>({"Rock"})) {}