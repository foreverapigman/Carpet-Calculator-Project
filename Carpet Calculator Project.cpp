#include <iostream>
#include "FeetInches.h"

using namespace std;

int main()
{
    // Test copy constructor
    FeetInches original(5, 6);
    FeetInches copied(original);

    cout << "Original: " << original << endl;
    cout << "Copied: " << copied << endl;

    // Test multiplication operator
    FeetInches length(5, 6);
    FeetInches width(10, 0);

    double area = length * width;

    cout << "\nLength: " << length << endl;
    cout << "Width: " << width << endl;
    cout << "Area: " << area << " square feet" << endl;

    return 0;
}
