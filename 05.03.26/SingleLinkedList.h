#pragma once
#include <iostream>

class SingleLinkedList {
    struct Node {
        int Value;
        Node* Next;
    };
    Node* beginList;

public:
    SingleLinkedList() : beginList(nullptr) {}
    ~SingleLinkedList();

    void Append(int value);
    void RemoveFirst();
    void Insert(int value, int position);
    void Print();
};
