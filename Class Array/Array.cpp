#include "Array.h"
#include<cmath>

int Array::counter = 0;

Array::Array(int _size)
{
	if (_size <= 0) throw "размер не может быть отрицательным";
	size = _size;
	capacity = std::pow(2, std::log2(size) + 1);
	data = new int[capacity]();
	counter++;
}

Array::Array(const Array& rhs) : capacity(rhs.capacity), size(rhs.size)
{
	data = new int[capacity];
	if (capacity < size) {
		throw "capacity меньше size";
	}

	for (int i = 0; i < size; i++)
	{
		data[i] = rhs.data[i];
	}
	++counter;
}

Array::Array(Array&& rhs) noexcept: data(rhs.data), capacity(rhs.capacity), size(rhs.size)
{
	rhs.capacity = 0;
	rhs.size = 0;
	rhs.data = nullptr;
	++counter;
}

Array::~Array()
{ 
	if (data != nullptr) {
		delete[] data;
		data = nullptr;
	}
	--counter;
}

Array& Array::operator=(const Array& rhs)
{
	if (this != &rhs) {
		int* new_data = new int[rhs.capacity];

		if(rhs.capacity < rhs.size) {
			delete[] new_data;
			throw "capacity меньше size";
		}
		for (int i = 0; i < rhs.size; i++)
		{
			new_data[i] = rhs.data[i];
		}
		delete[] data;                           
		data = new_data;
		capacity = rhs.capacity;
		size = rhs.size;
	}
	return *this;
}

Array& Array::operator=(Array&&rhs) noexcept
{
	if (this != &rhs)
	{
		delete[] data;
		data = rhs.data;
		capacity = rhs.capacity;
		size = rhs.size;
		rhs.capacity = 0;
		rhs.size = 0;
		rhs.data = nullptr;
		
	}
	return *this;
}

void Array::grow()   
{
	if (capacity > (1 << 30)) throw "массив слишком большой";
	int new_capacity = capacity == 0 ? 1 : capacity * 2;   
	int* new_data = new int[new_capacity];
	if (new_capacity < size) {
		delete[] new_data;
		throw "new_capacity меньше size";
	}

	for (int i = 0; i < size; i++)
	{
		new_data[i] = data[i];
	}
	delete[] data;
	data = new_data;
	capacity = new_capacity;
}

int Array::get_capacity() const
{
	return capacity;
}

int Array::get_size() const
{
	return size;
}

int Array::get_counter()
{
	return counter;
}

void Array::swap(Array&rhs) noexcept
{
	std::swap(data, rhs.data);
	std::swap(size, rhs.size);
	std::swap(capacity, rhs.capacity);
}

void Array::push_back(const int value)
{
	if (size == capacity) grow();
	data[size++] = value;;
}

int Array::pop_back()
{
	if (size == 0) throw"массив пустой";
	return data[--size];
}

long long Array::sum() const
{
	long long result = 0;
	for (int i = 0; i < size; ++i)
	{
		result += data[i];
	}
	return result;
}

void Array::fill(const int value)
{
	for (int i = 0; i < size ; ++i) 
	{
		data[i] = value;
	}
}

int Array::max() const
{
	if (size == 0) throw"массив пустой";
	int maximum = data[0];
	for (int i = 1; i < size; ++i) 
	{
		if (data[i] > maximum)
		{
			maximum = data[i];
		}
	}
	return maximum;
}

double Array::avarage() const
{
	if (size == 0) throw "массив пуст";
	return static_cast<double>(sum()) / size;
}

void Array::reverse()
{
	for (int i = 0; i < size / 2; ++i) 
	{
		std::swap(data[i], data[size - 1-i]);
	}
}

bool Array::is_sorted() const
{
	for (int i = 1; i < size; ++i)
	{
		if (data[i] < data[i - 1]) return false;
	}
	return true;
}


int Array::min () const
{
	if (size == 0) throw"массив пустой";
	int minimum = data[0];
	for (int i = 1; i < size; ++i)
	{
		if (data[i] < minimum)
		{
			minimum= data[i];
		}
	}
	return minimum;
}

int& Array::operator[](const int index)
{
	if (index < 0 || index >= size) throw "индекс вне границ массива";
	return data[index];
}

const int& Array::operator[](const int index) const
{
	if (index < 0 || index >= size) throw "индекс вне границ массива";
	return data[index];
}

bool Array::empty() const
{
	return size == 0;
}

void Array::clear()
{
	size = 0;
}

Array Array::clone() const
{
	return Array(*this);   
}

void Array::erase(const int index)
{
	if (index < 0 || index >= size) throw "индекс вне границ массива";
	for (int i = index; i < size - 1; i++)
	{
		data[i] = data[i + 1];   
	}
	size--;
}

int Array::find(int value) const
{
	for (int i = 0; i < size; i++)
	{
		if (data[i] == value) return i;   
	}
	return -1;                            
}

void Array::insert(const int index, const int value)
{
	if (index < 0 || index > size) throw "индекс вне границ массива";
	if (size == capacity) grow();
	for (int i = size; i > index; i--)
	{
		data[i] = data[i - 1];
	}
	data[index] = value;
	size++;
}

bool Array::operator==(const Array& rhs) const
{
	if (size != rhs.size) return false;
	for (int i = 0; i < size; i++)
	{
		if (data[i] != rhs.data[i]) return false;
	}
	return true;
}

bool Array::operator<(const Array& rhs) const
{
	int min_size = (size < rhs.size) ? size : rhs.size;
	for (int i = 0; i < min_size; i++)
	{
		if (data[i] < rhs.data[i]) return true;
		if (data[i] > rhs.data[i]) return false;
	}
	
	return size < rhs.size;
}

bool Array::operator<=(const Array& rhs) const
{
	return !(rhs < *this);
}

bool Array::operator>(const Array& rhs) const
{
	return rhs < *this;
}

bool Array::operator>=(const Array& rhs) const
{
	return !(*this < rhs);
}
Array Array::operator+(int value) const
{
	Array result = clone();   
	result.push_back(value);
	return result;
}

Array Array::operator+(const Array& rhs ) const
{
	Array result = clone();
	result += rhs;
	return result;
}

Array& Array::operator+=(const int value)
{
	push_back(value);
	return *this;
}

Array& Array::operator+=(const Array&rhs)
{
	int n = rhs.size; 
	for (int i = 0; i < n; i++)
	{
		push_back(rhs.data[i]);  
	}
	return *this;
}

Array Array::operator-()const
{
	Array result = clone();
	for (int i = 0; i < size; ++i)
	{
		result.data[i] = -data[i];
	}
	return result;
}

Array Array::operator*(const int value) const
{
	Array result = clone();
	result *= value;
	return result;
}

Array& Array::operator*=(const int value)
{
	for (int i = 0; i < size; i++)
	{
		data[i] *= value;
	}
	return *this;
}

Array operator+(const int lhs, const Array& rhs)
{
	Array result = rhs.clone();
	result.insert(0, lhs);   // число становится первым элементом
	return result;
}

Array operator*(const int lhs, const Array&rhs)
{
	Array result = rhs.clone();
	for (int i = 0; i < rhs.size; i++)
	{
		result.data[i] = lhs * rhs.data[i];
	}
	return result;
}

std::ostream& operator<<(std::ostream&out, const Array&rhs)
{
	out << "[";
	for (int i = 0; i < rhs.size; i++)
	{
		if (i > 0)
		{
			out << ", ";
		}
		out << rhs.data[i];
	}
	out << "]";
	return out;
}
