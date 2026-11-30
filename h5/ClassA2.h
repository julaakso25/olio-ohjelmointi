#ifndef CLASSA2_H
#define CLASSA2_H

#include "ClassB.h"

#include <string>

class ClassA2
{
public:
    explicit ClassA2(ClassB& value);

    std::string getBinfo() const;
    void setBinfo(std::string value);

private:
    ClassB& refB;
};

#endif
