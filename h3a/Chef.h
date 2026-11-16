#ifndef CHEF_H
#define CHEF_H

#include <string>

class Chef
{
public:
    explicit Chef(std::string chefName);
    virtual ~Chef();

    void makeSalad() const;
    void makeSoup() const;

protected:
    std::string name;
};

#endif
