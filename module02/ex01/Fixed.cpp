#include "Fixed.hpp"
#include <iostream>
#include <cmath>

Fixed::Fixed() : rawBits(0)
{
    std::cout << "Default constructor called\n";
}

Fixed::Fixed(const int value) : rawBits(value << fractionalBits)
{
    std::cout << "Int constructor called\n";
}

Fixed::Fixed(const float value) : rawBits(static_cast<int>(roundf(value * (1 << fractionalBits))))
{
    std::cout << "Float constructor called\n";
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
        this->rawBits = fixed.rawBits;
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

float Fixed::toFloat() const
{
    return (static_cast<float>(rawBits) / (1 << fractionalBits));
}

int Fixed::toInt() const
{
    return (rawBits / (1 << fractionalBits));
}

Fixed::~Fixed()
{
    std::cout << "Destructor called\n";
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return out;
}