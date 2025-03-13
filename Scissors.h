#ifndef SCISSORS_H
#define SCISSORS_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Scissors : public Move
{
public:
    Scissors();

    ~Scissors() = default;
};

#endif