#ifndef AFTER1SESSION_H
#define AFTER1SESSION_H
#include "Student.h"
#include<iostream>
class After1Session : public Student
{
protected:
	int grades[4];
public:
	After1Session(const std::string&, int, int, int, const int*);

	~After1Session() override;

	After1Session(const After1Session&);
	After1Session(After1Session&&)noexcept;

	After1Session& operator=(const After1Session&);
	After1Session& operator=(After1Session&&)noexcept;

	void set_grade(int, int);
	int get_grade(int)const;

	void print(std::ostream&) const override;
	
	double average_1session() const;
	double average() const override;

	friend std::ostream& operator<<(std::ostream&, const After1Session&);
};
#endif 
