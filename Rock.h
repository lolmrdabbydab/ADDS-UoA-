#ifndef ROCK_H
#define ROCK_H

#include <iostream>
#include <string>
#include <vector>

#include "Move.h"

class Rock : public Move
{
public:
    Rock();

    ~Rock() = default;
};

#endif