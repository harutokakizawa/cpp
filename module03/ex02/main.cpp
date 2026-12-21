#include "FragTrap.hpp"
#include <iostream>

int main()
{
    {
        std::cout << "=== Create FragTrap ===\n";
        FragTrap frag("Fraggy");

        std::cout << "\n=== FragTrap actions ===\n";
        frag.attack("target");
        frag.takeDamage(20);
        frag.beRepaired(10);
        frag.highFivesGuys();

        std::cout << "\n=== Leaving scope ===\n";
    }

    std::cout << "=== End of main ===\n";
    return 0;
}