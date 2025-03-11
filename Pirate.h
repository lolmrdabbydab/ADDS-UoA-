#ifndef PIRATE_H
#define PIRATE_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Pirate : public Move
{
public:
    Pirate();
    
    std::string getName();
    std::vector<std::string> getPredatorList();
    std::vector<std::string> getPreyList();

    ~Pirate() = default;
};

#endif