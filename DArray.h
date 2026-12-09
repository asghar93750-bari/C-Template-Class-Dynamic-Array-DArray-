
#ifndef DARRAY_H
#define DARRAY_H

#include <iostream>
using namespace std;

template <class T>
class DArray
{
private:
    T *data;
    int currentSize;
    int currentCapacity;

public:
    DArray();
    DArray(const DArray<T> &other);
    ~DArray();

    void push_back(T value);

    DArray<T> &operator=(const DArray<T> &other);

    int size() const;
    int capacity() const;

    T &operator[](int index);
    const T &operator[](int index) const;

    bool operator==(const DArray<T> &other) const;

    template <class U>
    friend ostream &operator<<(ostream &out, const DArray<U> &arr);
};

#endif
