#include <iostream>
#include <string>

#include "bigNumCalc.h"

std::list<int> bigNumCalc::buildBigNum(std::string numString)
{
    for (int i = 0; i < numString.size(); i++)
    {
        numResult.push_back(numString[i] - '0');
    }
}

std::list<int> bigNumCalc::add(std::list<int> num1, std::list<int> num2)
{
    int newNum1 = 0;
    int newNum2 = 0;

    for (int i = 0; i < num1.size(); i++)
    {
        newNum1 *= 10;
        newNum1 += num1.front();
        num1.pop_front();
    }

    for (int i = 0; i < num2.size(); i++)
    {
        newNum2 *= 10;
        newNum2 += num2.front();
        num2.pop_front();
    }

    std::string result = std::to_string(newNum1 + newNum2);

    for (int i = 0; i < result.size(); i++)
    {
        numResult.push_back(result[i]);
    }
}

std::list<int> bigNumCalc::sub(std::list<int> num1, std::list<int> num2)
{
    int newNum1 = 0;
    int newNum2 = 0;

    for (int i = 0; i < num1.size(); i++)
    {
        newNum1 *= 10;
        newNum1 += num1.front();
        num1.pop_front();
    }

    for (int i = 0; i < num2.size(); i++)
    {
        newNum2 *= 10;
        newNum2 += num2.front();
        num2.pop_front();
    }

    std::string result = std::to_string(newNum1 - newNum2);

    for (int i = 0; i < result.size(); i++)
    {
        numResult.push_back(result[i]);
    }
}

std::list<int> bigNumCalc::mul(std::list<int> num1, std::list<int> num2)
{
    int newNum1 = 0;
    int newNum2 = 0;

    for (int i = 0; i < num1.size(); i++)
    {
        newNum1 *= 10;
        newNum1 += num1.front();
        num1.pop_front();
    }
    
    for (int i = 0; i < num2.size(); i++)
    {
        newNum2 *= 10;
        newNum2 += num2.front();
        num2.pop_front();
    }

    std::string result = std::to_string(newNum1 * newNum2);

    for (int i = 0; i < result.size(); i++) { numResult.push_back(result[i]); }
}