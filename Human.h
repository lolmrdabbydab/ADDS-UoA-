#ifndef HUMAN_H
#define HUMAN_H

#include <iostream>
#include <string>

#include "Player.h"
#include "Paper.h"
#include "Rock.h"
#include "Scissors.h"
#include "Pirate.h"
#include "Robot.h"
#include "Monkey.h"
#include "Zombie.h"
#include "Ninja.h"

class Human : public Player
{
public:
    Human(std::string name);
    Human();

    Move* makeMove() override;
    std::string getName() override;
};

#endif