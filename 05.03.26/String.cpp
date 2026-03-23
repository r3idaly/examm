#include "String.h"
#include <cstring>

String::String(const char* s) {
    if (!s) s = "";
    length = (int)strlen(s);
    str = new char[length + 1];
    strcpy_s(str, length + 1, s);
}

String::String(const String& other) {
    length = other.length;
    str = new char[length + 1];
    strcpy_s(str, length + 1, other.str);
}

String::~String() { delete[] str; }

void String::Print() { if (str) std::cout << str << std::endl; }
