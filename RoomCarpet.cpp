#include "RoomCarpet.h"

double RoomCarpet::getTotalCost() const
{
    return size.getArea() * cost;
}