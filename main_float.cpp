#include <iostream>
#include "DArray.h"
#include "DArray.cpp"

using namespace std;

int main()
{
    // Float array
    DArray<float> darr1;

    // Insert float values
    darr1.push_back(0.1f);
    darr1.push_back(0.2f);
    darr1.push_back(0.3f);
    darr1.push_back(0.4f);
    darr1.push_back(0.5f);

    // Display size and capacity
    cout << "Size: " << darr1.size() << endl;
    cout << "Capacity: " << darr1.capacity() << endl;

    // Display original array
    cout << "\nOriginal Array:\n";
    cout << darr1 << endl;

    // Copy constructor
    const DArray<float> darr2{darr1};

    cout << "\nCopied Array:\n";
    cout << darr2 << endl;

    // Equality operator
    if (darr1 == darr2)
        cout << "\nBoth arrays are equal\n";
    else
        cout << "\nArrays are not equal\n";

    // Assignment operator
    DArray<float> darr3;
    darr3 = darr1;

    cout << "\nAssigned Array:\n";
    cout << darr3 << endl;

    // Subscript operator
    cout << "\nFirst Element: " << darr1[0] << endl;

    // Modify element
    darr3[0] = 0.0000f;

    cout << "\nAfter Modification:\n";
    cout << darr3 << endl;

    return 0;
}