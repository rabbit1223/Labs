#include "String.h"
#include<iostream>
#include<algorithm>

size_t String::counter = 0;

String::String(const char* str) {
    if (str == nullptr) str = "";
    size = 0;
    while (str[size] != '\0') ++size;
    capacity = size;
    data = new char[capacity + 1];
    for (size_t i = 0; i <= size; ++i)
    {
        data[i] = str[i];
    }
    counter++;
}

String::String(const char* str, size_t len) {
    if (str == nullptr) throw "нулевой указатель";
    size = len;
    capacity = len;
    data = new char[capacity + 1];
    for (size_t i = 0; i < len; ++i) 
    {
        data[i] = str[i];
    }
    data[len] = '\0';
    counter++;
}
String::String(const String& rhs) : size(rhs.size), capacity(rhs.capacity) 
{
    data = new char[capacity + 1];
    for (size_t i = 0; i <= size; ++i)
    {
        data[i] = rhs.data[i];
    }
    counter++;
}

String::String(String&& rhs) noexcept : data(rhs.data), size(rhs.size), capacity(rhs.capacity) 
{
    rhs.data = nullptr;
    rhs.size = 0;
    rhs.capacity = 0;
    counter++;
}

String::~String() 
{
    if (data != nullptr) {
        delete[] data;
        data = nullptr;
    }
    counter--;
}
String& String::operator=(const String& rhs) 
{
    if (this != &rhs)
    {
        if (rhs.size > capacity) 
        {
            delete[] data;
            capacity = rhs.size;
            data = new char[capacity + 1];
        }
 
        for (size_t i = 0; i <= rhs.size; ++i)
        {
            data[i] = rhs.data[i];
        }
        size = rhs.size;
    }
    return *this;
}

String& String::operator=(String&& rhs) noexcept
{
    if (this != &rhs)
    {
        delete[] data;
        data = rhs.data;
        size = rhs.size;
        capacity = rhs.capacity;
        rhs.data = nullptr;
        rhs.size = 0;
        rhs.capacity = 0;
    }
    return *this;
}

size_t String::get_size() const 
{ 
    return size; 
}
size_t String::get_length() const 
{ 
    return size;
}

size_t String::get_capacity() const 
{
    return capacity; 
}

size_t String::get_counter()
{
    return counter;
}

void String::grow(size_t need_cap)
{
    if (need_cap <= capacity) return;
    size_t new_capacity = capacity * 2;
    if (new_capacity < need_cap) {
        new_capacity = need_cap;
    }
    char* new_data = new char[new_capacity + 1];
    for (size_t i = 0; i <= size; ++i)
    {
        new_data[i] = data[i];
    }
    delete[] data;
    data = new_data;
    capacity = new_capacity;
}

bool String::empty() const
{
    return size == 0;
}

void String::clear() {
    size = 0;
    data[0] = '\0';
}

const char* String::c_str()const
{
    return data;
}

String& String::assign(const String& rhs) 
{
    if (this == &rhs)
    {
        return *this;
    }
    if (rhs.size > capacity)
    {
        grow(rhs.size);
    }
    for (size_t i = 0; i <= rhs.size; ++i)
    {
        data[i] = rhs.data[i];
    }
    size = rhs.size;
    return *this;
}

String& String::assign(const char* str) 
{
    if (str == nullptr) str = "";
    size_t len = 0;
    while (str[len] != '\0') ++len;
    size = len;
    if (size > capacity) grow(size);
    for (size_t i = 0; i <= size; ++i)
    {
        data[i] = str[i];
    }
    return *this;
}

String& String::assign(const char* str, size_t len) 
{
    if (str == nullptr) throw"нулевой указатель";
    size = len;
    if (len > capacity)
    {
        grow(len);
    }
    for (size_t i = 0; i < len; ++i) {
        data[i] = str[i];
    }
    data[len] = '\0';
    return *this;
}

String& String::assign(String&& rhs) noexcept 
{
    if (this != &rhs)
    {
        delete[] data;
        data = rhs.data; 
        size = rhs.size; 
        capacity = rhs.capacity;
        rhs.data = nullptr; 
        rhs.size = 0;
        rhs.capacity = 0;
    }
    return *this;
}

String String::clone() const 
{ 
    return String(*this);
}

void String::fill(char value)
{
    for (size_t i = 0; i < size; ++i)
    {
        data[i] = value;
    }
}

