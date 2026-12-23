#include <iostream>
#include <string>
#include "Animal.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "Dog.hpp"

#define OBJECT_COUNT 4

int main()
{
    {
        std::cout << "=== Test ===\n";

        std::cout << "\n[SET UP]\n";
        Animal *animals[OBJECT_COUNT];
        for (int i = 0; i < (OBJECT_COUNT / 2); i++)
            animals[i] = new Dog();
        for (int i = (OBJECT_COUNT / 2); i < OBJECT_COUNT; i++)
            animals[i] = new Cat();

        std::cout << "\n[DELETE]\n";
        for (int i = 0; i < OBJECT_COUNT; i++)
            delete animals[i];

        std::cout << "\n[DOG COPY]\n";
        Dog origin;
        origin.setIdea(0, "test");

        Dog copied(origin);
        std::cout << "copied:   " << copied.getIdea(0) << '\n';
        copied.setIdea(0, "teeeeeeeest");

        std::cout << "original: " << origin.getIdea(0) << '\n';
        std::cout << "copied:   " << copied.getIdea(0) << '\n';

        std::cout << "\n[DOG COPY ASSIGNMENT]\n";
        Dog assigned;
        assigned = origin;
        assigned.setIdea(0, "assigned idea");

        std::cout << "original: " << origin.getIdea(0) << '\n';
        std::cout << "assigned: " << assigned.getIdea(0) << '\n';

        std::cout << "\n[CAT COPY]\n";
        Cat catOrigin;
        catOrigin.setIdea(0, "meow meow");

        Cat catCopied(catOrigin);
        std::cout << "copied:   " << catCopied.getIdea(0) << '\n';
        catCopied.setIdea(0, "yah yah");

        std::cout << "original: " << catOrigin.getIdea(0) << '\n';
        std::cout << "copied:   " << catCopied.getIdea(0) << '\n';

        std::cout << "\n[CAT COPY ASSIGNMENT]\n";
        Cat catAssigned;
        catAssigned = catOrigin;
        catAssigned.setIdea(0, "yay yay");

        std::cout << "original: " << catOrigin.getIdea(0) << '\n';
        std::cout << "assigned: " << catAssigned.getIdea(0) << '\n';
    }
    return 0;
}