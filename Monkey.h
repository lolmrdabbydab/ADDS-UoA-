#ifndef MONKEY_H
#define MONKEY_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Monkey : public Move
{
public:
    Monkey();
    
    std::string getName();
    std::vector<std::string> getPredatorList();
    std::vector<std::string> getPreyList();

    ~Monkey() = default;
};

#endif