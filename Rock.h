#ifndef ROCK_H
#define ROCK_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Rock : public Move
{
public:
    Rock();
    
    std::string getName();
    std::vector<std::string> getPredatorList();
    std::vector<std::string> getPreyList();

    ~Rock() = default;
};

#endif