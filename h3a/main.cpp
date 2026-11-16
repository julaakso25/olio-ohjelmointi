#include "Chef.h"
#include "ItalianChef.h"

#include <iostream>

int main()
{
    // Gordonin olio tuhoutuu lohkon lopussa ennen Anthonyn olion luomista.
    {
        Chef gordon("Gordon Ramsay");
        gordon.makeSalad();
        gordon.makeSoup();
    }

    ItalianChef anthony("Anthony Bourdain");
    anthony.makeSalad();
    anthony.makeSoup();
    anthony.makePasta();
    std::cout << "name of the Italian Chef is " << anthony.getName() << '\n';

    return 0;
}
