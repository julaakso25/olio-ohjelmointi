#include "Wheel.h"

Wheel::Wheel()
    : size(0)
{
}

Wheel::Wheel(int newSize, std::string newType)
    : size(newSize), type(newType)
{
}

int Wheel::getSize() const
{
    return size;
}

void Wheel::setSize(int newSize)
{
    size = newSize;
}

std::string Wheel::getType() const
{
    return type;
}

void Wheel::setType(std::string newType)
{
    type = newType;
}
