#ifndef REVERSER_H
#define REVERSER_H

#include <iostream>

class Reverser
{
private:
    int reverseDigitImp(int value, int acc);
    std::string reverseStringImp(std::string characters);
public:
    int reverseDigit(int value);
    std::string reverseString(std::string characters);
};

#endif