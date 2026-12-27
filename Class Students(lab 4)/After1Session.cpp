#include "After1Session.h"

After1Session::After1Session(const std::string& name, int course, int group, int num_record, const int* grade) :
	Student(name, course, group, num_record){ 
	for (int i = 0; i < 4; ++i) 
	{
		grades[i] = grade[i];
	}
}

After1Session::~After1Session() {}

After1Session::After1Session(const After1Session& other) : Student(other)
{
	for (int i = 0; i < 4; ++i)
	{
		grades[i] = other.grades[i];
	}
}

After1Session::After1Session(After1Session&& other) noexcept : Student(std::move(other))
{
	for (int i = 0; i < 4; ++i)
	{
		grades[i] = other.grades[i];
		other.grades[i] = 0;
	}
}

After1Session& After1Session::operator=(const After1Session&rhs)
{
	if (this != &rhs)
	{
		Student::operator=(rhs);
		for (int i = 0; i < 4; ++i)
		{
			grades[i] = rhs.grades[i];
		}
	}
	return *this;
}

After1Session& After1Session::operator=(After1Session&& rhs) noexcept
{
	if (this != &rhs)
	{
		Student::operator= (std::move(rhs));
		for (int i = 0; i < 4; ++i)
		{
			grades[i] = rhs.grades[i];
			rhs.grades[i] = 0;
		}
	}
	return *this;
}

void After1Session::set_grade(int idx, int new_grade)
{
	if (idx < 0 || idx >= 4) throw"Нет такого номера";
	grades[idx] = new_grade;
}

int After1Session::get_grade(int idx) const
{
	if (idx < 0 || idx >= 4) throw"Нет такого номера";
	return grades[idx];
}

void After1Session::print(std::ostream& out) const
{
	Student::print(out);
	out << "Оценки 1 сессии:";
	for (int i = 0; i < 4; i++) 
	{
		out << ' ' << grades[i];
	}
		
}

double After1Session::average_1session() const
{
	double sum = 0;
	for (int i = 0; i < 4; i++)
		sum += grades[i];
	return sum / 4;
}

double After1Session::average() const
{
	return average_1session();
}

std::ostream& operator<<(std::ostream& out, const After1Session& student)
{
	student.print(out);
	return out;
}
