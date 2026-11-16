#include "Chef.h"

#include <iostream>

Chef::Chef(std::string chefName)
    : name(chefName)
{
    std::cout << "Chef " << name << " konstruktori\n";
}

Chef::~Chef()
{
    std::cout << "Chef " << name << " destruktori\n";
}

void Chef::makeSalad() const
{
    std::cout << "Chef " << name << " makes salad\n";
}

void Chef::makeSoup() const
{
    std::cout << "Chef " << name << " makes soup\n";
}
