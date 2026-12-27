#include <iostream>
#include "String.h"

int main() {
    setlocale(LC_ALL, "RUS");
    try {
        String s1("House");
        String s2("Dog");
        String s3(s1);

        std::cout << "s1: " << s1 << '\n';
        std::cout << "s3 " << s3 << '\n';
        std::cout << "Длина " << s1.get_size() << " Емкость: " << s1.get_capacity() << '\n';

        s1.append(" ");
        s1 += s2;
        std::cout << "После append и +=: " << s1 << '\n';

        s1.insert(5, "Interesting");
        std::cout << "После insert: " << s1 << '\n';

        s1.erase(5, 10);
        std::cout << "После erase: " << s1 << '\n';

        String a("apple");
        String b("banana");
        std::cout << "a < b: " << (a < b) <<'\n';
        std::cout << "compare " << a.compare(b) << '\n';

        String rev("qwerty");
        rev.reverse();
        std::cout << "Реверс: " << rev << '\n';
    }
    catch (const char*msg) {
        std::cout << msg;
    }
    return 0;
}
