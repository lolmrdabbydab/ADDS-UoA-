#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
#include <limits>

#include "Node.h"

class LinkedList {
private:
    Node* head;

public:
    // -= Constructors -=
    LinkedList();
    LinkedList(int* array, int len);

    // -= Methods -=
    void insertPosition(int pos, int newNum);
    bool deletePosition(int pos);
    int get(int pos);
    int search(int target);
    void printList();

    // -= Destructor -=
    ~LinkedList();
};

#endif