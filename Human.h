#ifndef HUMAN_H
#define HUMAN_H

#include <iostream>
#include <string>

#include "Player.h"

class Human : public Player
{
public:
    Human(std::string name);
    Human();

    char makeMove() override;
    std::string getName() override;
};

#endif