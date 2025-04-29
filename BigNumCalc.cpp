#include "BigNumCalc.h"
#include <iostream>

// -= Constructor =-
BigNumCalc::BigNumCalc() {}

// -= Methods =-
std::list<int> BigNumCalc::buildBigNum(std::string numString) {
    std::list<int> result;
    for (int i = numString.length() - 1; i >= 0; --i) {
        result.push_back(numString[i] - '0');
    }
    while (result.size() > 1 && result.back() == 0) {
        result.pop_back();
    }
    result.reverse();
    return result;
}

std::list<int> BigNumCalc::add(std::list<int> num1, std::list<int> num2) {
    num1.reverse();
    num2.reverse();
    
    std::list<int> result;
    auto it1 = num1.begin();
    auto it2 = num2.begin();
    int carry = 0;
    
    while (it1 != num1.end() || it2 != num2.end() || carry) {
        int sum = carry;
        if (it1 != num1.end()) {
            sum += *it1;
            ++it1;
        }
        if (it2 != num2.end()) {
            sum += *it2;
            ++it2;
        }
        result.push_back(sum % 10);
        carry = sum / 10;
    }
    
    while (result.size() > 1 && result.back() == 0) {
        result.pop_back();
    }
    result.reverse();
    return result;
}

std::list<int> BigNumCalc::sub(std::list<int> num1, std::list<int> num2) {
    num1.reverse();
    num2.reverse();
    
    std::list<int> result;
    auto it1 = num1.begin();
    auto it2 = num2.begin();
    int borrow = 0;
    
    while (it1 != num1.end() || it2 != num2.end() || borrow != 0) {
        int diff = borrow;
        if (it1 != num1.end()) {
            diff += *it1;
            ++it1;
        }
        if (it2 != num2.end()) {
            diff -= *it2;
            ++it2;
        }
        if (diff < 0) {
            diff += 10;
            borrow = -1;
        } else {
            borrow = 0;
        }
        result.push_back(diff);
    }
    
    while (result.size() > 1 && result.back() == 0) {
        result.pop_back();
    }
    result.reverse();
    return result;
}

std::list<int> BigNumCalc::mul(std::list<int> num1, std::list<int> num2) {
    num1.reverse();
    int multiplier = num2.front();
    std::list<int> result;
    int carry = 0;
    
    for (auto digit : num1) {
        int product = digit * multiplier + carry;
        result.push_back(product % 10);
        carry = product / 10;
    }
    
    while (carry > 0) {
        result.push_back(carry % 10);
        carry /= 10;
    }
    
    while (result.size() > 1 && result.back() == 0) {
        result.pop_back();
    }
    result.reverse();
    return result;
}

// -= Destructor =-
BigNumCalc::~BigNumCalc() {}