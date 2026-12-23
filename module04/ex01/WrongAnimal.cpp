#include "WrongAnimal.hpp"
#include <iostream>
#include <string>

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
    std::cout << "Wrong animal default constructor called\n";
}

WrongAnimal::WrongAnimal(const std::string &type) : type(type)
{
    std::cout << "Wrong animal constructor called\n";
}

WrongAnimal::WrongAnimal(const WrongAnimal &wrongAnimal) : type(wrongAnimal.type)
{
    std::cout << "Wrong animal copy constructor called\n";
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &wrongAnimal)
{
    std::cout << "Wrong animal copy assignment operator called\n";
    if (this == &wrongAnimal)
        return *this;
    type = wrongAnimal.type;
    return *this;
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "Wrong animal destructor called\n";
}

void WrongAnimal::makeSound() const
{
    std::cout << "Wrong animal sound\n";
}

const std::string &WrongAnimal::getType() const
{
    return (type);
}