#ifndef PAPER_H
#define PAPER_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Paper : public Move
{
public:
    Paper();
    
    std::string getName();
    std::vector<std::string> getPredatorList();
    std::vector<std::string> getPreyList();

    ~Paper() = default;
};

#endif