#ifndef BIGNUMCAL_H
#define BUGNUMCAL_H

#include <iostream>
#include <list>

class bigNumCalc
{
protected:
    std::list<int> numResult;

public:
    // -= Constructor =-
    bigNumCalc(/* args */);

    // -= Methods =-
    std::list<int> buildBigNum(std::string numString);
    std::list<int> add(std::list<int> num1, std::list<int> num2);
    std::list<int> sub(std::list<int> num1, std::list<int> num2);
    std::list<int> mul(std::list<int> num1, std::list<int> num2);
    
    // -= Destructor =-
    ~bigNumCalc();
};

#endif