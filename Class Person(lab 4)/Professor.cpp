#define _CRT_SECURE_NO_WARNINGS
#include "Professor.h"

Professor::Professor(const char* name, const char* dep) :Person(name), department(new char[strlen(dep) + 1])
{
	strcpy(department, dep);
}

Professor::~Professor()
{
	if (department != nullptr) {
		delete[] department;
		department = nullptr;
	}
}

Professor::Professor(const Professor& other) : Person(other), department(new char[strlen(other.department) + 1])
{
	strcpy(department, other.department);
}

Professor::Professor(Professor&&other) noexcept: Person(std::move(other)), department(other.department)
{
	department = nullptr;
}

Professor& Professor::operator=(const Professor& rhs)
{
	if (this != &rhs)
	{
		Person::operator=(rhs);
		char* temp = new char[strlen(rhs.department) + 1];
		strcpy(temp, rhs.department);
		delete[]department;
		department = temp;
	}
	return *this;
}

Professor& Professor::operator=(Professor&&rhs) noexcept
{
	if (this != &rhs)
	{
		Person::operator=(std::move(rhs));
		delete[] department;
		department = rhs.department;
		rhs.department = nullptr;
	}
	return *this;
}

void Professor::set_deparment(const char*dep)
{
	char* temp = new char[strlen(dep) + 1];
	strcpy(temp, dep);
	delete[] department;
	department = temp;
}

const char* Professor::get_department() const
{
	return department;
}

void Professor::print(std::ostream& out) const {
	out << "Преподаватель: " << fullName << ", кафедра: " << department <<'\n';
}