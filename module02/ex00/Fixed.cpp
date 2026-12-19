#include "Fixed.hpp"
#include <iostream>

Fixed::Fixed() : rawBits(0)
{
    std::cout << "Default constructor called\n";
}

Fixed::Fixed(const Fixed &fixed)
{
    std::cout << "Copy constructor called\n";
    *this = fixed;
}

Fixed &Fixed::operator=(const Fixed &fixed)
{
    std::cout << "Copy assignment operator called\n";
    if (this != &fixed)
        this->rawBits = fixed.getRawBits();
    return (*this);
}

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called\n";
    return rawBits;
}

void Fixed::setRawBits(int const rawbits)
{
    this->rawBits = rawbits;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called\n";
}
