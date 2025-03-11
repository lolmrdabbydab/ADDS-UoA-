#ifndef SCISSORS_H
#define SCISSORS_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Scissors : public Move
{
public:
    Scissors();
    
    std::string getName();
    std::vector<std::string> getPredatorList();
    std::vector<std::string> getPreyList();

    ~Scissors() = default;
};

#endif