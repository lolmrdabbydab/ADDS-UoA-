#include <iostream>
#include <string>

#include "Player.h"
#include "Human.h"

using namespace std;

Human::Human(string name) : Player(name) {}
Human::Human() : Player("Human") {}

char Human::makeMove()
{
    char move;
    
    cout << "Enter move: ";
    cin >> move;

    while (move != 'R' && move != 'S' && move != 'P')
    {
        cout << "Enter move: ";
        cin >> move;
    }

    return move;
}

string Human::getName()
{
    return this->name;
}