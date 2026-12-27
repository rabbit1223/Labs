#include "Point_2D.h"
#include "Point_3D.h"

int main() {
	setlocale(LC_ALL, "RUS");
	Point_3D tmp(1, 2);
	Point_3D z(std::move(tmp));
	Point_2D* arr[5];
	arr[0] = &z;
	arr[1] = new Point_2D(1, 3);
	arr[2] = new Point_3D(1, 3, 7);
	arr[3] = new Point_2D(1, 1);
	arr[4] = new Point_3D;
	size_t counter2d = 0;
	size_t counter3d = 0;
	Point_2D sum2d;
	Point_3D sum3d;

	for (size_t i = 0; i < 5; ++i)
	{
		arr[i]->print(std::cout);//полиморфизм
		std::cout << '\n';
		if (Point_3D* temp = dynamic_cast<Point_3D*>(arr[i]))
		{
			sum3d += *temp;
			++counter3d;
		}
		else
		{
			sum2d += *arr[i];
			++counter2d;
		}
	}

	std::cout << "кол-во точек 2: " << counter2d << ", сумма в 2: " << sum2d << '\n';
	std::cout << "кол-во точек 3: " << counter3d << ", сумма в 3: " << sum3d << '\n';

	for (int i = 1; i < 5; ++i) {
		delete arr[i];
	}
	return 0;
}
