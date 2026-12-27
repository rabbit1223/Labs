#include "After2Session.h"

After2Session::After2Session(const std::string& name, int course, int group, int num_record, const int*grade, const int*grade2):
	After1Session(name, course, group, num_record, grade)
{
	for(int i = 0; i < 5; ++i) 
	{
		grades2[i] = grade2[i];
	}
}

After2Session::~After2Session() {}

After2Session::After2Session(const After2Session&other):After1Session(other)
{
	for (int i = 0; i < 5; ++i)
	{
		grades2[i] = other.grades2[i];
	}
}

After2Session::After2Session(After2Session&&other) noexcept : After1Session(std::move(other))
{
	for (int i = 0; i < 5; ++i)
	{
		grades2[i] = other.grades2[i];
		other.grades2[i] = 0;
	}
}

After2Session& After2Session::operator=(const After2Session& rhs)
{ 
	if (this != &rhs)
	{
		After1Session::operator=(rhs);
		for (int i = 0; i < 5; ++i)
		{
			grades2[i] = rhs.grades2[i];
		}
	}
	return *this;
}

After2Session& After2Session::operator=(After2Session&& rhs) noexcept
{
	if (this != &rhs)
	{
		After1Session::operator=(std::move(rhs));
		for (int i = 0; i < 5; ++i)
		{
			grades2[i] = rhs.grades2[i];
			rhs.grades2[i] = 0;
		}
	}
	return *this;
}

void After2Session::set_grade2(int idx, int new_grade2)
{
	if (idx < 0 || idx >= 5) throw"Нет такого номера";
	grades2[idx] = new_grade2;
}

int After2Session::get_grade2(int idx) const
{
	if (idx < 0 || idx >= 5) throw"Нет такого номера";
	return grades2[idx];
}

void After2Session::print(std::ostream&out) const
{
	After1Session::print(out);
	out << "\n  Оценки 2 сессии:";
	for (int i = 0; i < 5; i++)
	{
		out << ' ' << grades2[i];
	}
}

double After2Session::average() const
{
	double sum = 0;
	for (int i = 0; i < 4; i++)
		sum += get_grade(i);
	for (int i = 0; i < 5; i++)
		sum += grades2[i];
	return sum / (4 + 5);
}

std::ostream& operator<<(std::ostream&out, const After2Session&student)
{
	student.print(out);
	return out;
}
