#include "Fraction.h"

int32_t my_gcd(int32_t a, int32_t b)
{
	int32_t gd = 0;
	if (a == b) return a;
	if (a > b) std::swap(a, b);
	while (a)
	{
		b %= a;
		std::swap(a, b);
	}
	return b;
}
void Fraction::reduce() noexcept
{
	int32_t gcd = my_gcd(numerator, denominator);
	if (gcd != 1)
	{
		numerator /= gcd;
		denominator /= gcd;
	}
}
Fraction::Fraction(int32_t _numerator, int32_t _denominator)
{
	if (_denominator == 0) throw "íà íîëü äåëèòü î÷åíü-î÷åíü ïëîõî";
	numerator = _numerator;
	denominator = _denominator;
	reduce();
}
Fraction::Fraction(const Fraction& rhs) : denominator(rhs.denominator),
numerator(rhs.numerator)
{
}
Fraction::~Fraction()noexcept//äåñòðóêòîð 
{
}
int32_t Fraction::get_numerator() const noexcept
{
	return numerator;
}

int32_t Fraction::get_denominator() const noexcept
{
	return denominator;
}

void Fraction::set_denominator(const int32_t  new_denominator)
{
	if (new_denominator == 0) throw "íà íîëü íåëüçÿ äåëèòü";
	denominator = new_denominator;
	reduce();
}
void Fraction::set_numerator(const int32_t new_numerator) noexcept
{
	numerator = new_numerator;
	reduce();
}

Fraction& Fraction::operator=(const Fraction& rhs)
{
	if (this != &rhs)
	{
		this->denominator = rhs.denominator;
		this->numerator = rhs.numerator;
	}
	return *this;
}

Fraction& Fraction::operator+=(const Fraction& rhs)
{
	numerator = numerator * rhs.denominator + rhs.numerator * denominator;
	denominator *= rhs.denominator;
	reduce();
	return *this;
}

Fraction& Fraction::operator+=(const int32_t rhs)
{
	numerator = numerator + rhs * denominator;
	denominator *= rhs;
	reduce();
	return *this;
}

Fraction Fraction::operator+(const Fraction& rhs)
{
	Fraction temp(*this);
	temp += rhs;
	temp.reduce();
	return temp;
}

Fraction Fraction::operator+(const int32_t rhs)
{
	Fraction temp(*this);
	temp += rhs;
	temp.reduce();
	return temp;
}

std::ostream& operator<<(std::ostream& out, const Fraction& rhs)
{
	out << rhs.numerator << " / " << rhs.denominator;
	return out;
}

Fraction operator+(int32_t lhs, const Fraction& rhs)
{
	Fraction temp(rhs);
	temp += lhs;
	temp.reduce();
	return temp;
}

Fraction& Fraction::operator++() {
	this->numerator += this->denominator;
	return *this;
}

Fraction Fraction::operator++(int32_t unused) {
	Fraction temp = *this;
	this->numerator += this->denominator;
	return temp;
}

Fraction& Fraction::operator--() {
	this->numerator -= this->denominator;
	return *this;
}

Fraction Fraction::operator--(int32_t unused) {
	Fraction temp = *this;
	this->numerator -= this->denominator;
	return temp;
}

Fraction Fraction::operator-() {
	this->numerator = -(this->numerator);
	return *this;
}
Fraction& Fraction::operator*(const Fraction& rhs)
{
	numerator *= rhs.numerator;
	denominator *= rhs.denominator;
	reduce();
	return *this;
}

Fraction& Fraction::operator*(const int32_t rhs)
{
	numerator *= rhs;
	reduce();
	return *this;
}
Fraction& Fraction::operator/(const Fraction& rhs)
{
	if (rhs.numerator == 0) throw "íà íîëü íåëüçÿ äåëèòü";
	int32_t num = numerator * rhs.denominator;
	int32_t den = denominator * rhs.numerator;
	if (den < 0)            
	{
		num = -num;
		den = -den;
	}
	numerator = num;
	denominator = den;
	reduce();
	return *this;
}

Fraction& Fraction::operator/(const int32_t rhs)
{
	if (rhs == 0) throw "íà íîëü íåëüçÿ äåëèòü";
	denominator *= rhs;
	if (denominator < 0)
	{
		numerator = -numerator;
		denominator = -denominator;
	}
	reduce();
	return *this;
}

Fraction& operator*(int32_t lhs, Fraction& rhs)  
{
	rhs.numerator *= lhs;
	rhs.reduce();
	return rhs;
}
Fraction& operator/(int32_t lhs, Fraction& rhs)
{
	if (rhs.numerator == 0) throw "íà íîëü íåëüçÿ äåëèòü";
	int32_t num = lhs * rhs.denominator;
	int32_t den = rhs.numerator;
	if (den < 0)
	{
		num = -num;
		den = -den;
	}
	rhs.numerator = num;
	rhs.denominator = den;
	rhs.reduce();
	return rhs;
}
Fraction Fraction::operator~() const
{
	if (numerator == 0) throw "ó íóëÿ íåò îáðàòíîãî ýëåìåíòà";
	if (numerator < 0)
	{
		return Fraction(-denominator, -numerator);
	}
	return Fraction(denominator, numerator);
}
