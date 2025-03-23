#include <iostream>

#include "Truckloads.h"

int TruckLoads::numTrucks(int numCrates, int loadSize)
{
    if (numCrates <= loadSize)
        return 1;
    
    int firstHalf = numCrates/2;
    int secondHalf = numCrates - numCrates/2;
    return numTrucks(firstHalf, loadSize) + numTrucks(secondHalf, loadSize);
};