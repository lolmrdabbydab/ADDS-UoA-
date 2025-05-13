#ifndef PREFIXMATCHER_H
#define PREFIXMATCHER_H

#include <string>
#include <unordered_map>

class PrefixMatcher
{
private:
    // -= Struct =-
    struct TrieNode
    {
        std::unordered_map<char, TrieNode *> children;
        int routerNumber;
        TrieNode() : routerNumber(-1) {}
    };

    // -= Var =-
    TrieNode *root;

    // -= Methods =-
    void deleteTrie(TrieNode *node);

public:
    // -= Constructors =-
    PrefixMatcher();
    
    // -= Methods =-
    void insert(std::string address, int routerNumber);
    int selectRouter(std::string networkAddress);

    // -= Destructor =-
    ~PrefixMatcher();
};

#endif