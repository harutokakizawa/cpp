#include "Zombie.hpp"
#include <string>
#include <iostream>

int main()
{
    const int zombieCount = 3;
    Zombie *horde = zombieHorde(zombieCount, "Foo");
    for (int i = 0; i < zombieCount; i++)
    {
        horde[i].announce();
    }
    delete[] horde;
    return (0);
}