#ifndef STUDENT_H
#define STUDENT_H
#include<iostream>
#include "Person.h"
class Student :public Person
{
private:
	int course;
	int group;
public:
	Student(const char* = "", int = 1, int =1);

	~Student() override;

	Student(const Student&);
	Student(Student&&) noexcept;

	Student& operator=(const Student&);
	Student& operator=(Student&&) noexcept;

	void set_course(const int);
	void set_group(const int);

	int get_course() const;
	int get_group() const;

	void print(std::ostream&) const override;

};

#endif

