#include <iostream>
#include <string>
#include "Animal.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "Dog.hpp"

int main()
{
    {
        std::cout << "=== Animal test ===\n";
        std::cout << "\n[Constructor]\n";
        Animal animalA;
        Animal *animalB = new Animal();

        std::cout << "\n[Copy]\n";
        animalA = *animalB;
        Animal animalC(animalA);

        std::cout << "\n[Type & makeSound]\n";
        std::cout << animalA.getType() << std::endl;
        animalA.makeSound();

        std::cout << "\n[Destructor]\n";
        delete animalB;
    }
    {
        std::cout << "\n=== Cat test ===\n";
        std::cout << "\n[Constructor]\n";
        Cat catA;
        Animal *catB = new Cat();
        Cat catC;
        Animal animalA;
        Cat origin;
        Cat test;

        std::cout << "\n[Copy]\n";
        Cat copied(origin);
        test = origin;

        std::cout << "\n[Cat in Cat]\n";
        std::cout << "type: " << catA.getType() << std::endl;
        std::cout << "sound: ";
        catA.makeSound();

        std::cout << "\n[Cat in Animal]\n";
        std::cout << "type: " << catB->getType() << std::endl;
        std::cout << "sound: ";
        catB->makeSound();

        std::cout << "\n[Copy: Cat -> Animal]\n";
        animalA = catC;
        std::cout << "type: " << animalA.getType() << std::endl;
        std::cout << "sound: ";
        animalA.makeSound();

        Animal animalB(catC);
        std::cout << "type: " << animalB.getType() << std::endl;
        std::cout << "sound: ";
        animalB.makeSound();

        std::cout << "\n[Destructor]\n";
        delete catB;
    }
    {
        std::cout << "\n=== Dog test ===\n";
        std::cout << "\n[Constructor]\n";
        Dog dogA;
        Animal *dogB = new Dog();
        Dog dogC;
        Animal animalA;
        Dog origin;
        Dog test;

        std::cout << "\n[Copy]\n";
        Dog copied(origin);
        test = origin;

        std::cout << "\n[Dog in Dog]\n";
        std::cout << "type: " << dogA.getType() << std::endl;
        std::cout << "sound: ";
        dogA.makeSound();

        std::cout << "\n[Dog in Animal]\n";
        std::cout << "type: " << dogB->getType() << std::endl;
        std::cout << "sound: ";
        dogB->makeSound();

        std::cout << "\n[Copy: Dog -> Animal]\n";
        animalA = dogC;
        std::cout << "type: " << animalA.getType() << std::endl;
        std::cout << "sound: ";
        animalA.makeSound();

        Animal animalB(dogC);
        std::cout << "type: " << animalB.getType() << std::endl;
        std::cout << "sound: ";
        animalB.makeSound();

        std::cout << "\n[Destructor]\n";
        delete dogB;
    }
    {
        std::cout << "\n=== Cat / Wrong cat comparison ===\n";
        std::cout << "\n[Cat in Animal]\n";
        Animal *cat = new Cat();
        std::cout << "type: " << cat->getType() << std::endl;
        std::cout << "sound: ";
        cat->makeSound();

        std::cout << "\n[Wrong Cat in Wrong Animal]\n";
        WrongCat *wrongCat = new WrongCat();
        WrongAnimal *wrongAnimal = wrongCat;
        std::cout << "type: " << wrongAnimal->getType() << std::endl;
        std::cout << "sound: ";
        wrongAnimal->makeSound();

        std::cout << "\n[Destructor]\n";
        delete cat;
        delete wrongCat;
    }
    {
        std::cout << "\n=== polymorphism ===\n";

        std::cout << "\n[Constructor]\n";
        Animal *animals[3];
        animals[0] = new Cat();
        animals[1] = new Dog();
        animals[2] = new Animal();

        std::cout << "\n[Sound test]\n";
        animals[0]->makeSound(); // 猫の鳴き声
        animals[1]->makeSound(); // 犬の鳴き声
        animals[2]->makeSound(); // Animalの鳴き声

        std::cout << "\n[Destructor]\n";
        for (int i = 0; i < 3; ++i)
            delete animals[i];
    }
    return 0;
}