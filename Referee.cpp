#include <iostream>
#include <string>

#include "Referee.h"

Referee::Referee() {}

Player *Referee::refGame(Player *player1, Player *player2)
{
    Move* move1 = player1->makeMove();
    Move* move2 = player2->makeMove();

    // std::cout << "Move 1: " << move1->getName() << std::endl;
    // std::cout << "Move 2: " << move2->getName() << std::endl;

    if (move1->getName() == move2->getName())
    {
        delete move1;
        delete move2;
        return nullptr;
    }
    else if (count(move2->getPredatorList().begin(), move2->getPredatorList().end(), move1->getName()) == 1)
    {
        delete move1;
        delete move2;
        return player1;
    }
    else if (count(move2->getPreyList().begin(), move2->getPreyList().end(), move1->getName()) == 1)
    {
        delete move1;
        delete move2;
        return player2;
    }
    else
    {
        delete move1;
        delete move2;
        return nullptr;
    }
}