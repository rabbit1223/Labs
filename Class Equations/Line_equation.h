#ifndef LINE_EQUATION_H
#define LINE_EQUATION_H 
#include "Equation.h"
#include <iostream>
class Line_equation : public Equation
{
private:
	int a;
	int b;
public:
	Line_equation(int =0 , int=0);
	~Line_equation();
	Line_equation(const Line_equation&);
	Line_equation(Line_equation&&) noexcept;
	Line_equation& operator=(const Line_equation&);
	Line_equation& operator=(Line_equation&&) noexcept;
	int get_a()const;
	int get_b()const;
	void set_a(int);
	void set_b(int);

	void print(std::ostream&) override;
	void solve()override;
};
#endif
