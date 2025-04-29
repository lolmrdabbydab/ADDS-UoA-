#include <iostream>

#include "LinkedList.h"

// -= Constructors =-
LinkedList::LinkedList() : head(nullptr) {}

// -= Methods =-

LinkedList::LinkedList(int* array, int len) : head(nullptr) {
    for (int i = 0; i < len; ++i) { insertPosition(i + 1, array[i]); }
}

void LinkedList::insertPosition(int pos, int newNum) {
    Node* newNode = new Node{newNum, nullptr};

    if (pos <= 1 || head == nullptr) {
        newNode->link = head;
        head = newNode;
        return;
    }

    Node* current = head;
    int index = 1;
    while (current->link != nullptr && index < pos - 1) {
        current = current->link;
        ++index;
    }

    newNode->link = current->link;
    current->link = newNode;
}

bool LinkedList::deletePosition(int pos) {
    if (pos < 1 || head == nullptr) { return false; }

    if (pos == 1) {
        Node* toDelete = head;
        head = head->link;

        delete toDelete;
        
        return true;
    }

    Node* current = head;
    int index = 1;
    while (current->link != nullptr && index < pos - 1) {
        current = current->link;
        ++index;
    }

    if (current->link == nullptr) { return false; }

    Node* toDelete = current->link;
    current->link = toDelete->link;

    delete toDelete;
    
    return true;
}

int LinkedList::get(int pos) {
    if (pos < 1) { return std::numeric_limits<int>::max(); }

    Node* current = head;
    int index = 1;

    while (current != nullptr && index < pos) {     // Loop to index b4 pos cause last execution alr put us at the current Node
        current = current->link;
        ++index;
    }

    return current ? current->data : std::numeric_limits<int>::max();
}

int LinkedList::search(int target) {
    Node* current = head;
    int index = 1;

    while (current != nullptr) {
        if (current->data == target) { return index; }

        current = current->link;
        ++index;
    }
    return -1;
}

void LinkedList::printList() {
    if (head == nullptr) { return; }

    std::cout << "[";
    Node* current = head;
    while (current != nullptr) {
        std::cout << current->data;
        
        if (current->link != nullptr) { std::cout << " "; }

        current = current->link;
    }
    std::cout << "]\n";
}


// -= Destructors =-
LinkedList::~LinkedList() {
    Node* current = head;
    while (current != nullptr) {
        Node* next = current->link;
        delete current;
        current = next;
    }
}