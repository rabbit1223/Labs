#include "Square_equation.h"
#include<iostream>
Square_equation::Square_equation(int a, int b, int c) 
{
	if (a == 0) throw "не квадратное уравнение";
	this->a = a;
	this->b = b;
	this->c = c;
}

Square_equation::~Square_equation() {}

Square_equation::Square_equation(const Square_equation& other): a(other.a), b(other.b), c(other.c) {}

Square_equation::Square_equation(Square_equation&& other) noexcept :a(other.a), b(other.b), c(other.c)
{
	other.a = 0;
	other.b = 0;
	other.c = 0;
}

Square_equation& Square_equation::operator=(const Square_equation& other)
{
	if (this != &other)
	{
		a = other.a;
		b = other.b;
		c = other.c;
	}
	return *this;
}

Square_equation& Square_equation::operator=(Square_equation&& other) noexcept
{
	if (this != &other)
	{
		a = other.a;
		b = other.b;
		c = other.c;
		other.a = 0;
		other.b = 0;
		other.c = 0;
	}
	return *this;
}

int Square_equation::get_a() const
{
	return a;
}

int Square_equation::get_b() const
{
	return b;
}

int Square_equation::get_c() const
{
	return c;
}

void Square_equation::print(std::ostream&out)
{
	out << a << "x^2 + " << b << "x+ " << c << " = 0";

}

void Square_equation::solve()
{
	double D = static_cast<double>(b) * b - 4 * a * c;
	if (a != 0 && D >0) 
	{
		std::cout << " x1 = " << (static_cast<double>((-b) + sqrt(D)) / 2 * a )<< '\n';
	    std::cout << " x2 = " <<(static_cast<double> ((-b) - sqrt(D)) / 2 * a )<< '\n';
	}
	if (a != 0 && D < 0)
	{
		std::cout << "нет решений"<<'\n';
	}
	if (a != 0 && D == 0)
	{
		std::cout << "x1=x2" << static_cast<double>(-b)/ 2 * a<<'\n';
	}
}




