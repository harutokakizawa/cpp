#ifndef FIXED_H
#define FIXED_H

#include <iostream>

class Fixed
{
private:
    int rawBits;
    static const int fractionalBits = 8;

public:
    Fixed();
    Fixed(const int value);
    Fixed(const float value);
    Fixed(const Fixed &fixed);
    Fixed &operator=(const Fixed &fixed);
    ~Fixed();

    int getRawBits() const;
    void setRawBits(int const rawbits);
    float toFloat() const;
    int toInt() const;

    bool operator>(const Fixed &right) const;
    bool operator<(const Fixed &right) const;
    bool operator>=(const Fixed &right) const;
    bool operator<=(const Fixed &right) const;
    bool operator!=(const Fixed &right) const;
    bool operator==(const Fixed &right) const;

    Fixed operator+(const Fixed &right) const;
    Fixed operator-(const Fixed &right) const;
    Fixed operator*(const Fixed &right) const;
    Fixed operator/(const Fixed &right) const;

    Fixed &operator++();
    Fixed operator++(int);
    Fixed &operator--();
    Fixed operator--(int);

    static Fixed &min(Fixed &a, Fixed &b);
    static const Fixed &min(const Fixed &a, const Fixed &b);

    static Fixed &max(Fixed &a, Fixed &b);
    static const Fixed &max(const Fixed &a, const Fixed &b);
};

std::ostream &operator<<(std::ostream &out, const Fixed &fixed);

#endif