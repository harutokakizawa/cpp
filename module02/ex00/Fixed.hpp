#ifndef FIXED_H
#define FIXED_H

class Fixed
{
private:
    int rawBits;
    static const int fractionalBits = 8;

public:
    Fixed();
    Fixed(const Fixed &fixed);
    Fixed &operator=(const Fixed &fixed);
    ~Fixed();
    int getRawBits() const;
    void setRawBits(int const rawbits);
};

#endif