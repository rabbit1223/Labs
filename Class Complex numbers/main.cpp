#include <iostream>
#include <cstdint>
#include "Complex.h"
int main() {
	try 
	{
		setlocale(LC_ALL, "RUS");
		Complex a(3, 4);
		Complex b(1, -2);

		std::cout << "a = " << a << "b = " << b << '\n';

		std::cout << "a + b = " << a + b << '\n';
		std::cout << "a - b = " << a - b << '\n';
		std::cout << "a * b = " << a * b << '\n';
		std::cout << "a / b = " << a / b << '\n';
		std::cout << "+a = " << +a << '\n';
		std::cout << "-a = " << -a << '\n';
	
		std::cout << "a + 2 = " << a + 2 << '\n';
		std::cout << "a - 1.5 = " << a - 1.5 << '\n';
		std::cout << "a * 2 = " << a * 2 << '\n';
		std::cout << "a / 2 = " << a / 2 << '\n';
		std::cout << "2 + a = " << 2 + a << '\n';
		std::cout << "2 - a = " << 2 - a << '\n';
		std::cout << "2 * a = " << 2 * a << '\n';
		std::cout << "2 / a = " << 2 / a << '\n';

		Complex c = a;
		c += b;
		std::cout << "c += b -> " << c << '\n';
		c -= b;
		std::cout << "c -= b -> " << c << '\n';
		c *= b;
		std::cout << "c *= b -> " << c << '\n';
		c /= b;
		std::cout << "c /= b -> " << c << '\n';
		c += 5;
		std::cout << "c += 5 -> " << c << '\n';
		c -= 5;
		std::cout << "c -= 5 -> " << c << '\n';
		c *= 2;
		std::cout << "c *= 2 -> " << c << '\n';
		c /= 2;
		std::cout << "c /= 2 -> " << c << '\n';

		std::cout << "|a| = " << a.abs() << '\n';
		std::cout << "arg a = " << a.arg() << " рад\n";
		std::cout << "~a (сопряжённое) = " << ~a << '\n';

		Complex e(3, 4);
		std::cout << "++e = " << ++e << '\n';
		std::cout << "e++ = " << e++ << '\n';
		std::cout << "e = " << e << '\n';
		std::cout << "--e = " << --e << '\n';
		std::cout << "e-- = " << e-- << '\n';
		std::cout << "e = " << e << '\n';

		std::cout << "a.pow(2)  = " << a.pow(2) << '\n';
		std::cout << "a.pow(-1) = " << a.pow(-1) << '\n';
		std::cout << "a.pow(0)  = " << a.pow(0) << '\n';
		std::cout << "(-7 + 24i).sqrt() = " << Complex(-7, 24).sqrt() << '\n';
		std::cout << "(-4).sqrt() = " << Complex(-4).sqrt() << '\n';
		std::cout << "exp(1) = " << Complex(1, 0).exp() << '\n';
		std::cout << "exp(i) = " << Complex(0, 1).exp() << '\n';
		std::cout << "exp(1 + i) = " << Complex(1, 1).exp() << '\n';

		Complex i(0, 1);
		for (int n = -2; n <= 5; ++n)
		{
			std::cout << "i^" << n << " = " << i.pow(n) << '\n';
		}
		std::cout << '\n';

		Complex d;
		d = a;
		d.set_real(7);
		d.set_imaginary(-3);
		std::cout << "d = " << d << " (Re = " << d.get_real()
			<< ", Im = " << d.get_imaginary() << ")"<<'\n';
	}
	catch (const char* msg)
	{
		std::cout << msg << '\n';
	}
	return 0;
}
