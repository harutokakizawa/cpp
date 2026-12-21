#include "ClapTrap.hpp"
#include <string>
#include <iostream>

ClapTrap::ClapTrap()
    : name("default"), hitPoints(10), energyPoints(10), attackDamage(0)

{
    std::cout << "ClapTrap default constructor called\n";
}

ClapTrap::ClapTrap(const std::string &name)
    : name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap constructor called\n";
}

ClapTrap::ClapTrap(
    const std::string &name,
    const unsigned int &hitPoints,
    const unsigned int &energyPoints,
    const unsigned int &attackDamage)
    : name(name),
      hitPoints(hitPoints),
      energyPoints(energyPoints),
      attackDamage(attackDamage)
{
    std::cout << "ClapTrap constructor called\n";
}

ClapTrap::ClapTrap(const ClapTrap &claptrap)
    : name(claptrap.name),
      hitPoints(claptrap.hitPoints),
      energyPoints(claptrap.energyPoints),
      attackDamage(claptrap.attackDamage)
{
    std::cout << "ClapTrap copy constructor called\n";
}

ClapTrap &ClapTrap::operator=(const ClapTrap &claptrap)
{
    std::cout << "ClapTrap copy assignment operator called\n";
    if (this == &claptrap)
        return *this;
    name = claptrap.name;
    hitPoints = claptrap.hitPoints;
    energyPoints = claptrap.energyPoints;
    attackDamage = claptrap.attackDamage;
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap destructor called\n";
}

void ClapTrap::attack(const std::string &target)
{
    if (energyPoints == 0 || hitPoints == 0)
    {
        std::cout << name
                  << " can't attack.\n";
        return;
    }
    std::cout << "ClapTrap "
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

void ClapTrap::takeDamage(unsigned int amount)
{
    if (amount >= hitPoints)
        hitPoints = 0;
    else
        hitPoints -= amount;

    std::cout << "ClapTrap " << name
              << " takes " << amount
              << " points of damage!\n";
    std::cout << "HP: "
              << hitPoints
              << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (energyPoints == 0 || hitPoints == 0)
    {
        std::cout << name
                  << " can't be repaired.\n";
        return;
    }
    hitPoints += amount;
    --energyPoints;
    std::cout << "ClapTrap " << name
              << " is repaired " << amount
              << " hit points!\n";

    std::cout << "HP: "
              << hitPoints
              << std::endl;

    std::cout << "Energy: "
              << energyPoints
              << std::endl;
}