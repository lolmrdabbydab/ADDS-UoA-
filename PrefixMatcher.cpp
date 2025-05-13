#include <iostream>

#include "PrefixMatcher.h"

// -= Constructor =-
PrefixMatcher::PrefixMatcher() : root(new TrieNode()) {}

// -= Methods =-
void PrefixMatcher::insert(std::string address, int routerNumber)
{
    TrieNode *current = root;

    for (char bit : address)
    {
        if (current->children.find(bit) == current->children.end()) { current->children[bit] = new TrieNode(); }
        current = current->children[bit];
    }

    current->routerNumber = routerNumber;
}

int PrefixMatcher::selectRouter(std::string networkAddress)
{
    TrieNode *current = root;
    int bestRouter = -1;

    for (char bit : networkAddress)
    {
        if (current->children.find(bit) == current->children.end()) { break; }
        current = current->children[bit];
        if (current->routerNumber != -1) { bestRouter = current->routerNumber; }
    }

    return bestRouter;
}

void PrefixMatcher::deleteTrie(TrieNode *node)
{
    for (auto &pair : node->children) { deleteTrie(pair.second); }
    delete node;
}

// -= Destructor =-
PrefixMatcher::~PrefixMatcher() { deleteTrie(root); }