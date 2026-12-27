#define _CRT_SECURE_NO_WARNINGS
#include "Student.h"

Student::Student(const char* name, int course, int group) :Person(name), course(course), group(group) {}

Student::~Student() {}

Student::Student(const Student& other) :Person(other), course(other.course), group(other.group) {}

Student::Student(Student&& other) noexcept : Person(std::move(other)), course(other.course), group(other.group)
{
	other.course = 0;
	other.group = 0;
}

Student& Student::operator=(const Student& rhs)
{
	if (this != &rhs)
	{
		Person::operator=(rhs);
		course = rhs.course;
		group = rhs.group;
	}
	return *this;
}

Student& Student::operator=(Student&&rhs) noexcept
{

	if (this != &rhs)
	{
		Person::operator=(std::move(rhs));
		course = rhs.course;
		group = rhs.group;
		rhs.course = 0;
		rhs.group = 0;
	}
	return *this;
}

void Student::set_course(const int new_course)
{
	course = new_course;
}

void Student::set_group(const int new_group)
{
	group = new_group;
}

int Student::get_course() const
{
	return course;
}

int Student::get_group() const
{
	return group;
}

void Student::print(std::ostream&out) const 
{
	out << "Студент: " << fullName << ", курс " << course << ", группа " << group << '\n';
}

