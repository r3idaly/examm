#pragma once
#include <iostream>

class String {
    char* str;
    int length;
public:
    String(const char* s = "");
    String(const String& other);
    ~String();
    void Print();
};
