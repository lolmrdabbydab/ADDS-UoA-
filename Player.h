#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>

#include "Move.h"
class Player
{
protected:
    std::string name = "";

public:
    Player(std::string name);

    virtual Move* makeMove() = 0;
    std::string getName();
};

#endif