#include <iostream>
#include <fstream>
#include <cmath>
#include "Equation.h"
#include "Line_equation.h"
#include "Square_equation.h"

const int MAX = 100;

bool has_solutions(Equation* eq) 
{
    Line_equation* line = dynamic_cast<Line_equation*>(eq);
    if (line != nullptr) 
    {
        return !(line->get_a() == 0 && line->get_b() != 0);
    }

    Square_equation* sq = dynamic_cast<Square_equation*>(eq);
    if (sq != nullptr) 
    {
        return (sq->get_b() * sq->get_b() - 4 * sq->get_a() * sq->get_c()) >= 0;
    }
    return false;
}

double get_discriminant(Equation* eq) 
{
    Square_equation* sq = dynamic_cast<Square_equation*>(eq);
    if (sq != nullptr) 
    {
        return static_cast<double>(sq->get_b()) * sq->get_b() - 4.0 * sq->get_a() * sq->get_c();
    }
    return 0.0;
}

bool full_square(Equation* eq) 
{
    Square_equation* sq = dynamic_cast<Square_equation*>(eq);
    if (sq != nullptr) 
    {
        return get_discriminant(eq) == 0;
    }
    return false;
}

double evaluate(Equation* eq, double x) 
{
    Line_equation* lin = dynamic_cast<Line_equation*>(eq);
    if (lin != nullptr) 
    {
        return lin->get_a() * x + lin->get_b();
    }

    Square_equation* sq = dynamic_cast<Square_equation*>(eq);
    if (sq != nullptr) 
    {
        return sq->get_a() * x * x + sq->get_b() * x + sq->get_c();
    }
    return 0.0;
}

int compare_line_by_b(const void* a, const void* b) 
{
    Line_equation* const* eq1 = static_cast<Line_equation* const*>(a);
    Line_equation* const* eq2 = static_cast<Line_equation* const*>(b);

    int coef_b1 = (*eq1)->get_b();
    int coef_b2 = (*eq2)->get_b();

    if (coef_b1 > coef_b2) return -1;  
    if (coef_b1 < coef_b2) return 1;
    return 0;
}

int compare_square_by_a(const void* a, const void* b) 
{
    Square_equation* const* eq1 = static_cast<Square_equation* const*>(a);
    Square_equation* const* eq2 = static_cast<Square_equation* const*>(b);

    int coef_a1 = (*eq1)->get_a();
    int coef_a2 = (*eq2)->get_a();

    if (coef_a1 < coef_a2) return -1;  
    if (coef_a1 > coef_a2) return 1;
    return 0;
}

