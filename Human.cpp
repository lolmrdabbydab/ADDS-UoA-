#include <iostream>
#include <string>

#include "Human.h"

Human::Human(std::string name) : Player(name) {}
Human::Human() : Player("Human") {}

Move *Human::makeMove()
{
    std::string move;

    std::cout << "Enter move: ";
    std::getline(std::cin, move);

    if (move == "Paper")
    {
        return new Paper();
    }
    else if(move == "Rock")
    {
        return new Rock();
    }
    else if(move == "Scissors")
    {
        return new Scissors();
    }
    else if(move == "Pirate")
    {
        return new Pirate();
    }
    else if(move == "Monkey")
    {
        return new Monkey();
    }
    else if(move == "Robot")
    {
        return new Robot();
    }
    else if(move == "Ninja")
    {
        return new Ninja();
    }
    else if(move == "Zombie")
    {
        return new Zombie();
    }
    else
    {
        return nullptr;
    }
}

std::string Human::getName()
{
    return this->name;
}