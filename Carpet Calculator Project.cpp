#include <iostream>
#include "FeetInches.h"
#include "RoomDimension.h"
#include "RoomCarpet.h"

using namespace std;

int main()
{
    // Test copy constructor
    /*FeetInches original(5, 6);
    FeetInches copied(original);

    cout << "Original: " << original << endl;
    cout << "Copied: " << copied << endl;

    // Test multiplication operator
    FeetInches length(5, 6);
    FeetInches width(10, 0);

    double area = length * width;

    cout << "\nLength: " << length << endl;
    cout << "Width: " << width << endl;
    cout << "Area: " << area << " square feet" << endl;*/

    // Test RoomDimension
    FeetInches length(12, 0);
    FeetInches width(10, 0);

    RoomDimension room(length, width);

    cout << "Length: " << length << endl;
    cout << "Width: " << width << endl;
    cout << "Area: " << room.getArea() << " square feet" << endl;
    
	// Test RoomCarpet
	RoomCarpet carpet(room, 2); // Cost per square foot is $2
	cout << "Total Carpet Cost: $" << carpet.getTotalCost() << endl;

    return 0;
}
