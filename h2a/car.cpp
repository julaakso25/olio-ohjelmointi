#include "car.h"

#include <iostream>

void Car::setBrand(std::string newBrand)
{
    brand = newBrand;
}

void Car::setModel(std::string newModel)
{
    model = newModel;
}

void Car::setYearModel(int newYearModel)
{
    yearModel = newYearModel;
}

void Car::printData() const
{
    std::cout << "Merkki: " << brand << '\n'
              << "Malli: " << model << '\n'
              << "Valmistusvuosi: " << yearModel << '\n';
}