int main() 
{
    setlocale(LC_ALL, "RUS");

    Equation* equations[MAX];
    int count = 0;


    equations[count++] = new Line_equation(8, -16);        
    equations[count++] = new Line_equation(0, 10);         
    equations[count++] = new Square_equation(1, -3, 2);  
    equations[count++] = new Square_equation(1, 3, 5);   
    equations[count++] = new Line_equation(3, 10);      

    std::ofstream fout("equation.txt");
    if (fout.is_open()) {
        for (int i = 0; i < count; ++i) 
        {
            equations[i]->print(fout);
            fout << " ";

            Line_equation* line = dynamic_cast<Line_equation*>(equations[i]);
            Square_equation* sq = dynamic_cast<Square_equation*>(equations[i]);

            if (line != nullptr) 
            {
                if (line->get_a() == 0 && line->get_b() == 0) 
                {
                    fout << "x = R"<<'\n';
                }
                else if (line->get_a() == 0)
                {
                    fout << "нет решений"<<'\n';
                }
                else 
                {
                    fout << "x = " << static_cast<double>(-line->get_b()) / line->get_a() << '\n';
                }
            }
            else if (sq != nullptr)
            {
                double D = get_discriminant(equations[i]);
                if (D < 0) 
                {
                    fout << " нет решений"<<'\n';
                }
                else if (D == 0)
                {
                    fout << "x1 = x2 = " << static_cast<double>(-sq->get_b()) / (2.0 * sq->get_a()) << '\n';
                }
                else 
                {
                    fout << "x1 = " << (-sq->get_b() - sqrt(D)) / (2.0 * sq->get_a()) << ", x2 = " << (-sq->get_b() + sqrt(D)) / (2.0 * sq->get_a()) << '\n';
                }
            }
        }
        fout.close();
        std::cout << "заполнен"<<'\n';
    }
    else 
    {
        std::cout << "Ошибка"<<'\n';
    }

    int choice;
    do 
    {
        std::cout << '\n';
        std::cout << "1. Посчитать количество линейных / квадратичных уравнений" << '\n';
        std::cout << "2. Найти все уравнения, которые не имеют решений" <<'\n';
        std::cout << "3. Найти уравнения, где f(x) = y " <<'\n';
        std::cout << "4. Линейные уравнения (b > k), отсортированные по убыванию b"<<'\n';
        std::cout << "5. Квадратичные уравнения - полный квадрат, отсортированные по возрастанию a" << '\n';
        std::cout << "0. Завершение работы"<<'\n';
        std::cout << "Ваш выбор: " << '\n';

        std::cin >> choice;
        std::cin.ignore();

        switch (choice)
        {
        case 1: 
        {
            int line_count = 0, sq_count = 0;
            for (int i = 0; i < count; ++i) 
            {
                if (dynamic_cast<Line_equation*>(equations[i]) != nullptr)
                {
                    line_count++;
                }
                else if (dynamic_cast<Square_equation*>(equations[i]) != nullptr)
                {
                    sq_count++;
                }
            }
            std::cout << "Линейных уравнений: " << line_count << '\n';
            std::cout << "Квадратичных уравнений: " << sq_count << '\n';
            break;
        }

        case 2: 
        {
            std::cout << "Уравнения без решений:"<<'\n';
            int count_no_solution = 0;
            for (int i = 0; i < count; ++i) 
            {
                if (!has_solutions(equations[i])) 
                {
                    equations[i]->print(std::cout);
                    count_no_solution++;
                }
            }
            if (count_no_solution == 0) 
            {
                std::cout << "Нет уравнений такого вида"<<'\n';
            }
            break;
        }

        case 3: 
        {
            double x, y;
            std::cout << "Введите значение x: ";
            std::cin >> x;
            std::cout << "Введите значение y: ";
            std::cin >> y;

            std::cout << "Уравнения, где f(" << x << ") = " << y << ":"<<'\n';
            int count_find = 0;

            for (int i = 0; i < count; ++i) 
            {
                double value = evaluate(equations[i], x);
                if (value == y) 
                {
                    equations[i]->print(std::cout);
                    std::cout << "  f(" << x << ") = " << value << '\n';
                    count_find++;
                }
            }

            if (count_find == 0) 
            {
                std::cout << "Таких уравнений нет"<<'\n';
            }
            else 
            {
                std::cout << "Найдено уравнений: " << count_find << '\n';
            }
            break;
        }

        case 4: 
        {
            Line_equation* temp_line_equation[MAX];
            int temp_line_count = 0;

            for (int i = 0; i < count; ++i) 
            {
                Line_equation* line = dynamic_cast<Line_equation*>(equations[i]);
                if (line != nullptr && line->get_b() > line->get_a()) 
                {
                    temp_line_equation[temp_line_count++] = line;
                }
            }

            if (temp_line_count > 0) 
            {
                qsort(temp_line_equation, temp_line_count, sizeof(Line_equation*), compare_line_by_b);
            }

            std::cout << "Линейные уравнения (b > a), отсортированные по убыванию b:"<<'\n';
            if (temp_line_count == 0)
            {
                std::cout << "Таких уравнений нет"<<'\n';
            }
            for (int i = 0; i < temp_line_count; ++i)
            {
                temp_line_equation[i]->print(std::cout);
                std::cout << "  (a=" << temp_line_equation[i]->get_a() << ", b=" << temp_line_equation[i]->get_b() << ")"<<'\n';
            }
            break;
        }

        case 5: 
        {
            Square_equation* temp_sq_equation[MAX];
            int temp_sq_count = 0;

            for (int i = 0; i < count; ++i) 
            {
                if (full_square(equations[i])) 
                {
                    temp_sq_equation[temp_sq_count++] = dynamic_cast<Square_equation*>(equations[i]);
                }
            }
            if (temp_sq_count > 0) 
            {
                qsort(temp_sq_equation, temp_sq_count, sizeof(Square_equation*), compare_square_by_a);
            }

            std::cout << "Квадратичные уравнения (полный квадрат), отсортированные по возрастанию a:"<<'\n';
            if (temp_sq_count == 0)
            {
                std::cout << "Нет таких уравнений" << '\n';
            }
            for (int i = 0; i < temp_sq_count; ++i) 
            {
                temp_sq_equation[i]->print(std::cout);
                std::cout << "  (a=" << temp_sq_equation[i]->get_a() << ")"<<'\n';
            }
            break;
        }

        case 0:
        {
            std::cout << "Завершение работы" << '\n';
            break;
        }
        default:
            std::cout << "Нет такого пункта"<<'\n';
        }
    } 

    while (choice != 0);

    for (int i = 0; i < count; ++i)
    {
        delete equations[i];
    }
    return 0;
}
