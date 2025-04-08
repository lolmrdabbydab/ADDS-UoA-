#ifndef RECURSIVEBINARYSEARCH_H
#define RECURSIVEBINARYSEARCH_H

#include <iostream>
#include <vector>

class RecursiveBinarySearch
{
private:
    int binarySearch(std::vector<int> list, int target, int startInd, int endInd);
public:
    bool search(std::vector<int> list, int target);
};

#endif