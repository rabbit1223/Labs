#ifndef POINT_3D_H
#define POINT_3D_H
#include <iosfwd>
#include "Point_2D.h"

class Point_3D : public Point_2D
{
private:
	double z;
public:
	Point_3D(double = 0.0, double = 0.0, double = 0.0);
	~Point_3D();
	Point_3D(const Point_3D&);
	Point_3D(Point_3D&&)noexcept;
	Point_3D& operator=(const Point_3D&);
	Point_3D& operator=(Point_3D&&) noexcept;
	Point_3D& operator+=(const Point_3D&);
	Point_3D operator+(const Point_3D&);
	void print(std::ostream&) override;
	friend std::ostream& operator<<(std::ostream&, const Point_3D&);

};

#endif