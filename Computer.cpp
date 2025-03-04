#include <iostream>
#include <string>

#include "Player.h"
#include "Computer.h"

using namespace std;

Computer::Computer() : Player("Computer") {}

char Computer::makeMove(char move)
{
    return 'R';
}

string Computer::getName()
{
    return this->name;
}