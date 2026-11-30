#include "ClassA1.h"
#include "ClassA2.h"
#include "ClassB.h"

#include <iostream>

int main()
{
    std::cout << "Osoitin\n";
    int a = 5;
    std::cout << "a = " << a << ", &a = " << &a << '\n';

    int* pointerA = &a;
    std::cout << "pointerA = " << pointerA << '\n';
    std::cout << "*pointerA = " << *pointerA << '\n';

    std::cout << "\nReferenssi\n";
    int& refA = a;
    std::cout << "&refA = " << &refA << '\n';
    std::cout << "refA = " << refA << '\n';

    int b = 6;
    std::cout << "\nb = " << b << ", &b = " << &b << '\n';

    // Sijoitus kopioi b:n arvon a:han. Referenssi on edelleen sidottu a:han.
    refA = b;
    std::cout << "\nSijoituksen refA = b jalkeen\n";
    std::cout << "a = " << a << ", &a = " << &a << '\n';
    std::cout << "refA = " << refA << ", &refA = " << &refA << '\n';

    // Osoittimeen voidaan tallentaa toisen muuttujan osoite.
    pointerA = &b;
    std::cout << "\nSijoituksen pointerA = &b jalkeen\n";
    std::cout << "pointerA = " << pointerA << '\n';
    std::cout << "*pointerA = " << *pointerA << '\n';
    std::cout << "&b = " << &b << '\n';

    std::cout << "\nOlio kopiona\n";
    ClassB objB;
    objB.setInfo("Alkuperainen B:n tieto");

    ClassA1 objA1(objB);
    objA1.setBinfo("A1:n kopioon tallennettu tieto");

    std::cout << "objB: " << objB.getInfo() << '\n';
    std::cout << "objA1: " << objA1.getBinfo() << '\n';

    std::cout << "\nOlio referenssina\n";
    // objB luodaan ennen objA2:ta, joten se pysyy elossa koko viittauksen ajan.
    ClassB& refB = objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("A2:n kautta muutettu B:n tieto");

    std::cout << "objB: " << objB.getInfo() << '\n';
    std::cout << "objA2: " << objA2.getBinfo() << '\n';

    return 0;
}
