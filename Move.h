#ifndef MOVE_H
#define MOVE_H

#include <iostream>
#include <string>
#include <vector>

class Move
{
protected:
    std::vector<std::string> predatorList;
    std::vector<std::string> preyList;
    std::string name = "";

public:
    Move(std::string name, const std::vector<std::string>& predatorList, const std::vector<std::string>& preyList);
    
    virtual std::string getName() = 0;
    virtual std::vector<std::string> getPredatorList() = 0;
    virtual std::vector<std::string> getPreyList() = 0;

    virtual ~Move() = default;
};

#endif