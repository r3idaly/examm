#pragma once
#include "SingleLinkedList.h"

class Queue {
    SingleLinkedList list;
public:
    void Enqueue(int v) { list.Append(v); }
    void Dequeue() { list.RemoveFirst(); }
    void Print() { std::cout << "Очередь: "; list.Print(); }
};
