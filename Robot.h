#ifndef ROBOT_H
#define ROBOT_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Robot : public Move
{
public:
    Robot();
    
    std::string getName();
    std::vector<std::string> getPredatorList();
    std::vector<std::string> getPreyList();

    ~Robot() = default;
};

#endif