#include "DocumentManager.h"

void DocumentManager::addDocument(std::string name, int id, int license_limit)
{
    if (documents.find(id) == documents.end())
    {
        documents.emplace(id, Document(name, id, license_limit));
        name_to_id[name] = id;
    }
}

void DocumentManager::addPatron(int patronID) { patrons.insert(patronID); }

int DocumentManager::search(std::string name)
{
    auto it = name_to_id.find(name);
    return (it != name_to_id.end()) ? it->second : 0;
}

bool DocumentManager::borrowDocument(int docid, int patronID)
{
    if (patrons.find(patronID) == patrons.end()) { return false; }

    // Validate document
    auto doc_it = documents.find(docid);
    if (doc_it == documents.end()) { return false; }

    Document &doc = doc_it->second;
    // Check license limit
    if (doc.copies_borrowed >= doc.license_limit) { return false; }
    // Check if patron alr borrowed
    if (doc.borrowers.find(patronID) != doc.borrowers.end()) { return false; }

    // Borrow the document
    doc.borrowers.insert(patronID);
    doc.copies_borrowed++;
    return true;
}

void DocumentManager::returnDocument(int docid, int patronID)
{
    auto doc_it = documents.find(docid);
    if (doc_it != documents.end())
    {
        Document &doc = doc_it->second;
        auto borrower_it = doc.borrowers.find(patronID);
        if (borrower_it != doc.borrowers.end())
        {
            doc.borrowers.erase(borrower_it);
            doc.copies_borrowed--;
        }
    }
}