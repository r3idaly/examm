#pragma once
#include <iostream>

class Array {
    int* data;
    int size;
    int capacity;
public:
    Array() : size(0), capacity(10) { data = new int[capacity]; }
    ~Array() { delete[] data; }

    void Add(int value) {
        if (size >= capacity) {
            capacity *= 2;
            int* newData = new int[capacity];
            for (int i = 0; i < size; i++) newData[i] = data[i];
            delete[] data;
            data = newData;
        }
        data[size++] = value;
    }

    void Print() {
        for (int i = 0; i < size; i++) std::cout << data[i] << " ";
        std::cout << std::endl;
    }
};
