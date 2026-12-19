#ifndef FIXED_H
#define FIXED_H

class Fixed
{
private:
    int value;
    static const int fractionalBits = 8;

public:
    Fixed();
    ~Fixed();
    Fixed(const Fixed &fixed);
    int getRawBits();
    void setRawBits(int const raw);
};

#endif