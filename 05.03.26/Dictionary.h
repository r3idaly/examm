#pragma once
#include <string>
#include <iostream>

class Dictionary {
    struct Node {
        std::string Key;
        int Value;
        Node* Next;
    };
    Node* head;
public:
    Dictionary() : head(nullptr) {}
    ~Dictionary();
    void Add(std::string key, int value);
    void Print();
};
