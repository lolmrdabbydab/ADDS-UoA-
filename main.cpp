#include <iostream>
#include <vector>

#include "BubbleSort.h"
#include "QuickSort.h"
#include "RecursiveBinarySearch.h"

int main()
{
    QuickSort sortAlg;

    std::vector<int> list = {0, 8, 1, 5, 2, 1};
    
    std::vector<int> sortedList = sortAlg.sort(list);

    for (int num : sortedList)
    {
        std::cout << num << " " << std::endl;
    }
    

    return 0;
}