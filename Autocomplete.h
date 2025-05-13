#ifndef AUTOCOMPLETE_H
#define AUTOCOMPLETE_H

#include <unordered_map>
#include <vector>
#include <string>

class Autocomplete {
private:
    // -= Struct =-
    struct TrieNode {
        std::unordered_map<char, TrieNode*> children;
        bool isEndOfWord;
        TrieNode() : isEndOfWord(false) {}
    };

    // -= Var =-
    TrieNode* root;

    // -= Methods =-
    void deleteTrie(TrieNode* node);
    void collectWords(TrieNode* node, std::string current, std::vector<std::string>& result);

public:
    // -= Constructors =-
    Autocomplete();
    
    // -= Methods =-
    void insert(std::string word);
    std::vector<std::string> getSuggestions(std::string partialWord);
    
    // -= Destructors =-
    ~Autocomplete();
};

#endif