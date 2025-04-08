#include "QuickSort.h"
#include <algorithm>  // For std::swap

std::vector<int> QuickSort::sort(std::vector<int> list) {
    if (list.size() <= 1) { return list; }

    quickSort(list, 0, list.size() - 1);
    
    return list;
}

void QuickSort::quickSort(std::vector<int>& list, int low, int high) {
    if (low < high) {
        
        if (high - low + 1 == 2) {                          // listLen == 2
            if (list[low] > list[high]) { std::swap(list[low], list[high]); }
        } 
        else if (high - low + 1 >= 3) {                     // listLen >= 3
            int pivotIndex = partition(list, low, high);
            quickSort(list, low, pivotIndex - 1);           // Left partition
            quickSort(list, pivotIndex + 1, high);          // Right partition
        }

    }
}

int QuickSort::partition(std::vector<int>& list, int low, int high) {
    int storeIndex = low;
    int pivotIndex = low + 2;
    int pivotValue = list[pivotIndex];

    std::swap(list[pivotIndex], list[high]);                // Move pivot to end for standard partitioning

    // Put smaller num left
    for (int i = low; i < high; i++) {
        if (list[i] < pivotValue) {
            std::swap(list[i], list[storeIndex]);
            storeIndex++;
        }
    }

    std::swap(list[storeIndex], list[high]);                // Put pivot in correct index
    return storeIndex;
}