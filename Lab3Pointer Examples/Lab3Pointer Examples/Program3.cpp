//Lab Program 3 - Pointer Examples
//Preston Sullivan
//CSC 2134 - X0-
//Description - Below are examples of variables and pointers.
//Copyright Pearson and the ICC Computer Science Division

#include <iostream>
using namespace std;

int main()
{
	int number = 5;							//variable storing the number 5
	int* num = &number;						//pointer to the location of the variable

	cout << "This is the contents of number: " << number << "\n";
	cout << "This is ALSO the contents of number: " << *num << "\n";
	cout << "This is the address of number: " << num << "\n";
	cout << "This is ALSO the address of number: " << &number << "\n";
	cout << "This is the address of the pointer, num: " << &num << "\n" << "\n";

	const int SIZE = 3;						//size declarator
	int values[SIZE] = { 10, 20, 30 };		//array of numbers
	int* val = values;						//pointer to the location of the array

	cout << "This is the contents of values[0]: " << values[0] << "\n";
	cout << "This is ALSO the contents of values[0]: " << *val << "\n";
	cout << "This is the contents of values[1]: " << values[1] << "\n";
	cout << "This is ALSO the contents of values[1]: " << val[1] << "\n";
	cout << "This is the contents of values[1], as well: " << *(val + 1) << "\n";
	cout << "This is the address of the array, values: " << &values << "\n";
	cout << "This is ALSO the address of the array, values: " << val << "\n";
	cout << "This is the address of the pointer, val: " << &val << "\n";

	cout << "\n" << "My name is Preston Sullivan" << "\n";

	return 0;
}