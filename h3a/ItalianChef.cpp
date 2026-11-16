#include "ItalianChef.h"

#include <iostream>

ItalianChef::ItalianChef(std::string chefName)
    : Chef(chefName)
{
    std::cout << "ItalianChef " << name << " konstruktori\n";
}

ItalianChef::~ItalianChef()
{
    std::cout << "ItalianChef " << name << " destruktori\n";
}

std::string ItalianChef::getName() const
{
    return name;
}

void ItalianChef::makePasta() const
{
    std::cout << "Italian Chef " << name << " makes pasta\n";
}
