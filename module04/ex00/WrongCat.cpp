#include "WrongCat.hpp"
#include "WrongAnimal.hpp"
#include <iostream>

WrongCat::WrongCat() : WrongAnimal("WrongCat")
{
    std::cout << "Wrong cat default constructor called\n";
}

WrongCat::WrongCat(const WrongCat &wrongCat) : WrongAnimal(wrongCat)
{
    std::cout << "Wrong cat copy constructor called\n";
}

WrongCat &WrongCat::operator=(const WrongCat &wrongCat)
{
    std::cout << "Wrong cat copy assignment operator called\n";
    if (this != &wrongCat)
    {
        WrongAnimal::operator=(wrongCat);
    }
    return *this;
}

WrongCat::~WrongCat()
{
    std::cout << "Wrong cat destructor called\n";
}

void WrongCat::makeSound() const
{
    std::cout << "Men Men!\n";
}