#include "Zombie.hpp"
#include <string>
#include <iostream>

Zombie::Zombie()
{
}
Zombie::~Zombie()
{
    std::cout << name << ": destroyed.\n";
}

void Zombie::announce()
{
    std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}

void Zombie::setName(std::string name)
{
    this->name = name;
}