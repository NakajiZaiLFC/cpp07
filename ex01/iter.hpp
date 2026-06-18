#ifndef ITER_HPP
# define ITER_HPP
#include <cstddef>
#include <iostream>

template<typename T, typename F>
void iter(T* arr, size_t len, F func){
	for (size_t i = 0; i < len; i++){
		func(arr[i]);
	}
}

template<typename T>
void print(const T& x){
	std::cout << x << std::endl;
}

template<typename T>
void addOne(T& x){
	x += 1;
}

#endif