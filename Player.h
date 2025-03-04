#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>

using namespace std;

class Player
{
protected:
    char move;
    string name;

public:
    Player(char move, string name);
    
    char makeMove();
    string getName();
};

#endif