#include "Point_2D.h"

Point_2D::Point_2D(double x, double y) :x(x), y(y) {};

Point_2D::~Point_2D() {}

Point_2D::Point_2D(Point_2D&& other) noexcept :x(other.x), y(other.y)
{
	other.x = 0;
	other.y = 0;
}

Point_2D::Point_2D(const Point_2D& other) :x(other.x), y(other.y) {};

Point_2D& Point_2D::operator=(const Point_2D&rhs)
{
	if (this != &rhs)
	{
		x = rhs.x;
		y = rhs.y;
	}
	return *this;
}

Point_2D& Point_2D::operator=(Point_2D&&rhs) noexcept
{
	if (this != &rhs)
	{
		x = rhs.x;
		y = rhs.y;
		rhs.x = 0;
		rhs.y = 0;
	}
	return *this;
}

Point_2D& Point_2D::operator+=(const Point_2D&rhs)
{
	x += rhs.x;
	y += rhs.y;
	return *this;
}

Point_2D Point_2D::operator+(const Point_2D& rhs)
{
	return Point_2D(x+rhs.x, y+rhs.y);
}

void Point_2D::print(std::ostream&out)
{
	out << *this;
}

std::ostream& operator<<(std::ostream& out, const Point_2D&rhs)
{
	out << '(' << rhs.x << ',' << rhs.y << ')';
	return out;
}
