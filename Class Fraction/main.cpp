#include <iostream>
#include <cstdint>
#include "Fraction.h"
int main()
{
    try {
        int32_t num = 2, den = 6;
        Fraction a(num, den), b(a), c = b;
        Fraction arr[] = { a, b, c };
        for (int i = 0; i < 3; ++i)
            std::cout << arr[i] << '\n';
        std::cout << 2 + a;
        std::cout << a++ << '\n';
        std::cout << a << '\n';
        std::cout << ++a << '\n';
        std::cout << a-- << '\n';
        std::cout << a << '\n';
        std::cout << -a << '\n';
        std::cout << a * 2 << '\n';
        std::cout << a * a << '\n';
        std::cout << 2 * a << '\n';
        std::cout << b << '\n';
        std::cout << a << '\n';
        std::cout << a/b << '\n';
        std::cout << a / 3 << '\n';
        std::cout << 3 / a << '\n';
        std::cout << ~a << '\n';
    }
    catch (const char* msg)
    {
        std::cout << msg << '\n';
    }
    return 0;
}
