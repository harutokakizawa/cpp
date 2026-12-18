#include "Zombie.hpp"
#include <string>
#include <iostream>

Zombie::Zombie()
{
}

void Zombie::announce()
{
    std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}

void Zombie::setName(std::string name)
{
    this->name = name;
}