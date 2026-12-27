#ifndef COMPLEX_H
#define COMPLEX_H
#include <iostream>
class Complex
{
private:
	double real;
	double imaginary;
public:
	Complex(double = 0.0, double = 0.0);
	Complex(const Complex&);

	~Complex();

	double get_real() const;
	double get_imaginary() const;
	
	void set_real (const double);
	void set_imaginary (const double);
	
	Complex& operator= (const Complex&);
	
	Complex& operator+= (const Complex&);
	Complex& operator+= (const double);
	Complex& operator-= (const Complex&);
	Complex& operator-= (const double);
	Complex& operator*= (const Complex&);
	Complex& operator*= (const double);
	Complex& operator/= (const Complex&);
	Complex& operator/= (const double);
	
	Complex operator+ ()const;
	Complex operator- ()const;
	Complex operator+ (const Complex&) const;
	Complex operator+ (const double) const;
	Complex operator- (const Complex&) const;
	Complex operator- (const double) const;
	Complex operator* (const Complex&) const;
	Complex operator* (const double) const;
	Complex operator/ (const Complex&) const;
	Complex operator/ (const double) const;
	Complex operator~ () const;
	
	Complex& operator++ ();
	Complex operator++ (int);
	Complex& operator-- ();
	Complex operator-- (int);
	
	double abs() const; //модуль
	double arg() const; //аргумент (в радианах)
    Complex sqrt() const; //главное значение квадратного корня
	Complex exp() const; //экспонента
	Complex pow(const int) const; //целая степень
	
	friend std::ostream& operator<< (std::ostream&, const Complex&);
	friend Complex operator+ (const double, const Complex&);
	friend Complex operator- (const double, const Complex&);
	friend Complex operator* (const double, const Complex&);
	friend Complex operator/ (const double, const Complex&);

};
#endif  
