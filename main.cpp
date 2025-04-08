#include <iostream>
#include <vector>

#include "QuickSort.h"
#include "RecursiveBinarySearch.h"

int main() {
    std::string line;
    std::getline(std::cin, line);

    std::vector<int> list;
    size_t start = 0;
    size_t space = line.find(' ');

    while (space != std::string::npos) {
        std::string numStr = line.substr(start, space - start);
        list.push_back(std::stoi(numStr));

        start = space + 1;
        space = line.find(' ', start);
    }
    
    // Add last num (If no space after last num)
    if (start < line.length()) { 
        std::string numStr = line.substr(start);
        list.push_back(std::stoi(numStr));
    }

    QuickSort sortAlg;
    std::vector<int> sortedList = sortAlg.sort(list);

    RecursiveBinarySearch searchAlg;
    bool foundOne = searchAlg.search(sortedList, 1);

    std::cout << (foundOne ? "true" : "false");
    for (int num : sortedList) {  std::cout << " " << num; }
    std::cout << std::endl;

    return 0;
}