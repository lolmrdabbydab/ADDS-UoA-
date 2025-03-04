#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>

using namespace std;

class Player
{
protected:
    string name;

public:
    Player(string name);

    virtual char makeMove(char move) = 0;
    virtual string getName() = 0;
};

#endif