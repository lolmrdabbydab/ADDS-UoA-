#include <iostream>
#include <string>

#include "Move.h"

Move::Move(std::string name, const std::vector<std::string>& predatorList, const std::vector<std::string>& preyList) : name(name), predatorList(predatorList), preyList(preyList) {}

std::string Move::getName()                      { return this->name; }
std::vector<std::string> Move::getPredatorList() { return this->predatorList; }
std::vector<std::string> Move::getPreyList()     { return this->preyList; }