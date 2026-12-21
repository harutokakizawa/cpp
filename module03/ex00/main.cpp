#include "ClapTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "=== Create ClapTrap ===\n";
    ClapTrap clapA("A");
    ClapTrap clapB("B");

    std::cout << "\n=== Attack test ===\n";
    clapA.attack("clapB");
    clapB.takeDamage(5);

    clapA.attack("clapB");
    clapB.takeDamage(10);

    std::cout << "\n=== Repair test ===\n";
    clapA.beRepaired(10);

    std::cout << "\n=== Copy construction ===\n";
    ClapTrap clapC(clapA);
    ClapTrap clapD("D");

    std::cout << "\n=== Copy assignment ===\n";
    clapD = clapB;

    std::cout << "\n=== End of main ===\n";
    return 0;
}