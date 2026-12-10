#ifndef ROOMCARPET_H
#define ROOMCARPET_H

#include "RoomDimension.h"

class RoomCarpet
{
private:
    RoomDimension size;
    double cost;

public:
    RoomCarpet(RoomDimension s, double c)
        : size(s), cost(c)
    {
    }

    double getTotalCost() const;
};

#endif