#include <iostream>
#include <string>

#include "Referee.h"

Referee::Referee() {}

Player *Referee::refGame(Player *player1, Player *player2)
{
    Move *move1 = player1->makeMove();
    Move *move2 = player2->makeMove();
    Player *winner = nullptr;

    std::vector<std::string> predatorList = move2->getPredatorList(); 
    std::vector<std::string> preyList = move2->getPreyList(); 

    if (count(predatorList.begin(), predatorList.end(), move1->getName()) == 1)
        winner = player1;
    else if (count(preyList.begin(), preyList.end(), move1->getName()) == 1)
        winner = player2;
    
    delete move1;
    delete move2;
    return winner;
}