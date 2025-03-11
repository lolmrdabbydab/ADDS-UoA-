#ifndef REFEREE_H
#define REFEREE_H

#include <iostream>
#include <string>

#include "Computer.h"
#include "Human.h"
#include "Paper.h"
#include "Rock.h"
#include "Scissors.h"
#include "Pirate.h"
#include "Robot.h"
#include "Monkey.h"
#include "Zombie.h"
#include "Ninja.h"

class Referee
{
public:
    Referee();
    Player *refGame(Player *player1, Player *player2);
};

#endif