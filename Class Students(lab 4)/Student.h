#ifndef STUDENT_H
#define STUDENT_H
#include<iostream>
#include<string>
class Student 
{
protected:
	static int next_id;          
	const int id;
	std::string name;
	int course;
	int group;
	const int num_record;
public:
	Student() = delete;
	Student(const std::string&, int, int, int);

	virtual ~Student();

	Student(const Student&);
	Student(Student&&)noexcept;

	Student& operator=(const Student&);
	Student& operator=(Student&&) noexcept;

	void set_name(const std::string&);
	void set_course(int);
	void set_group(int);

	int get_id()const;
	const std::string& get_name()const;
	int get_course()const;
	int get_group()const;
	int get_num_record() const;

	virtual void print(std::ostream&) const;

	virtual double average() const; 

	friend std::ostream& operator<<(std::ostream&, const Student&);
};
#endif
