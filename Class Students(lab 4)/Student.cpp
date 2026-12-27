#include "Student.h"

int Student::next_id = 1; 

Student::Student(const std::string& name, int course, int group, int num_record) : id(next_id++), name(name), course(course),
                 group(group), num_record(num_record) {}

Student::~Student() {}

Student::Student(const Student&other):id(next_id++), name(other.name), course(other.course),
                 group(other.group), num_record(other.num_record) {}

Student::Student(Student&&other) noexcept :id(next_id++), name(std::move(other.name)), course(other.course),
group(other.group), num_record(other.num_record) 
{
    other.course = 0;
    other.group = 0;
}

Student& Student::operator=(const Student&rhs)
{
    if (this != &rhs)
    {
        name = rhs.name;
        course = rhs.course;
        group = rhs.group;
    }
    return *this;
}

Student& Student::operator=(Student&&rhs) noexcept
{
    if (this != &rhs)
    {
        name = std::move(rhs.name);
        course = rhs.course;
        group = rhs.group;
        rhs.course = 0;
        rhs.group = 0;
    }
    return *this;
}

void Student::set_name(const std::string& new_name)
{
    name = new_name;
}

void Student::set_course(int new_course)
{
    course = new_course;
}

void Student::set_group(int new_group)
{
    group = new_group;
}

int Student::get_id() const
{
    return id;
}

const std::string& Student::get_name() const
{
    return name;
}

int Student::get_course() const
{
    return course;
}

int Student::get_group() const
{
    return group;
}

int Student::get_num_record() const
{
    return num_record;
}

void Student::print(std::ostream&out) const
{
    out << "Студент (id=" << id << ") " << name << ", курс " << course << ", группа " << group << ", зачётка " << num_record<<'\n';
}

double Student::average() const
{
    return 0.0;
}

std::ostream& operator<<(std::ostream&out, const Student& student)
{
    student.print(out);
    return out;
}
