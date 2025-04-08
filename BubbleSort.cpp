#include "BubbleSort.h"

std::vector<int> BubbleSort::sort(std::vector<int> list) {
    bool swapped;
    int listLen = list.size();
    
    if (listLen <= 1) { return list; }

    do {
        swapped = false;
        for (int i = 1; i < listLen; i++) {
            if (list[i - 1] > list[i]) {
                // Swap adjacent elements
                int temp = list[i - 1];
                list[i - 1] = list[i];
                list[i] = temp;
                swapped = true;
            }
        }
        listLen--;  // Largest num at end after each sort -> decrease sort range
    } while (swapped);

    return list;
}