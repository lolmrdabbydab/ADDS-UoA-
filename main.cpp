#include <iostream>
#include <string>
#include <vector>

#include "Referee.h"

void main()
{
    Player* player1 = new Human("Thai");
    Player* player2 = new Human("Tommy");
    
    Referee ref;

    Player* winner = ref.refGame(player1, player2);
    winner->getName();


    return;
}