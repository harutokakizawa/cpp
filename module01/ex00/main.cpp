#include <string>
#include "Zombie.hpp"

int main()
{
    Zombie *zombie;

    zombie = newZombie("Heap");
    zombie->announce();
    delete zombie;

    randomChump("Stack");
    return (0);
}