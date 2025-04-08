#include <iostream>
#include <vector>
#include "RecursiveBinarySearch.h"

bool RecursiveBinarySearch::search(std::vector<int> list, int target) 
{
    int result = binarySearch(list, target, 0, list.size() - 1);
    
    return result != -1;
}

int RecursiveBinarySearch::binarySearch(std::vector<int> list, int target, int startInd, int endInd) 
{
    if (startInd > endInd) { return -1; }

    int mid = startInd + (endInd - startInd) / 2;
    
    if      (list[mid] == target)   { return mid; } 
    else if (list[mid] < target)    { return binarySearch(list, target, mid + 1, endInd); } 
    else                            { return binarySearch(list, target, startInd, mid - 1); }
}