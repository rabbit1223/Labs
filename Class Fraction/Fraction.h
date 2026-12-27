#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>
#include <fstream>
#include <cstdint>
#include <algorithm>
class Fraction
{
private:
	int32_t numerator;
	int32_t denominator;
	void reduce() noexcept;
public:
	Fraction(int32_t = 0, int32_t = 1); //êîíñòðóêòîð ñ ïàðàìåòðàìè
	//Fraction(); //êîíñòðóêòîð ïî óìîë÷àíèþ
	Fraction(const Fraction&); //êîíñòðóêòîð êîïèðîâàíèÿ

	~Fraction() noexcept; //äåñòðóêòîð

	int32_t get_numerator() const noexcept;
	int32_t get_denominator() const noexcept;

	void set_denominator(const int32_t);
	void set_numerator(const int32_t) noexcept;

	Fraction& operator= (const Fraction&);
	
	Fraction& operator+= (const Fraction&);
	Fraction& operator+= (const int32_t);

	Fraction operator+ (const Fraction&);
	Fraction operator+ (const int32_t);

	Fraction& operator++();
	Fraction operator++ (int32_t unused);

	Fraction& operator-- ();
	Fraction operator-- (int32_t unused);

	Fraction operator- ();

	Fraction& operator* (const Fraction&);
	Fraction& operator* (const int32_t);

	Fraction& operator/ (const Fraction&);
	Fraction& operator/ (const int32_t);

	Fraction operator~ () const;

	friend Fraction& operator/ (int32_t, Fraction&);
	friend Fraction& operator* (int32_t,Fraction&);
	friend Fraction operator+ (int32_t, const Fraction&);
	friend std::ostream& operator<< (std::ostream&, const Fraction&);
	
};


#endif 


