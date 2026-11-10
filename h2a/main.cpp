#include "car.h"
#include "rectangle.h"
#include "student.h"

#include <iostream>
#include <memory>

int main()
{
    // Paikallinen auto luodaan pinoon.
    Car car;
    car.setBrand("Toyota");
    car.setModel("Corolla");
    car.setYearModel(2020);

    std::cout << "Auto\n";
    car.printData();

    // Suorakulmio luodaan kekoon ja vapautetaan laskujen jälkeen.
    Rectangle* rectangle = new Rectangle();
    rectangle->setWidth(5.0);
    rectangle->setHeight(2.5);

    std::cout << "\nSuorakulmio\n";
    std::cout << "Pinta-ala: " << rectangle->getArea() << '\n';
    std::cout << "Piiri: " << rectangle->getCircum() << '\n';
    delete rectangle;

    // unique_ptr omistaa opiskelijaolion ja vapauttaa sen mainin lopussa.
    std::unique_ptr<Student> student = std::make_unique<Student>();
    student->setName("Aino Laine");
    student->setStudentNumber(12345);
    student->setAverage(4.2);

    std::cout << "\nOpiskelija\n";
    std::cout << "Nimi: " << student->getName() << '\n';
    std::cout << "Opiskelijanumero: " << student->getStudentNumber() << '\n';
    std::cout << "Keskiarvo: " << student->getAverage() << '\n';

    return 0;
}
