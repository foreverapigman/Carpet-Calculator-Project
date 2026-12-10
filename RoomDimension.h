#ifndef ROOMDIMENSION_H
#define ROOMDIMENSION_H

#include "FeetInches.h"

class RoomDimension
{
private:
    FeetInches length;
    FeetInches width;

public:
    RoomDimension(FeetInches l, FeetInches w)
        : length(l), width(w)
    {
    }

    RoomDimension(const RoomDimension& other)
        : length(other.length), width(other.width)
    {
    }

    double getArea() const;
};

#endif