#include <iostream>
#include <string>

#include "Referee.h"

Referee::Referee() {}

Player *Referee::refGame(Player *player1, Player *player2)
{
    char move1 = player1->makeMove();
    char move2 = player2->makeMove();

    if (move1 == move2)
    {
        return nullptr;
    }
    else if (#condition for player1 to win)
    {
        return player1;
    }
    else
    {
        return player2;
    }
}