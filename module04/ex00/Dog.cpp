#include "Dog.hpp"
#include <iostream>

Dog::Dog() : Animal("Dog")
{
    std::cout << "Dog default constructor called\n";
}

Dog::Dog(const Dog &dog) : Animal(dog)
{
    std::cout << "Dog copy constructor called\n";
}

Dog &Dog::operator=(const Dog &dog)
{
    std::cout << "Dog copy assignment operator called\n";
    if (this != &dog)
    {
        Animal::operator=(dog);
    }
    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called\n";
}

void Dog::makeSound() const
{
    std::cout << "Woof!\n";
}