#include "SingleLinkedList.h"

void SingleLinkedList::Append(int value) {
    Node* newNode = new Node{ value, nullptr };
    if (!beginList) { beginList = newNode; return; }
    Node* temp = beginList;
    while (temp->Next) temp = temp->Next;
    temp->Next = newNode;
}

void SingleLinkedList::RemoveFirst() {
    if (!beginList) return;
    Node* temp = beginList;
    beginList = beginList->Next;
    delete temp;
}

void SingleLinkedList::Insert(int value, int position) {
    if (position <= 0) { beginList = new Node{ value, beginList }; return; }
    Node* temp = beginList;
    for (int i = 0; temp && i < position - 1; i++) temp = temp->Next;
    if (temp) temp->Next = new Node{ value, temp->Next };
}

void SingleLinkedList::Print() {
    Node* temp = beginList;
    while (temp) {
        std::cout << temp->Value << " -> ";
        temp = temp->Next;
    }
    std::cout << "null" << std::endl;
}

SingleLinkedList::~SingleLinkedList() {
    while (beginList) RemoveFirst();
}
