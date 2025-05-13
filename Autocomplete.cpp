#include <iostream>

#include "Autocomplete.h"

// -= Constructor =-
Autocomplete::Autocomplete() : root(new TrieNode()) {}

// -= Methods =-
void Autocomplete::insert(std::string word)
{
    TrieNode *current = root;

    for (char c : word)
    {
        if (current->children.find(c) == current->children.end()) { current->children[c] = new TrieNode(); }
        current = current->children[c];
    }

    current->isEndOfWord = true;
}

std::vector<std::string> Autocomplete::getSuggestions(std::string partialWord)
{
    TrieNode *current = root;
    std::vector<std::string> result;

    for (char c : partialWord)
    {
        if (current->children.find(c) == current->children.end()) { return result; }
        current = current->children[c];
    }

    collectWords(current, partialWord, result);
    return result;
}

void Autocomplete::deleteTrie(TrieNode *node)
{
    for (auto &pair : node->children) { deleteTrie(pair.second); }
    delete node;
}

void Autocomplete::collectWords(TrieNode *node, std::string current, std::vector<std::string> &result)
{
    if (node->isEndOfWord) { result.push_back(current); }
    for (auto &pair : node->children) { collectWords(pair.second, current + pair.first, result); }
}


// -= Destructors =-
Autocomplete::~Autocomplete() { deleteTrie(root); }
