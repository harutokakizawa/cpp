#include "FragTrap.hpp"
#include "ClapTrap.hpp"
#include <string>
#include <iostream>

FragTrap::FragTrap()
    : ClapTrap("default", 100, 100, 30)
{
    std::cout << "FragTrap default constructor called\n";
}

FragTrap::FragTrap(const std::string &name)
    : ClapTrap(name, 100, 100, 30)
{
    std::cout << "FragTrap constructor called\n";
}

FragTrap::FragTrap(const FragTrap &fragtrap)
    : ClapTrap(fragtrap)
{
    std::cout << "FragTrap copy constructor called\n";
}

FragTrap &FragTrap::operator=(const FragTrap &fragtrap)
{
    std::cout << "FragTrap copy assignment operator called\n";
    if (this != &fragtrap)
        ClapTrap::operator=(fragtrap);
    return *this;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap asks for a high five!\n";
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap destructor called\n";
}