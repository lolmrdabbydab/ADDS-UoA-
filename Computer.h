#ifndef COMPUTER_H
#define COMPUTER_H

#include <iostream>
#include <string>

#include "Player.h";
#include "Rock.h";

class Computer : public Player
{
public:
    Computer();

    Move* makeMove() override;
    std::string getName() override;
};

#endif