#include "Line_equation.h"
#include<iostream>
Line_equation::Line_equation(int a, int b) : a(a), b(b) {}

Line_equation::~Line_equation()
{
}

Line_equation::Line_equation(const Line_equation&other): a(other.a), b(other.b) {}

Line_equation::Line_equation(Line_equation&& other) noexcept :a(other.a), b(other.b)
{
	other.a = 0;
	other.b = 0;
}

Line_equation& Line_equation::operator=(const Line_equation&other)
{
	if (this != &other)
	{
		a = other.a;
		b = other.b;
	}
	return *this;
}

Line_equation& Line_equation::operator=(Line_equation&&other) noexcept
{
	if (this != &other)
	{
		a = other.a;
		b = other.b;
		other.a = 0;
		other.b = 0;
	}
	return *this;
}

int Line_equation::get_a() const
{
	return a;
}

int Line_equation::get_b() const
{
	return b;
}

void Line_equation::set_a(int new_a)
{
	a = new_a;
}

void Line_equation::set_b(int new_b)
{
	b = new_b;
}


void Line_equation::print(std::ostream& out)
{
	out << " x + " << a << " = 0";
	if (a == 0 && b == 0)
	{
		out << "x=R" << '\n';
	}
	else if (a == 0 && b != 0)
	{
		out << "нет решений" << '\n';
	}
	else {
		out << "x= " << static_cast<double>(-b )/ a << '\n';
	}
}

void Line_equation::solve()
{
	if (a == 0 && b == 0)
	{
		std::cout << "x=R" << '\n';
	}
	else if (a == 0 && b != 0)
	{
		std::cout << "нет решений" << '\n';
	}
	else if (a != 0 && b==0)
	{
		std::cout << "x=0"<<'\n';
	}
	else {
		std::cout << "x= " << static_cast<float>(-b / a) << '\n';
	}
}



