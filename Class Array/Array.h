#ifndef ARRAY_H
#define ARRAY_H
#include<iosfwd>
class Array
{
private:
	int* data;
	int capacity;
	int size;
	static int counter;
	void grow();

public:
	Array(int = 8);
	Array(const Array&);
	Array(Array&&) noexcept;//конструкор перемещения 
	~Array();
	Array& operator=(const Array&);
	Array& operator=(Array&&)noexcept;
	int get_capacity()const;
	int get_size()const;
	static int get_counter();
	void swap(Array&) noexcept;
	void push_back(const int);
	int pop_back();
	long long sum()const;//сумма элементов
	void fill(const int);//запись значений во все элементы
	int min() const;
	int max() const;
	double avarage()const;//среднее арифметическое 
	void reverse();
	bool is_sorted()const;//отсортирован ли он?
	int& operator[](int);
	const int& operator[](int) const;
	bool empty() const;
	void clear();
	Array clone() const;
	void erase(const int);
	int find(int) const;
	void insert(const int, const int);
	bool operator==(const Array&) const;
	bool operator<(const Array& ) const;
	bool operator<=(const Array&) const;
	bool operator>(const Array&) const;
	bool operator>=(const Array& rhs) const;
	Array operator+(int) const;

	Array operator+(const Array&) const; //склейка: a + b
	Array& operator+=(const int); //добавить число в конец: a += 5
	Array& operator+=(const Array&); //дописать другой массив в конец: a += b

	Array operator-() const; //все элементы с противоположным знаком: -a
	Array operator*(const int) const; //умножить каждый элемент на число: a * 3

	Array& operator*=(const int value);

	friend Array operator+(const int, const Array&); //число в начало: 5 + a
	friend Array operator*(const int, const Array&); //3 * a
	friend std::ostream& operator<< (std::ostream&, const Array&);
};
#endif
