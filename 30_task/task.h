#pragma once
#include <iostream>
using namespace std;

template <typename T>
class Queue {
    T* p;
    int count;

public:
    Queue();
    Queue(const Queue&);
    Queue& operator=(const Queue&);
    ~Queue();

    void push(T el);
    void pop();
    T GetItem() const;
    void clear();
    bool IsEmpty() const;
    int GetN() const;
    void print() const;
};