void String::reverse()
{
    for (size_t i = 0; i < size / 2; ++i) 
    {
        std::swap(data[i],data[size - 1 - i]);
    }
}

void String::swap(String& rhs) noexcept
{
    std::swap(data, rhs.data);
    std::swap(size, rhs.size);
    std::swap(capacity, rhs.capacity);
}

size_t String::copy(char* dest, size_t count_symb, size_t pos = 0) const {
    if (pos > size) throw"выход за границы";
    if (count_symb > size - pos) {
        count_symb = size - pos;
    }
    for (size_t i = 0; i < count_symb; ++i) {
        dest[i] = data[pos + i];
    }
    return count_symb;
}

char& String::at(size_t pos)
{
    if (pos >= size) throw"выход за границы";
    return data[pos];
}

const char& String::at(size_t pos) const
{
    if (pos >= size) throw"выход за границы";
    return data[pos];
}

String& String::insert(size_t pos, char value)
{
    if (pos > size) throw"выход за границы";
    if (size + 1 > capacity) grow(size + 1);
    for (size_t i = size + 1; i >pos; --i)
    {
        data[i] = data[i - 1];
    }
    data[pos] = value;
    ++size;
    return *this;
}

String& String::insert(size_t pos,const char*str)
{
    if (pos > get_size()) throw"не может быть";
    size_t len = 0;
    while (str[len] != '\0') ++len;
    size_t new_size = get_size() + len;
    if (new_size > get_capacity()) grow(new_size);
    for (size_t i = get_size(); i > pos; --i)
    {
        data[i+len] = data[i];
    }
    for (size_t i = 0; i < len; ++i)
    {
        data[pos + i] = str[i];
    }
    size = new_size;
    data[size] = '\0';
    return *this;
}

String& String::insert(size_t pos, const String&str)
{
    return insert(pos, str.c_str());
}

String& String::erase(size_t pos, size_t count_symb)
{
    if (pos > size) throw"выход за границы";
    if (count_symb > size - pos) count_symb = size - pos;
    for (size_t i = pos; i + count_symb <= size; ++i)
    {
        data[i] = data[i + count_symb];
    }
    size -= count_symb;
    return *this;
}

void String::push_back(char value)
{
    if (size + 1 > capacity) grow(size + 1);
    data[size++] = value;
    data[size] = '\0';
}

void String::pop_back()
{
    if (size == 0) throw"нулевой размер";
    data[--size] = '\0';
}

String& String::append(const char*str)
{
    size_t len = 0;
    while (str[len] != '\0') ++len;
    size_t new_size = get_size() + len;
    if (new_size > get_capacity()) grow(new_size);
    for (size_t i = 0; i < len; ++i)
    {
        data[get_size() + i] = str[i];
    }
    size = new_size;
    data[size] = '\0';
    return *this;
}

String& String::append(const String&str)
{
    if (this == &str) 
    {
        String temp(str);
        return append(temp.c_str());
    }
    return append(str.c_str());
}

size_t String::find(const char* str, size_t pos) const {
    if (str == nullptr || pos > get_size()) return npos;
    size_t len = 0;
    while (str[len] != '\0') ++len;
    if (len == 0) return pos;
    for (size_t i = pos; i + len <= get_size(); ++i) {
        size_t j = 0;
        while (j < len && data[i + j] == str[j]) {
            ++j;
        }
        if (j == len) return i;
    }
    return npos;
}

size_t String::find(const String& str, size_t pos) const
{
    return find(str.c_str(), pos);
}

size_t String::find_first_of(const char* s, size_t pos) const {
    if (s == nullptr || pos >= get_size()) return npos;

    for (size_t i = pos; i < get_size(); ++i) {
        for (size_t j = 0; s[j] != '\0'; ++j) {
            if (data[i] == s[j]) return i;
        }
    }
    return npos;
}

size_t String::find_first_of(const String&str, size_t pos) const
{
    return find_first_of(str.c_str(), pos);
}

size_t String::find_first_not_of(const char* s, size_t pos) const {
    if (s == nullptr) return pos;
    if (pos >= get_size()) return npos;
    for (size_t i = pos; i < get_size(); ++i) {
        size_t j = 0;
        while (s[j] != '\0' && data[i] != s[j]) {
            ++j;
        }
        if (s[j] == '\0') return i;
    }
    return npos;
}

size_t String::find_first_not_of(const String&str, size_t pos) const
{
    return find_first_not_of(str.c_str(), pos);
}

