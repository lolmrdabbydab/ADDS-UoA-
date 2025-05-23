#include <vector>
#include <queue>

int kth_largest(std::vector<int> values, int k)
{
    // minHeap store the k largest elements
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;

    for (int value : values)
    {
        minHeap.push(value);
        if (minHeap.size() > k) { minHeap.pop(); } // Remove smallest element to keep size <= k 
    }

    return minHeap.top(); // k-th largest element
}