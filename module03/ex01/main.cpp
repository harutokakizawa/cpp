#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "=== Create ClapTrap ===\n";
    ClapTrap clap("Clappy");

    std::cout << "\n=== Create ScavTrap ===\n";
    ScavTrap scav("Guardian");

    std::cout << "\n=== Copy construction ===\n";
    ScavTrap copiedScav(scav);

    std::cout << "\n=== Copy op=  ===\n";
    ScavTrap assignedScav("abc");
    assignedScav = scav;

    std::cout << "\n=== Actions ClapTrap ===\n";
    clap.attack("a target");
    clap.takeDamage(3);
    clap.beRepaired(2);

    std::cout << "\n=== Actions ScavTrap ===\n";
    scav.attack("a target");
    scav.guardGate();

    std::cout << "\n=== Delete through ClapTrap pointer ===\n";

    ClapTrap *robot = new ScavTrap("Guardian");
    delete robot;

    std::cout << "\n=== End of main ===\n";
    return 0;
}