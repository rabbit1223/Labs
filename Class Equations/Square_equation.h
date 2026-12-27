#ifndef SQUARE_EQUATION_H
#define SQUARE_EQUATION_H 
#include "Equation.h"
#include <iosfwd>
class Square_equation : public Equation
{
private:
	int a;
	int b;
	int c;
public:
	Square_equation(int = 1, int = 0, int =0);
	~Square_equation();
	Square_equation(const Square_equation&);
	Square_equation(Square_equation&&) noexcept;
	Square_equation& operator=(const Square_equation&);
	Square_equation& operator=(Square_equation&&) noexcept;
	int get_a()const;
	int get_b()const;
	int get_c()const;
	void print(std::ostream&) override;
	void solve()override;
};
#endif
