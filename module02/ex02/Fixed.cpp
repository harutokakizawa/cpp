#include "Fixed.hpp"
#include <iostream>
#include <cmath>

Fixed::Fixed() : rawBits(0)
{
}

Fixed::Fixed(const int value) : rawBits(value << fractionalBits)
{
}

Fixed::Fixed(const float value) : rawBits(static_cast<int>(roundf(value * (1 << fractionalBits))))
{
}

Fixed::Fixed(const Fixed &fixed)
{
    *this = fixed;
}

Fixed &Fixed::operator=(const Fixed &fixed)
{
    if (this != &fixed)
        this->rawBits = fixed.rawBits;
    return (*this);
}

int Fixed::getRawBits() const
{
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

bool Fixed::operator>(const Fixed &right) const
{
    return rawBits > right.rawBits;
}

bool Fixed::operator<(const Fixed &right) const
{
    return rawBits < right.rawBits;
}

bool Fixed::operator>=(const Fixed &right) const
{
    return rawBits >= right.rawBits;
}

bool Fixed::operator<=(const Fixed &right) const
{
    return rawBits <= right.rawBits;
}

bool Fixed::operator==(const Fixed &right) const
{
    return rawBits == right.rawBits;
}

bool Fixed::operator!=(const Fixed &right) const
{
    return rawBits != right.rawBits;
}

Fixed Fixed::operator+(const Fixed &right) const
{
    Fixed result;
    result.rawBits = rawBits + right.rawBits;
    return (result);
}

Fixed Fixed::operator-(const Fixed &right) const
{
    Fixed result;
    result.rawBits = rawBits - right.rawBits;
    return (result);
}

Fixed Fixed::operator*(const Fixed &right) const
{
    Fixed result;
    result.rawBits = (rawBits * right.rawBits) >> fractionalBits;
    return (result);
}

Fixed Fixed::operator/(const Fixed &right) const
{

    Fixed result;
    result.rawBits = (rawBits << fractionalBits) / right.rawBits;
    return (result);
}

Fixed &Fixed::operator++()
{
    ++rawBits;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed old = *this;
    ++rawBits;
    return old;
}

Fixed &Fixed::operator--()
{
    --rawBits;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed old = *this;
    --rawBits;
    return old;
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    return (a <= b) ? a : b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    return (a <= b) ? a : b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    return (a >= b) ? a : b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    return (a >= b) ? a : b;
}

Fixed::~Fixed()
{
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return out;
}