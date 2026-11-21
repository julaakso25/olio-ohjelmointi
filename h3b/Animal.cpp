#include "Animal.h"

#include <iostream>

Animal::~Animal() = default;

void Animal::callOut()
{
    std::cout << "Eläin ääntelee.\n";
}
