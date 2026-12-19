#include <Fixed.hpp>
#include <string>
#include <iostream>

Fixed::Fixed() : value(0)
{
    std::cout << "Default constructor called\n";
}

Fixed::Fixed(const Fixed &fixed)
{
    std::cout << "Copy constructor called\n";
}

Fixed::~Fixed()
{
}
