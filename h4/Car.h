#ifndef CAR_H
#define CAR_H

#include "Engine.h"
#include "Wheel.h"

#include <string>

class Car
{
public:
    Car();
    Car(std::string newBrand, std::string newModel);

    void setEngine();
    void setWheels();
    std::string getModel() const;
    void setModel(std::string newModel);
    std::string getBrand() const;
    void setBrand(std::string newBrand);
    void printDetails() const;

private:
    // Moottori ja renkaat syntyvät ja tuhoutuvat auton mukana.
    Engine objEngine;
    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;
    std::string model;
    std::string brand;
};

#endif
