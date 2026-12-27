#ifndef AFTER2SESSION_H
#define AFTER2SESSION_H
#include "After1Session.h"
#include<iostream>
class After2Session : public After1Session
{
private:
	int grades2[5];
public:
	After2Session(const std::string&, int, int, int, const int*, const int*);

	~After2Session() override;

	After2Session(const After2Session&);
	After2Session(After2Session&&)noexcept;

	After2Session& operator=(const After2Session&);
	After2Session& operator=(After2Session&&)noexcept;

	void set_grade2(int, int);
	int get_grade2(int)const;

	void print(std::ostream&) const override;

	double average() const override;

	friend std::ostream& operator<<(std::ostream&, const After2Session&);
};

#endif