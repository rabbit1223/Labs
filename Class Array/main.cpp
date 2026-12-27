#include <iostream>
#include "Array.h"

int main()
{
    setlocale(LC_ALL, "RUS");
    try
    {
        Array a(1), b(1);
        a[0] = 1;
        a.push_back(2);
        a.push_back(3);
        b[0] = 10;
        b.push_back(20);
        std::cout << "a = " << a << ", b = " << b << '\t';

        std::cout << "a == b: " << (a == b) << '\n';
        std::cout << "a < b: " << (a < b) << '\n';
        std::cout << "a > b: " << (a > b) << '\n';
        std::cout << "a <= b: " << (a <= b) << '\n';
        std::cout << "a >= b: " << (a >= b) << '\t';

        std::cout << "a + b = " << a + b << '\n';
        std::cout << "a + 4 = " << a + 4 << '\n';
        std::cout << "0 + a = " << 0 + a << '\n';
        std::cout << "a + b + b = " << a + b + b << '\n';
        Array c = a;
        c += 4;
        c += b;
        std::cout << "c = a; c += 4; c += b  ->  " << c << '\n';
        c += c;
        std::cout << "c += c  ->  " << c <<'\t';

        std::cout << "-a = " << -a << '\n';
        std::cout << "a * 3 = " << a * 3 << ", 3 * a = " << 3 * a << '\n';
        Array d = a;
        d *= 2;
        std::cout << "d = a; d *= 2  ->  " << d << '\t';
        std::cout << "(a + b) * 2 = " << (a + b) * 2 << '\t';

        Array s = c.clone();
        std::cout << "c = " << c << '\n';
        std::cout << "clone(c) = " << s << '\t';

        Array empt(1);
        empt.clear();
        std::cout << "a.empty(): " << (a.empty() ? "да" : "нет") << '\n';
        std::cout << "empt.empty(): " << (empt.empty() ? "да" : "нет") << '\t';

        Array numbers(4);
        numbers.push_back(10);
        numbers.push_back(50);
        numbers.push_back(30);
        numbers.push_back(20);
        std::cout << "numbers = " << numbers << '\n';
        std::cout << "sum: " << numbers.sum() << '\n';
        std::cout << "min: " << numbers.min() << '\n';
        std::cout << "max: " << numbers.max() << '\n';
        std::cout << "avarage: " << numbers.avarage() << '\n';
        std::cout << "is_sorted: " << (numbers.is_sorted() ? "да" : "нет") << '\n';
        numbers.reverse();
        std::cout << "после reverse: " << numbers << '\t';

        Array arr(2);
        arr.push_back(5);
        arr.push_back(15);
        arr.insert(1, 10);
        std::cout << "после insert(1, 10): " << arr << '\n';
        arr.erase(1);
        std::cout << "после erase(1): " << arr << '\n';
        std::cout << "find(15): " << arr.find(15) << '\n';
        std::cout << "find(99): " << arr.find(99) << '\t';

        Array x(1), y(1);
        x.push_back(100);
        y.push_back(200);
        std::cout << "до swap: x = " << x << ", y = " << y << '\n';
        x.swap(y);
        std::cout << "после swap: x = " << x << ", y = " << y << '\t';
    }
    catch (const char* msg)
    {
        std::cout << "Ошибка: " << msg << '\n';
    }
    return 0;
}
