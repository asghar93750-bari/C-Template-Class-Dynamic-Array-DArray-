#include <iostream>
#include "DArray.h"
#include "DArray.cpp"

using namespace std;

int main()
{
    // Character array
    DArray<char> darr1;

    // Insert characters
    darr1.push_back('A');
    darr1.push_back('B');
    darr1.push_back('C');
    darr1.push_back('D');
    darr1.push_back('E');

    // Display size and capacity
    cout << "Size: " << darr1.size() << endl;
    cout << "Capacity: " << darr1.capacity() << endl;

    // Display original array
    cout << "\nOriginal Array:\n";
    cout << darr1 << endl;

    // Copy constructor
    const DArray<char> darr2{darr1};

    cout << "\nCopied Array:\n";
    cout << darr2 << endl;

    // Equality operator
    if (darr1 == darr2)
        cout << "\nBoth arrays are equal\n";
    else
        cout << "\nArrays are not equal\n";

    // Assignment operator
    DArray<char> darr3;
    darr3 = darr1;

    cout << "\nAssigned Array:\n";
    cout << darr3 << endl;

    // Subscript operator
    cout << "\nFirst Element: " << darr1[0] << endl;

    // Modify element
    darr3[0] = 'Z';

    cout << "\nAfter Modification:\n";
    cout << darr3 << endl;

    return 0;
}