#include "iter.hpp"

int main (void){
	
	int x[] = {1,2,3,4,5};
	const int y[] = {1,2,3,4,5};
	std::string arr[] = {"str1", "str2", "str3", "str4", "str5"};
	double arr_d[] = {1.2, 3.4, 5.6, 7.8, 9.0};

	std::cout << "===== int x[] print =====" << std::endl;
	::iter(x, 5, print<int>);
	std::cout << "\n===== int x[] to addOne() =====" << std::endl;
	::iter(x, 5, addOne<int>);
	std::cout << "===== int x[] print =====" << std::endl;
	::iter(x, 5, print<int>);
	std::cout << "\n===== const int y[] =====" << std::endl;
	::iter(y, 5, print<int>);
	std::cout << "\n===== std::string arr[] =====" << std::endl;
	::iter(arr, 5, print<std::string>);
	std::cout << "\n===== double arr_d[] =====" << std::endl;
	::iter(arr_d, 5, print<double>);
	std::cout << "\n===== double arr_d addOne() =====" << std::endl;
	::iter(arr_d, 5, addOne<double>);
	std::cout << "===== double arr_d print() =====" << std::endl;
	::iter(arr_d, 5, print<double>);
	return 0;
}