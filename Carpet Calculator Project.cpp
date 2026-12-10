#include <iostream>
#include "FeetInches.h"
#include "RoomDimension.h"
#include "RoomCarpet.h"

using namespace std;

int main()
{
    // Test copy constructor
    cout << "-Copy Constructor Test-" << endl;

    FeetInches original(5, 6);
    FeetInches copied(original);

    cout << "Original: " << original << endl;
    cout << "Copied: " << copied << endl;

    copied = FeetInches(2, 3);

    cout << "Modified copy: " << copied << endl;
    cout << "Original remains: " << original << endl;


    // Test multiplication operator
    cout << "\n-Multiplication Tests-" << endl;

    FeetInches length1(12, 0);
    FeetInches width1(10, 0);

    cout << "Whole feet area: "
        << length1 * width1 << " square feet" << endl;

    FeetInches length2(5, 6);
    FeetInches width2(4, 3);

    cout << "Fractional area: "
        << length2 * width2 << " square feet" << endl;


    // Get room dimensions
    cout << "\n-Carpet Calculator-" << endl;

    int lengthFeet, lengthInches;
    int widthFeet, widthInches;
    double price;

    cout << "Enter room length (feet): ";
    if (!(cin >> lengthFeet) || lengthFeet < 0)
    {
        cout << "Invalid length." << endl;
        return 1;
    }

    cout << "Enter room length (inches): ";
    if (!(cin >> lengthInches) || lengthInches < 0)
    {
        cout << "Invalid inches." << endl;
        return 1;
    }

    cout << "Enter room width (feet): ";
    if (!(cin >> widthFeet) || widthFeet < 0)
    {
        cout << "Invalid width." << endl;
        return 1;
    }

    cout << "Enter room width (inches): ";
    if (!(cin >> widthInches) || widthInches < 0)
    {
        cout << "Invalid inches." << endl;
        return 1;
    }

    cout << "Enter carpet price per square foot: $";
    if (!(cin >> price) || price <= 0)
    {
        cout << "Invalid carpet price." << endl;
        return 1;
    }


    // Create class objects
    FeetInches length(lengthFeet, lengthInches);
    FeetInches width(widthFeet, widthInches);

    RoomDimension room(length, width);
    RoomCarpet carpet(room, price);


    // Display results
    cout << "\n-Room Information-" << endl;

    cout << "Length: " << length << endl;
    cout << "Width: " << width << endl;

    cout << "Room area: "
        << room.getArea() << " square feet" << endl;

    cout << "Carpet price: $" << price
        << " per square foot" << endl;

    cout << "Total carpet cost: $"
        << carpet.getTotalCost() << endl;

    return 0;
}
