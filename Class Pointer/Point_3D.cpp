#include "Point_3D.h"

Point_3D::Point_3D(double x, double y, double z) : Point_2D(x, y), z(z) {};

Point_3D::~Point_3D() {};

Point_3D::Point_3D(const Point_3D& other) : Point_2D(other), z(other.z) {}

Point_3D::Point_3D(Point_3D&& other) noexcept :Point_2D(std::move( other)), z(other.z)
{
	other.z = 0;
}

Point_3D& Point_3D::operator=(Point_3D&& rhs) noexcept 
{
	if (this != &rhs) {
		Point_2D::operator=(rhs);
		z = rhs.z;
		rhs.z = 0;
	}
	return *this;
}
Point_3D& Point_3D::operator=(const Point_3D&rhs)
{
	if (this != &rhs) {
		Point_2D::operator=(std::move(rhs));
	    z = rhs.z;
	}
	return *this;
}

Point_3D& Point_3D::operator+=(const Point_3D&rhs)
{
	Point_2D::operator+=(rhs);
	z += rhs.z;
	return*this;
}

Point_3D Point_3D::operator+(const Point_3D&rhs)
{
	Point_3D temp(*this);
	return temp += rhs;
}

void Point_3D::print(std::ostream&out)
{
	out << *this;
}

std::ostream& operator<<(std::ostream&out, const Point_3D& rhs)
{
	out << reinterpret_cast<const Point_2D&>(rhs) << "\b," << rhs.z << ')';
	return out;
}
