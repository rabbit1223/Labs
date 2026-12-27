#include<iostream>
#include "Student.h"
#include "After1Session.h"
#include "After2Session.h"

int main() {
	setlocale(LC_ALL, "RUS");

	int first_a[4] = { 5, 4, 4, 5 };
	int first_b[4] = { 3, 4, 3, 4 };
	int first_c[4] = { 5, 5, 5, 4 };
	int second_c[5] = { 4, 5, 5, 5, 4 };
	int first_d[4] = { 4, 4, 3, 3 };
	int second_d[5] = { 3, 4, 4, 4, 5 };

	After2Session temp("Сидоров Алексей", 1, 1, 1003, first_c, second_c);

	Student* arr[5];
	arr[0] = new After2Session(std::move(temp));   
	arr[1] = new Student("Смирнов Сергей", 1, 1, 1000);
	arr[2] = new After1Session("Иванов Иван", 1, 1, 1001, first_a);
	arr[3] = new After1Session("Петров Пётр", 1, 1, 1002, first_b);
	arr[4] = new After2Session("Кузнецов Павел", 1, 2, 1004, first_d, second_d);

	std::cout << "Все студенты"<<'\n';

	for (size_t i = 0; i < 5; ++i) 
	{
		arr[i]->print(std::cout);  
		std::cout << "Средний балл: " << '\n';
		std::cout<< arr[i]->average() << '\n';
	}

	std::cout << "Чтение и изменение оценок"<<'\n';

	if (After1Session* temp = dynamic_cast<After1Session*>(arr[3])) 
	{
		std::cout << "Оценка 1 у Петрова: " << temp->get_grade(0);
		temp->set_grade(0, 5);
		std::cout << ", после изм.: " << temp->get_grade(0) << '\n';
	}
	if (After2Session* temp = dynamic_cast<After2Session*>(arr[0])) {
		std::cout << "Оценка 5 (2 сессия) у Сидорова: " << temp->get_grade2(4);
		temp->set_grade2(4, 5);
		std::cout << ", после изм.: " << temp->get_grade2(4) << '\n';
	}

	std::cout << "Конструктор копирования"<<'\n';

	After2Session copy(*dynamic_cast<After2Session*>(arr[4]));

	std::cout << "Оригинал: id=" << arr[4]->get_id() << ", зачётка " << arr[4]->get_num_record() << '\n';
	std::cout << "Копия:    id=" << copy.get_id() << ", зачётка " << copy.get_num_record() <<'\n';

	std::cout << "Средний балл групп"<<'\n';
	for (int group = 1; group <= 3; ++group) 
	{
		std::cout << "Группа " << group << '\n';
		double sum = 0;
		size_t n = 0;
		for (size_t i = 0; i < 5; ++i) 
		{
			if (arr[i]->get_group() != group) 
			{
				continue;
			}
			if (After1Session* temp = dynamic_cast<After1Session*>(arr[i])) 
			{
				sum += temp->average_1session();
				++n;
			}
		}
		std::cout << "  после 1 сессии: ";
		if (n == 0) 
		{
			std::cout << "нет данных";
		}
		else
		{
			std::cout << sum / n << '\n';
		}

		sum = 0;
		n = 0;
		for (size_t i = 0; i < 5; ++i) 
		{
			if (arr[i]->get_group() != group) 
			{
				continue;
			}
			if (After2Session* temp = dynamic_cast<After2Session*>(arr[i]))
			{
				sum += temp->average();   
				++n;
			}
		}
		std::cout << "  после 2 сессий: ";
		if (n == 0)
		{
			std::cout << "нет такого";
		}
		else 
		{
			std::cout << sum / n << '\n';
		}
	}

	for (int i = 0; i < 5; ++i) 
	{
		delete arr[i]; 
	}
	return 0;
}
