#ifndef NINJA_H
#define NINJA_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Ninja : public Move
{
public:
    Ninja();
    
    std::string getName();
    std::vector<std::string> getPredatorList();
    std::vector<std::string> getPreyList();

    ~Ninja() = default;
};

#endif