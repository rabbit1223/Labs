#ifndef POINT_2D_H
#define POINT_2D_H
#include<iostream>
class Point_2D
{
protected:
	double x;
	double y;
public:
	Point_2D(double = 0.0, double = 0.0);
	virtual ~Point_2D();
	Point_2D(const Point_2D&);
	Point_2D(Point_2D&&)noexcept;

	Point_2D& operator=(const Point_2D&);
	Point_2D& operator=(Point_2D&&) noexcept;

	Point_2D& operator+=(const Point_2D&);
	Point_2D operator+(const Point_2D&);
	virtual void print(std::ostream&);
	friend std::ostream& operator<<(std::ostream&, const Point_2D&);

};
#endif;
