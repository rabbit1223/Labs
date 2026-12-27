#ifndef EQUATION_H
#define EQUATION_H
#include <iosfwd>
class Equation
{
protected:
	static int next_id;
	const int id;
public:
	Equation();
	virtual ~Equation() = default;

	int get_id()const;
	virtual void print(std::ostream&)=0; //чисто виртуальный 
	virtual void solve() = 0;
};
#endif
