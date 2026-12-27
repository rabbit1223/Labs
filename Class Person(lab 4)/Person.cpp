#define _CRT_SECURE_NO_WARNINGS
#include "Person.h"

Person::Person(const char* name) : fullName(new char[strlen(name) + 1])
{
	strcpy(fullName, name);
}

Person::~Person()
{
	if (fullName != nullptr) {
		delete[] fullName;
	    fullName = nullptr;
	}
}

Person::Person(const Person& other) : fullName(new char[strlen(other.fullName) + 1])
{
	strcpy(fullName, other.fullName);
}

Person::Person(Person&&other) noexcept : fullName(other.fullName)
{
	fullName = nullptr;
}

Person& Person::operator=(const Person&rhs)
{
	if (this != &rhs) {
		char* temp = new char[strlen(rhs.fullName) + 1];
		strcpy(temp, rhs.fullName);
		delete[]fullName;
		fullName = temp;
	}
	return *this;
}

Person& Person::operator=(Person&&rhs) noexcept
{
	if (this != &rhs) {
		delete[]fullName;
		fullName = rhs.fullName;
		rhs.fullName = nullptr;
	}
	return *this;
}

void Person::set_fullName(const char* name)
{
	char*temp = new char[strlen(name) + 1];
	strcpy(temp, name);
	delete[] fullName;
	fullName = temp;
}

const char* Person::get_fullName() const
{
	return fullName;
}

void Person::print(std::ostream& out ) const
{
	out << "ÔÈÎ: " << fullName <<'\n';
}