#ifndef DOCUMENT_MANAGER_H
#define DOCUMENT_MANAGER_H

#include <string>
#include <unordered_map>
#include <unordered_set>

class DocumentManager
{
private:
    struct Document
    {
        std::string name;
        int id;
        int license_limit;
        int copies_borrowed;
        std::unordered_set<int> borrowers;
        Document(std::string n, int i, int limit)
            : name(n), id(i), license_limit(limit), copies_borrowed(0) {}
    };

    std::unordered_map<int, Document> documents;     // ID -> Document
    std::unordered_map<std::string, int> name_to_id; // Name -> ID
    std::unordered_set<int> patrons;                 // Registered patron IDs

public:
    void addDocument(std::string name, int id, int license_limit);
    void addPatron(int patronID);
    int search(std::string name);
    bool borrowDocument(int docid, int patronID);
    void returnDocument(int docid, int patronID);
};

#endif