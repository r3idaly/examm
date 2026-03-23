#pragma once
#include "SingleLinkedList.h"

class Stack {
    SingleLinkedList list;
public:
    void Push(int v) { list.Insert(v, 0); }
    void Pop() { list.RemoveFirst(); }
    void Show() { std::cout << "Stack: "; list.Print(); }
};
