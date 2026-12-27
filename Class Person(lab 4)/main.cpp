#include <iostream>
#include <Windows.h>
#include "Person.h"
#include "Student.h"
#include "Professor.h"

const int MAX_PEOPLE = 100;
const int LEN = 100;

int main()
{
    SetConsoleCP(1251);          
    SetConsoleOutputCP(1251);
    Person* people[MAX_PEOPLE];  
    int count = 0;
    int choice;

    do
    {
        std::cout << "1. Ввести студента" << '\n';
        std::cout << "2. Ввести преподавателя" << '\n';
        std::cout << "3. Вывести список студентов" << '\n';
        std::cout << "4. Вывести список преподавателей" << '\n';
        std::cout << "5. Закончить работу" << '\n';
        std::cout << "Ваш выбор: "<<'\n';
        std::cin >> choice;
        std::cin.ignore(); 

        switch (choice)
        {
        case 1:
        {
            if (count == MAX_PEOPLE)
            {
                std::cout << "Массив заполнен"<<'\n';
                break;
            }
            char name[LEN];
            int course, group;
            std::cout << "Введите ФИО: ";
            std::cin.getline(name, LEN);
            std::cout << "Курс: ";
            std::cin >> course;
            std::cout << "Группа: ";
            std::cin >> group;
            std::cin.ignore();
            people[count++] = new Student(name, course, group);
            break;
        }
        case 2:
        {
            if (count == MAX_PEOPLE)
            {
                std::cout << "Массив заполнен"<<'\n';
                break;
            }
            char name[LEN];
            char department[LEN];
            std::cout << "ФИО: ";
            std::cin.getline(name, LEN);
            std::cout << "Кафедра: ";
            std::cin.getline(department, LEN);
            people[count++] = new Professor(name, department);
            break;
        }
        case 3:
        {
            int k = 0;
            for (int i = 0; i < count; i++)
            {
                if (dynamic_cast<Student*>(people[i]))
                {
                    std::cout << ++k << ". ";
                    people[i]->print(std::cout);
                }
            }
            if (k == 0)
            {
                std::cout << "Список пуст"<<'\n';
            }
            break;
        }
        case 4:
        {
            int k = 0;
            for (int i = 0; i < count; i++)
            {
                if (dynamic_cast<Professor*>(people[i]))
                {
                    std::cout << ++k << ". ";
                    people[i]->print(std::cout);
                }
            }
            if (k == 0)
            {
                std::cout << "Список пуст"<<'\n';
            }
            break;
        }
        case 5:
            std::cout << "Работа завершена"<<'\n';
            break;
        default:
            std::cout << "Нет такого пункта меню"<<'\n';
        }
    }
    while (choice != 5 && std::cin);

    for (int i = 0; i < count; i++)
    {
        delete people[i];
    }

    return 0;
}
