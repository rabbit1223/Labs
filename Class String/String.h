#ifndef STRING_H
#define STRING_H
#include<iosfwd>
class String
{
private:
	char* data;
	size_t size;
	size_t capacity;
	static size_t counter;

public:
	static const size_t npos = static_cast<size_t>(-1);
	String(const char* = "");
	String(const char*, size_t);
	String(const String&);
	String(String&&) noexcept;
	~String();
	String& operator=(const String&);
	String& operator=(String&&) noexcept;

	size_t get_size() const;
	size_t get_length() const;
	size_t get_capacity() const;
	static size_t get_counter();

	void grow(size_t);

	bool empty() const;
	void clear();

	const char* c_str() const;

	String& assign(const String&);
	String& assign(const char*);
	String& assign(const char*, size_t);
	String& assign(String&&) noexcept;

	String clone() const;
	void fill(char);
	void reverse();
	void swap(String&) noexcept;
	size_t copy(char*, size_t, size_t) const;

	char& at(size_t);
	const char& at(size_t) const;

	String& insert(size_t, char);
	String& insert(size_t, const char*);
	String& insert(size_t, const String&);

	String& erase(size_t, size_t);

	void push_back(char);
	void pop_back();

	String& append(const char*);
	String& append(const String&);


	size_t find(const String&, size_t) const;
	size_t find(const char*, size_t) const;
	
	size_t find_first_of(const char*, size_t) const;
	size_t find_first_of(const String&, size_t) const;
	
	size_t find_first_not_of(const char*, size_t) const;
	size_t find_first_not_of(const String&, size_t) const;

	size_t find_last_of(const char*, size_t) const;
	size_t find_last_of(const String&, size_t) const;
	
	size_t find_last_not_of(const char*, size_t) const;
	size_t find_last_not_of(const String&, size_t) const;

	int compare(const char*)const;
	int compare(const String& rhs);

	String operator+(const String&) const;
	String operator+(const char*) const;
	String operator*(size_t) const;
	String& operator*=(size_t);
	String& operator+=(const String&);
	String& operator+=(const char*);

	bool operator==(const String&) const;
	bool operator!=(const String&) const;
	bool operator<(const String&) const;
	bool operator>(const String&) const;
	bool operator<=(const String&) const;
	bool operator>=(const String&) const;

	friend String operator+(const char*, const String&);
	friend String operator*(size_t, const String&);
	friend std::ostream& operator<<(std::ostream&, const String&);
	friend std::istream& operator>>(std::istream&, String&);

};
#endif 