size_t String::find_last_of(const char* s, size_t pos) const {
    if (s == nullptr || get_size() == 0) return npos;
    if (pos >= get_size()) pos = get_size() - 1;
    for (size_t i = pos + 1; i > 0; --i) {
        for (size_t j = 0; s[j] != '\0'; ++j) {
            if (data[i - 1] == s[j]) return i - 1;
        }
    }
    return npos;
}

size_t String::find_last_of(const String&str, size_t pos) const
{
    return find_last_of(str.c_str(), pos);
}

size_t String::find_last_not_of(const char* s, size_t pos) const {
    if (get_size() == 0) return npos;
    if (pos >= get_size()) pos = get_size() - 1;
    for (size_t i = pos + 1; i > 0; --i) {
        size_t j = 0;
        while (s != nullptr && s[j] != '\0' && data[i - 1] != s[j]) {
            ++j;
        }
        if (s == nullptr || s[j] == '\0') {
            return i - 1;
        }
    }
    return npos;
}

size_t String::find_last_not_of(const String&str, size_t pos) const
{
    return find_last_not_of(str.c_str(), pos);
}

int String::compare(const char*str) const
{
   size_t i = 0;
   while (data[i] != '\0' && str[i] != '\0' && data[i] == str[i]) ++i;
   if (data[i] == '\0' && str[i] == '\0') return 0;
   if (data[i] < str[i])
   {
       return -1;
   }
   return 1;
}

int String::compare(const String& rhs)
{
    size_t i = 0;
    while (i < size && i < rhs.size && data[i] == rhs.data[i]) ++i;
    if (i == size && i == rhs.size) return 0;
    if (i == size) return -1;
    if (i == rhs.size) return 1;
    if (data[i] < rhs.data[i])
    {
        return -1;
    }
    return 1;
}

String String::operator+(const String& rhs) const {
    String result(*this);  
    result += rhs;        
    return result;        
}

String String::operator+(const char* rhs) const {
    String result(*this);  
    result += rhs;         
    return result;
}

String String::operator*(size_t count) const
{
    String result;  
    for (size_t i = 0; i < count; ++i) 
    {
        result += *this;  
    }
    return result;
}

String& String::operator*=(size_t count)
{ 
    *this =*this*count; 
    return *this;
}

String& String::operator+=(const String&rhs)
{
    size_t new_size = get_size() + rhs.get_size();
    if (new_size > get_capacity()) 
    {
        grow(new_size);
    }
    for (size_t i = 0; i < rhs.get_size(); ++i) 
    {
        data[get_size() + i] = rhs.data[i];
    }
    size = new_size;
    data[size] = '\0';
    return *this;
}

String& String::operator+=(const char*str)
{
    size_t len = 0;
    while (str[len] != '\0') ++len;
    size_t current_size = get_size();
    size_t current_capacity = get_capacity();
    size_t new_size = current_size + len;
    if (new_size > current_capacity)
    {
        grow(new_size);
    }
    for (size_t i = 0; i < len; ++i) {
        data[current_size + i] = str[i];
    }
    size = new_size;
    data[size] = '\0';
    return *this;
}

bool String::operator==(const String&rhs) const
{
    if (size != rhs.size) return false;
    for (size_t i = 0; i < size; ++i)
    {
        if (data[i] != rhs.data[i]) return false;
    }
    return true;
}

bool String::operator!=(const String&rhs) const
{
    return !(*this == rhs);
}

bool String::operator<(const String&rhs) const
{
     size_t i = 0;
     while (i < size && i < rhs.size)
     {
         if (data[i] < rhs.data[i]) return true;
         if (data[i] > rhs.data[i]) return false;
         ++i;
     }
     return size < rhs.size;
}

bool String::operator>(const String&rhs) const
{
    return rhs < *this;
}

bool String::operator<=(const String&rhs) const
{
    return !(rhs < *this);
}

bool String::operator>=(const String&rhs) const
{
    return !(*this < rhs);
}

String operator+(const char* lhs, const String& rhs) 
{
    String result(lhs);
    result += rhs;
    return result;
}

String operator*(size_t lhs, const String& rhs)
{ 
    return rhs * lhs; 
}

std::ostream& operator<<(std::ostream&out, const String&rhs)
{
    return out << rhs.data;
}

std::istream& operator>>(std::istream&in, String&rhs)
{
    std::string temp;
    in >> temp; 
    rhs = String(temp.c_str()); 
    return in;
}
