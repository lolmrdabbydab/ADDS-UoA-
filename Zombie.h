#ifndef ZOMBIE_H
#define ZOMBIE_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Zombie : public Move
{
public:
    Zombie();
    
    std::string getName();
    std::vector<std::string> getPredatorList();
    std::vector<std::string> getPreyList();
    
    ~Zombie() = default;
};

#endif