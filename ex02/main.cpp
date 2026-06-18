#include <iostream>
#include <string>
#include "Array.hpp"

int main()
{
	Array<int> int_array_a;
	Array<int> int_array_b(5);

	std::cout << "TEST CASE: num of int_array_a's index" << std::endl;
	if (int_array_a.size() == 0){
		std::cout << "\033[32m[OK]\033[0m int_array_a size is 0 " << std::endl;
	} else {
		std::cout << "\033[31m[KO]\033[0m int_array_a size isnt 0" << std::endl;
	}

	std::cout << "\nTEST CASE: num of int_array_b's index" << std::endl;
	if (int_array_b.size() == 5){
		std::cout << "\033[32m[OK]\033[0m int_array_b size is 5" << std::endl;
	} else {
		std::cout << "\033[31m[KO]\033[0m int_array_b size isnt 5" << std::endl;
	}

	std::cout << "\nTEST CASE: default arugument" << std::endl;
	if (int_array_b[0] == 0){
		std::cout << "\033[32m[OK]\033[0m default argument is 0" << std::endl;
	} else {
		std::cout << "\033[31m[KO]\033[0m default argument isnt 0" << std::endl;
	}

	std::cout << "\nTEST CASE: update argument" << std::endl;
	std::cout << "UPDATE: int_array_b[0] = 0 <- 42" << std::endl;
	int_array_b[0] = 42;
	if (int_array_b[0] == 42){
		std::cout << "\033[32m[OK]\033[0m int_array_b[0] size is 42 now" << std::endl;
	} else {
		std::cout << "\033[31m[KO]\033[0m int_array_b[0] size isnt 42" << std::endl;
	}

	std::cout << "\nTEST CASE: Copy Constructor(Deep Copy)" << std::endl;
	std::cout << "CREATE: Array<int> int_array_c(int_array_b)" << std::endl;
	Array<int> int_array_c(int_array_b);

	std::cout << "int_array_b[0]: " << int_array_b[0] << std::endl;
	std::cout << "int_array_c[0]: " << int_array_c[0] << std::endl;

	std::cout << "UPDATE: int_array_c[0] = 42 <- 99 " << std::endl;
	int_array_c[0] = 99;

	std::cout << "int_array_b[0]: " << int_array_b[0] << std::endl;
	std::cout << "int_array_c[0]: " << int_array_c[0] << std::endl;

	if (int_array_b[0] != int_array_c[0]){
		std::cout << "\033[32m[OK]\033[0m int_array_c was Deep copied" << std::endl;
	} else {
		std::cout << "\033[31m[KO]\033[0m int_array_a wasnt Deep copied" << std::endl;
	}

	std::cout << "\nTEST CASE: Copy Assignment Operator" << std::endl;
	std::cout << "CREATE: Array<int> int_array_d\nint_array_d = int_array_b" << std::endl;
	Array<int> int_array_d;
	int_array_d = int_array_b;
	std::cout << "int_array_b[0]: " << int_array_b[0] << std::endl;
	std::cout << "int_array_d[0]: " << int_array_d[0] << std::endl;

	std::cout << "UPDATE: int_array_d[0] = 42 <- 72 " << std::endl;
	int_array_d[0] = 72;

	std::cout << "int_array_b[0]: " << int_array_b[0] << std::endl;
	std::cout << "int_array_d[0]: " << int_array_d[0] << std::endl;

	if (int_array_b[0] != int_array_d[0]){
		std::cout << "\033[32m[OK]\033[0m int_array_d was Deep copied" << std::endl;
	} else {
		std::cout << "\033[31m[KO]\033[0m int_array_d wasnt Deep copied" << std::endl;
	}

	std::cout << "\nTEST CASE: Case of Out Of Range" << std::endl;
	std::cout << "called: int_array_b[100]" << std::endl;
	try{
		int_array_b[100];
		std::cout << "\033[31m[KO]\033[0m Dont call Exception" << std::endl;
	} catch (std::exception& e) {
		std::cout << "\033[32m[OK]\033[0m Call Exception" << std::endl;
	}

	std::cout << "\nTEST CASE: Const Value" << std::endl;
	std::cout << "called: const Array<int> int_array_e(5)" << std::endl;
	const Array<int> int_array_e(5);
	if (int_array_e[0] == 0){
		std::cout << "\033[32m[OK]\033[0m You Can Read the Const value" << std::endl;
	} else {
		std::cout << "\033[31m[KO]\033[0m You Can't Read the Const value" << std::endl;
	}

	std::cout << "\nTEST CASE: another type" << std::endl;
	std::cout << "called: Array<std::string> str_array_a(5);\nstr_array_a[0] = \"Hello\";" << std::endl;
	Array<std::string> str_array_a(5);
	str_array_a[0] = "Hello";
	if (str_array_a[0] == "Hello") {
		std::cout << "\033[32m[OK]\033[0m We can use Array of any type" << std::endl;
	} else {
		std::cout << "\033[31m[KO]\033[0m Something went wrong" << std::endl;
	}
	return 0;
}