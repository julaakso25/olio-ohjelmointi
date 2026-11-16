#ifndef ITALIAN_CHEF_H
#define ITALIAN_CHEF_H

#include "Chef.h"

#include <string>

class ItalianChef : public Chef
{
public:
    explicit ItalianChef(std::string chefName);
    ~ItalianChef() override;

    std::string getName() const;
    void makePasta() const;
};

#endif
