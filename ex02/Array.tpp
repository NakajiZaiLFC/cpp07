#include "Array.hpp"

template <typename T>
Array<T>::Array() : M_n(0), M_array(new T[0]()){}

template <typename T>
Array<T>::Array(size_t n) : M_n(n), M_array(new T[n]()){}

template <typename T>
Array<T>::~Array(){
	delete[] M_array;
}

template <typename T>
Array<T>::Array(const Array& other){
	M_n = other.M_n;
	M_array = new T[M_n]();
	for (size_t i = 0; i < M_n; i++){
			M_array[i] = other.M_array[i];
	}
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other) {
	if (this != &other) {
		delete[] M_array;
		M_n = other.M_n;
		M_array = new T[M_n]();
		for (size_t i = 0; i < M_n; i++){
			M_array[i] = other.M_array[i];
		}
	}
	return *this;
}

template <typename T>
size_t Array<T>::size(void) const{
	return M_n;
}

template <typename T>
T& Array<T>::operator[](size_t num){
	if (num >= M_n)
		throw Array::OutOfRangeException();
	return M_array[num];
}

template <typename T>
const T& Array<T>::operator[](size_t num) const{
	if (num >= M_n)
		throw Array::OutOfRangeException();
	return M_array[num];
}