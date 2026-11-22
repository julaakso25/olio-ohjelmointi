#ifndef WHEEL_H
#define WHEEL_H

#include <string>

class Wheel
{
public:
    Wheel();
    Wheel(int newSize, std::string newType);

    int getSize() const;
    void setSize(int newSize);
    std::string getType() const;
    void setType(std::string newType);

private:
    int size;
    std::string type;
};

#endif
