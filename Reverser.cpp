#include <iostream>
#include "Reverser.h"

int Reverser::reverseDigitImp(int value, int acc) {
    if (value < 0) 
        return -1;
    if (value == 0)
        return acc;
    
    int nextVal = value / 10;
    int newAcc = acc * 10 + (value % 10);
    return reverseDigitImp(nextVal, newAcc);
}

std::string Reverser::reverseStringImp(std::string characters) {
    if (characters.length() <= 1)
        return characters;
    
    return characters.back() + reverseStringImp(characters.substr(0, characters.length() - 1));
}

int Reverser::reverseDigit(int value) {
    return reverseDigitImp(value, 0);
}

std::string Reverser::reverseString(std::string characters) {
    return reverseStringImp(characters);
}