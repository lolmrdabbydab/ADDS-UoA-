#include <iostream>
#include <string>

#include "Human.h"

Human::Human(std::string name) : Player(name) {}
Human::Human() : Player("Human") {}

Move *Human::makeMove()
{
    std::string move;

    std::cout << "Enter move: ";
    std::cin >> move;

    if(move == "Paper")
    {
        return new Paper();
    }
    if(move == "Rock")
    {
        return new Rock();
    }
    if(move == "Scissors")
    {
        return new Scissors();
    }
    if(move == "Pirate")
    {
        return new Pirate();
    }
    if(move == "Monkey")
    {
        return new Monkey();
    }
    if(move == "Robot")
    {
        return new Robot();
    }
    if(move == "Ninja")
    {
        return new Ninja();
    }
    if(move == "Zombie")
    {
        return new Zombie();
    }
}

std::string Human::getName()
{
    return this->name;
}