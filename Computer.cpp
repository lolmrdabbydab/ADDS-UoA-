#include <iostream>
#include <string>

#include "Computer.h"
#include "Move.h"

Computer::Computer() : Player("Computer") {}

Move* Computer::makeMove()
{
    return new Rock();
}

std::string Computer::getName()
{
    return this->name;
}