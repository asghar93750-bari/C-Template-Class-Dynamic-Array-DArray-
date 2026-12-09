
#include "DArray.h"

// Default constructor
template <class T>
DArray<T>::DArray()
    : data{nullptr}, currentSize{0}, currentCapacity{0}
{
}

// Copy constructor
template <class T>
DArray<T>::DArray(const DArray<T> &other)
    : currentSize{other.currentSize},
      currentCapacity{other.currentCapacity}
{
    if (currentCapacity == 0)
        data = nullptr;
    else
        data = new T[currentCapacity];

    for (int i{}; i < currentSize; ++i)
        data[i] = other.data[i];
}

// Destructor
template <class T>
DArray<T>::~DArray()
{
    delete[] data;
}

// push_back()
template <class T>
void DArray<T>::push_back(T value)
{
    if (currentSize == currentCapacity)
    {
        int newCapacity;

        if (currentCapacity == 0)
            newCapacity = 1;
        else
            newCapacity = currentCapacity * 2;

        T *newData = new T[newCapacity];

        for (int i{}; i < currentSize; ++i)
            newData[i] = data[i];

        delete[] data;

        data = newData;
        currentCapacity = newCapacity;
    }

    data[currentSize] = value;
    ++currentSize;
}

// Assignment operator
template <class T>
DArray<T> &DArray<T>::operator=(const DArray<T> &other)
{
    if (this != &other)
    {
        T *newData = nullptr;

        if (other.currentCapacity > 0)
        {
            newData = new T[other.currentCapacity];

            for (int i{}; i < other.currentSize; ++i)
                newData[i] = other.data[i];
        }

        delete[] data;

        data = newData;
        currentSize = other.currentSize;
        currentCapacity = other.currentCapacity;
    }

    return *this;
}

// size()
template <class T>
int DArray<T>::size() const
{
    return currentSize;
}

// capacity()
template <class T>
int DArray<T>::capacity() const
{
    return currentCapacity;
}

// Non-const subscript operator
template <class T>
T &DArray<T>::operator[](int index)
{
    return data[index];
}

// Const subscript operator
template <class T>
const T &DArray<T>::operator[](int index) const
{
    return data[index];
}

// Equality operator
template <class T>
bool DArray<T>::operator==(const DArray<T> &other) const
{
    if (currentSize != other.currentSize)
        return false;

    for (int i{}; i < currentSize; ++i)
    {
        if (data[i] != other.data[i])
            return false;
    }

    return true;
}

// Output operator
template <class U>
ostream &operator<<(ostream &out, const DArray<U> &arr)
{
    for (int i{}; i < arr.currentSize; ++i)
        out << arr.data[i] << " ";

    return out;
}
