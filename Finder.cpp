#include "Finder.h"

using namespace std;

vector<int> Finder::findSubstrings(string s1, string s2)
{
    vector<int> result(s2.size(), -1);
    int pos = 0; // Position of last found prefix
    int resultInd = 0;

    for (size_t i = 1; i <= s2.size(); i++)
    {
        size_t found = s1.find(s2.substr(0, i), pos); // Search at last found pos
        if (found != string::npos) {
            pos = found;                              // Update pos
            result[resultInd++] = pos;
        }
        else { break; }
    }
    
    return result;
}