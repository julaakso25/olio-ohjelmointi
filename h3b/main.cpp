#include "Animal.h"
#include "Dog.h"

#include <memory>

int main()
{
    std::unique_ptr<Animal> animal = std::make_unique<Animal>();

    // Animal-tyyppinen osoitin omistaa Dog-olion.
    std::unique_ptr<Animal> dog = std::make_unique<Dog>();

    animal->callOut();
    dog->callOut();

    // unique_ptr tuhoaa oliot automaattisesti main-funktion lopussa.
    return 0;
}
