#include "car.h"

#include <iostream>
#include <vector>

int main()
{
    std::vector<Car> carList;
    carList.emplace_back("Toyota", "Corolla", 2020);
    carList.emplace_back("Volvo", "V60", 2019);
    carList.emplace_back("Ford", "Focus", 2018);

    std::cout << "Listan toinen auto\n";
    carList.at(1).printData();

    std::cout << "\nKaikki autot\n";
    for (const Car& car : carList) {
        car.printData();
    }

    return 0;
}
