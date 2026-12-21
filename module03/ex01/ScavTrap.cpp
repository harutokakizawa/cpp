#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap()
    : ClapTrap("default", 100, 50, 20)
{
    std::cout << "ScavTrap default constructor called\n";
}

ScavTrap::ScavTrap(const std::string &name)
    : ClapTrap(name, 100, 50, 20)

{
    std::cout << "ScavTrap constructor called\n";
}

ScavTrap::ScavTrap(const ScavTrap &scavtrap)
    : ClapTrap(scavtrap)
{
    std::cout << "ScavTrap copy constructor called\n";
}

ScavTrap &ScavTrap::operator=(const ScavTrap &scavtrap)
{
    std::cout << "ScavTrap copy assignment operator called\n";
    if (this != &scavtrap)
    {
        ClapTrap::operator=(scavtrap);
    }
    return *this;
}

void ScavTrap::attack(const std::string &target)
{
    if (energyPoints == 0 || hitPoints == 0)
    {
        std::cout << name
                  << " can't attack.\n";
        return;
    }
    std::cout << "ScavTrap "
              << name
              << " attacks "
              << target
              << ", causing "
              << attackDamage
              << " points of damage!\n";
    --energyPoints;
    std::cout << "Energy: "
              << energyPoints
              << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap is now in Gate keeper mode.\n";
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap destructor called\n";
}