#include "Dictionary.h"

void Dictionary::Add(std::string key, int value) {
    head = new Node{ key, value, head };
}

void Dictionary::Print() {
    Node* t = head;
    while (t) {
        std::cout << t->Key << " : " << t->Value << std::endl;
        t = t->Next;
    }
}

Dictionary::~Dictionary() {
    while (head) {
        Node* temp = head;
        head = head->Next;
        delete temp;
    }
}
