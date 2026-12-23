#include "Animal.hpp"
#include <iostream>
#include <string>

Animal::Animal() : type("Animal")
{
    std::cout << "Animal default constructor called\n";
}

Animal::Animal(const std::string &type) : type(type)
{
    std::cout << "Animal constructor called\n";
}

Animal::Animal(const Animal &animal) : type(animal.type)
{
    std::cout << "Animal copy constructor called\n";
}

Animal &Animal::operator=(const Animal &animal)
{
    std::cout << "Animal copy assignment operator called\n";
    if (this == &animal)
        return *this;
    type = animal.type;
    return *this;
}

Animal::~Animal()
{
    std::cout << "Animal destructor called\n";
}

void Animal::makeSound() const
{
    std::cout << "Some generic animal sound\n";
}

const std::string &Animal::getType() const
{
    return (type);
}