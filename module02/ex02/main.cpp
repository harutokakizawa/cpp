#include <iostream>
#include "Fixed.hpp"

static void check(const char *name, bool result)
{
    std::cout << (result ? "[OK]   " : "[FAIL] ")
              << name << std::endl;
}

int main(void)
{
    Fixed a;
    Fixed const b(Fixed(5.05f) * Fixed(2));

    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;

    std::cout << b << std::endl;

    std::cout << Fixed::max(a, b) << std::endl;

    std::cout << "<----------------->" << std::endl;

    Fixed first(2);
    Fixed second(3);
    Fixed fraction(1.5f);

    // 値の変換とコピー
    Fixed copied(fraction);

    std::cout << "copy: " << copied << std::endl; // 1.5
    std::cout << "toInt: " << fraction.toInt() << std::endl; // 1

    // 比較と四則演算
    std::cout << "first < second: "
                << (first < second) << std::endl; // 1

    std::cout << "first + second: "
                << first + second << std::endl; // 5

    std::cout << "second - first: "
                << second - first << std::endl; // 1

    std::cout << "first * fraction: "
                << first * fraction << std::endl; // 3

    std::cout << "second / first: "
                << second / first << std::endl; // 1.5

    // 前置・後置の違い
    Fixed value;

    std::cout << "++value: " << ++value << std::endl; // 0.00390625
    std::cout << "value++: " << value++ << std::endl; // 0.00390625
    std::cout << "value: " << value << std::endl;     // 0.0078125

    std::cout << "--value: " << --value << std::endl; // 0.00390625
    std::cout << "value--: " << value-- << std::endl; // 0.00390625
    std::cout << "value: " << value << std::endl;     // 0

    // 通常の min / max
    std::cout << "min: "
                << Fixed::min(first, second) << std::endl; // 2

    std::cout << "max: "
                << Fixed::max(first, second) << std::endl; // 3

    // const オブジェクトでの比較・min / max
    const Fixed constFirst(2);
    const Fixed constSecond(3);

    std::cout << "constFirst < constSecond: "
                << (constFirst < constSecond) << std::endl; // 1

    std::cout << "const min: "
                << Fixed::min(constFirst, constSecond) << std::endl; // 2

    std::cout << "const max: "
                << Fixed::max(constFirst, constSecond) << std::endl; // 3
    return 0;
}
