#include "ClapTrap.hpp"
#include <string>
#include <iostream>

ClapTrap::ClapTrap()
    : name("default"),
      hitPoints(10),
      energyPoints(10),
      attackDamage(0)
{
    std::cout << "Default constructor called\n";
    std::cout << "Name: " << name << std::endl;
    std::cout << "HP: " << hitPoints << std::endl;
    std::cout << "Energy: " << energyPoints << std::endl;
    std::cout << "AttackDMG: " << attackDamage << std::endl;
}

ClapTrap::ClapTrap(const std::string &name)
    : name(name),
      hitPoints(10),
      energyPoints(10),
      attackDamage(0)
{
    std::cout << "Constructor called\n";
    std::cout << "Name: " << name << std::endl;
    std::cout << "HP: " << hitPoints << std::endl;
    std::cout << "Energy: " << energyPoints << std::endl;
    std::cout << "AttackDMG: " << attackDamage << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &claptrap)
    : name(claptrap.name),
      hitPoints(claptrap.hitPoints),
      energyPoints(claptrap.energyPoints),
      attackDamage(claptrap.attackDamage)
{
    std::cout << "Copy constructor called\n";
    std::cout << "Name: " << name << std::endl;
    std::cout << "HP: " << hitPoints << std::endl;
    std::cout << "Energy: " << energyPoints << std::endl;
    std::cout << "AttackDMG: " << attackDamage << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &claptrap)
{
    std::cout << "Copy assignment operator called\n";
    if (this == &claptrap)
        return *this;
    name = claptrap.name;
    hitPoints = claptrap.hitPoints;
    energyPoints = claptrap.energyPoints;
    attackDamage = claptrap.attackDamage;
    std::cout << "Name: " << name << std::endl;
    std::cout << "HP: " << hitPoints << std::endl;
    std::cout << "Energy: " << energyPoints << std::endl;
    std::cout << "AttackDMG: " << attackDamage << std::endl;
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "Destructor called\n";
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