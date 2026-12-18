#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"
#include <string>
#include <iostream>

int main()
{
    {
        Weapon club = Weapon("crude spiked club");
        HumanA bob("Bob", club);
        bob.attack();
        club.setType("some other type of club");
        bob.attack();
        std::cout << "<--------->" << std::endl;
    }
    {
        Weapon club = Weapon("crude spiked club");
        HumanB jim("Jim");
        jim.setWeapon(club);
        jim.attack();
        club.setType("some other type of club");
        jim.attack();
        std::cout << "<--------->" << std::endl;
    }
    {
        Weapon sword("Super sword");

        HumanA Alice("Alice", sword);
        Alice.attack();

        sword.setType("Legend sword");
        Alice.attack();

        HumanB Bob("Bob");
        Bob.attack();

        Bob.setWeapon(sword);
        sword.setType("Normal sword");
        Bob.attack();
        Alice.attack();
    }

    return (0);
}