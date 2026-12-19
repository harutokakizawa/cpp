#include "HumanB.hpp"
#include <string>
#include <iostream>

HumanB::HumanB(std::string name)
    : name(name), weapon(NULL)
{
}

void HumanB::attack()
{
    if (weapon == NULL)
    {
        std::cout << name
                  << " attacks with no weapon"
                  << '\n';
        return;
    }
    std::cout << name
              << " attacks with their "
              << weapon->getType()
              << '\n';
}

void HumanB::setWeapon(Weapon &weapon)
{
    this->weapon = &weapon;
}