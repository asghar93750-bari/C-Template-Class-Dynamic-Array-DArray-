#include <iostream>
#include "DArray.h"
#include "DArray.cpp"

using namespace std;

int main()
{
    // Double array
    DArray<double> darr1;

    // Insert double values
    darr1.push_back(0.123456789);
    darr1.push_back(0.234567891);
    darr1.push_back(0.345678912);
    darr1.push_back(0.456789123);
    darr1.push_back(0.567891234);

    // Display size and capacity
    cout << "Size: " << darr1.size() << endl;
    cout << "Capacity: " << darr1.capacity() << endl;

    // Display original array
    cout << "\nOriginal Array:\n";
    cout << darr1 << endl;

    // Copy constructor
    const DArray<double> darr2{darr1};

    cout << "\nCopied Array:\n";
    cout << darr2 << endl;

    // Equality operator
    if (darr1 == darr2)
        cout << "\nBoth arrays are equal\n";
    else
        cout << "\nArrays are not equal\n";

    // Assignment operator
    DArray<double> darr3;
    darr3 = darr1;

    cout << "\nAssigned Array:\n";
    cout << darr3 << endl;

    // Subscript operator
    cout << "\nFirst Element: " << darr1[0] << endl;

    // Modify element
    darr3[0] = 0.000000001;

    cout << "\nAfter Modification:\n";
    cout << darr3 << endl;

    return 0;
}