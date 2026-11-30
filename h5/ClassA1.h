#ifndef CLASSA1_H
#define CLASSA1_H

#include "ClassB.h"

#include <string>

class ClassA1
{
public:
    explicit ClassA1(ClassB value);

    std::string getBinfo() const;
    void setBinfo(std::string value);

private:
    ClassB objectB;
};

#endif
