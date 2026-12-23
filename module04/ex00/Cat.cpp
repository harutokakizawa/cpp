#include "Cat.hpp"
#include <iostream>

Cat::Cat() : Animal("Cat")
{
    std::cout << "Cat default constructor called\n";
}

Cat::Cat(const Cat &cat) : Animal(cat)
{
    std::cout << "Cat copy constructor called\n";
}

Cat &Cat::operator=(const Cat &cat)
{
    std::cout << "Cat copy assignment operator called\n";
    if (this != &cat)
    {
        Animal::operator=(cat);
    }
    return *this;
}

Cat::~Cat()
{
    std::cout << "Cat destructor called\n";
}

void Cat::makeSound() const
{
    std::cout << "Meow!\n";
}