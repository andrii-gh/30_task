#include "task.h"

template <typename T>
Queue<T>::Queue() : p(nullptr), count(0) {}

template <typename T>
Queue<T>::Queue(const Queue& q) {
    count = q.count;
    p = new T[count];
    for (int i = 0; i < count; i++)
        p[i] = q.p[i];
}

template <typename T>
Queue<T>& Queue<T>::operator=(const Queue& q) {
    if (this == &q) return *this;
    delete[] p;
    count = q.count;
    p = new T[count];
    for (int i = 0; i < count; i++)
        p[i] = q.p[i];
    return *this;
}

template <typename T>
Queue<T>::~Queue() {
    delete[] p;
}

template <typename T>
void Queue<T>::push(T el) {
    T* tmp = new T[count + 1];
    for (int i = 0; i < count; i++)
        tmp[i] = p[i];
    tmp[count] = el;
    delete[] p;
    p = tmp;
    count++;
}

template <typename T>
void Queue<T>::pop() {
    if (count == 0) return;
    T* tmp = new T[count - 1];
    for (int i = 1; i < count; i++)
        tmp[i - 1] = p[i];
    delete[] p;
    p = tmp;
    count--;
}

template <typename T>
T Queue<T>::GetItem() const {
    if (count == 0) throw runtime_error("Queue is empty!");
    return p[0];
}

template <typename T>
void Queue<T>::clear() {
    delete[] p;
    p = nullptr;
    count = 0;
}

template <typename T>
bool Queue<T>::IsEmpty() const {
    return count == 0;
}

template <typename T>
int Queue<T>::GetN() const {
    return count;
}

template <typename T>
void Queue<T>::print() const {
    for (int i = 0; i < count; i++)
        cout << p[i] << " ";
    cout << endl;
}
