#ifndef CAR_H
#define CAR_H

#include <string>

class Car
{
public:
    Car(std::string newBrand, std::string newModel, int newYearModel);
    void printData() const;

private:
    std::string brand;
    std::string model;
    int yearModel;
};

#endif
