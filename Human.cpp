#include <iostream>
#include <string>

#include "Human.h"

Human::Human(std::string name) : Player(name) {}
Human::Human() : Player("Human") {}

char Human::makeMove()
{
    char move;
    
    std::cout << "Enter move: ";
    std::cin >> move;

    return move;
}

std::string Human::getName()
{
    return this->name;
}