#include "Complex.h"
#include <cmath>

Complex::Complex(double _real, double _imaginary)
{
	real = _real;
	imaginary = _imaginary;
}
Complex::Complex(const Complex& rhs) : real(rhs.real),imaginary(rhs.imaginary)
{
}

Complex::~Complex()
{
}
double Complex::get_imaginary() const
{
	return imaginary;
}
double Complex::get_real() const 
{
	return real;
}
void Complex::set_real(const double new_real)
{
	real = new_real;
}
void Complex::set_imaginary(const double new_imaginary) 
{
	imaginary = new_imaginary;
}
Complex& Complex::operator=(const Complex& rhs)
{
	if (this != &rhs)
	{
		real = rhs.real;
		imaginary = rhs.imaginary;
	}
	return *this;
}
Complex& Complex::operator+=(const Complex& rhs) {
	real += rhs.real;
	imaginary += rhs.imaginary;
	return *this;
}
Complex& Complex::operator+=(const double rhs)
{
	real += rhs;
	return *this;
}
Complex& Complex::operator-=(const Complex& rhs) {
	real -= rhs.real;
	imaginary -= rhs.imaginary;
	return *this;
}
Complex& Complex::operator-=(const double rhs) {
	real -= rhs;
	return *this;
}

Complex& Complex::operator*=(const Complex& rhs)
{
	double new_real = real * rhs.real - imaginary * rhs.imaginary;
	double new_imaginary = real * rhs.imaginary + imaginary * rhs.real;
	real = new_real;
	imaginary = new_imaginary;
	return *this;
}
Complex& Complex::operator*=(const double rhs)
{
	real *= rhs;
	imaginary *= rhs;
	return *this;
}

Complex& Complex::operator/=(const Complex&rhs)
{
	double denominator = rhs.real * rhs.real + rhs.imaginary * rhs.imaginary;
	if (denominator==0.0) throw"на ноль делить нельзя";
	double new_real = (real * rhs.real + imaginary * rhs.imaginary) / denominator;
	double new_imaginary = (imaginary * rhs.real - real * rhs.imaginary) / denominator;
	real = new_real;
	imaginary = new_imaginary;
	return *this;
}
Complex& Complex::operator/=(const double rhs)
{
	if (rhs == 0.0) throw "Деление на ноль";
	real /= rhs;
	imaginary /= rhs;
	return *this;
}

Complex Complex::operator+() const
{
	return *this;
}

Complex Complex::operator-() const
{
	return Complex(-real, -imaginary);
}

Complex Complex::operator+(const Complex&rhs) const
{
	Complex temp(*this);
	temp += rhs;
	return temp;
}

Complex Complex::operator+(const double rhs) const
{
	Complex temp(*this);
	temp += rhs;
	return temp;
}

Complex Complex::operator-(const Complex& rhs) const
{
	Complex temp(*this);
	temp -= rhs;
	return temp;
}
Complex Complex::operator-(const double rhs) const
{
	Complex temp(*this);
	temp -= rhs;
	return temp;
}
Complex Complex::operator*(const Complex&rhs) const
{
	Complex temp(*this);
	temp *= rhs;
	return temp;
}

Complex Complex::operator*(const double rhs) const
{
	Complex temp(*this);
	temp *= rhs;
	return temp;
}

Complex Complex::operator/(const Complex& rhs) const
{
	Complex temp(*this);
	temp /= rhs;
	return temp;
}

Complex Complex::operator/(const double rhs) const
{
	Complex temp(*this);
	temp /= rhs;
	return temp;
}

Complex operator+(const double lhs , const Complex&rhs)
{
	return Complex(lhs+rhs.real, rhs. imaginary);
}

Complex operator-(const double lhs , const Complex& rhs )
{
	return Complex(lhs-rhs.real,- rhs.imaginary);
}

Complex operator*(const double lhs, const Complex& rhs)
{
	return Complex(lhs * rhs.real, lhs * rhs.imaginary);
}

Complex operator/(const double lhs, const Complex& rhs)
{
	double denominator = rhs.real * rhs.real + rhs.imaginary * rhs.imaginary;
	if (denominator == 0.0) throw "Деление на ноль";
	return Complex(lhs * rhs.real / denominator, -lhs * rhs.imaginary / denominator);
}

Complex Complex::operator~() const {
	return Complex(real, -imaginary);
}

double Complex::abs() const
{
	return std::sqrt(real * real + imaginary * imaginary);
}

Complex Complex::exp() const
{
	// exp(z) = exp(a) * (cos(b) + i*sin(b)), где z = a + bi
	double e = std::exp(real);
	return Complex(e * std::cos(imaginary),e * std::sin(imaginary));
}

Complex Complex::pow(int n) const 
{
	// z^n = z * z * ... * z (n раз), z^(-n) = 1 / z^n
	Complex result(1, 0);
	for (int i = 0; i < std::abs(n); i++)
	{
		result *= *this;
	}
	if (n < 0) {
		result = 1 / result;
	}
	return result;
}

std::ostream& operator<< (std::ostream&out , const Complex& rhs )
{
	out << rhs.real;
	if (rhs.imaginary >= 0)
	{
		out << " + " << rhs.imaginary << "i";
	}
	else
	{
		out << " - " << -rhs.imaginary << "i";
	}
	return out;
}

double Complex::arg() const
{
	// arg(z) = atan2(b, a), где z = a + bi
	return std::atan2(imaginary, real);
}

Complex Complex::sqrt() const
{
	// sqrt(z) = sqrt(r) * (cos(phi / 2) + i * sin(phi / 2)), где r = |z|, phi = arg(z)
	double r = std::sqrt(abs());
	double phi = arg() / 2;
	return Complex(r * std::cos(phi), r * std::sin(phi));
}

Complex& Complex::operator++ () 
{
	real += 1;
	return *this;
}


Complex& Complex::operator-- () 
{
	real -= 1;
	return *this;
}

Complex Complex::operator++ (int unused) 
{
	Complex temp(*this);
	real += 1;
	return temp;
}

Complex Complex::operator-- (int unused) 
{
	Complex temp(*this);
	real -= 1;
	return temp;
}
