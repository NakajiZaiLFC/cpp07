#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <cstddef>
#include <exception>

template <typename T> 
class Array {
public:
    Array();
	Array(size_t n);
    Array(const Array& other);
    Array& operator=(const Array& other);
    T& operator[](size_t num);
    const T& operator[](size_t num) const;
    ~Array();
	size_t size(void) const;
	class OutOfRangeException : public std::exception {
		public:
			virtual const char* what() const throw(){
				return "Out Of Range!";
			}
	};

private:
	size_t M_n;
	T* M_array;
    
};

#include "Array.tpp"
#endif
