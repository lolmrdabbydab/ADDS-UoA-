#ifndef HUMAN_H
#define HUMAN_H

#include <iostream>
#include <string>

#include "Player.h"

using namespace std;

class Human : public Player
{
public:
    Human(string name);
    Human();

    char makeMove(char move) override;
    string getName() override;
};

#endif