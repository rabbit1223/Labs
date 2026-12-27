#ifndef PERSON_H
#define PERSON_H
#include<iostream>
class Person
{
protected:
	char* fullName;
public:
	Person(const char* = "");

	virtual ~Person();

	Person(const Person&);
	Person(Person&&) noexcept;

	Person& operator=(const Person&);
	Person& operator=(Person&&)noexcept;

	void set_fullName(const char*);
	const char* get_fullName() const;

	virtual void print(std::ostream&) const;
};
#endif