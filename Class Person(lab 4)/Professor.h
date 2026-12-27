#ifndef PROFESSOR_H
#define PROFESSOR_H
#include<iostream>
#include "Person.h"
class Professor :public Person
{
private:
	char* department;
public:
	Professor(const char* = "", const char* = "");

	~Professor() override;

	Professor(const Professor&);
	Professor(Professor&&) noexcept;

	Professor& operator=(const Professor&);
	Professor& operator=(Professor&&) noexcept;

	void set_deparment(const char*);
	const char* get_department() const;

	void print(std::ostream&) const override;
};
#endif
