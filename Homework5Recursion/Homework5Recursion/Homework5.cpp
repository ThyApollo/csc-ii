//Homework #5
//CSC 2144
//Preston Sullivan
//May 1st, 2025
//Description: this program uses recursion to print stars. The user is prompted
//		to enter an even number. Verify the user gives you an even nunmber. Then
//		display the number of stars of this number, subtract 2 and display the
//		number of stars, repeat until you are at zero.

#include <iostream>
using namespace std;

void stars(int num);			//prototype

int main()
{
	int number;					//user input

	do {
		cout << "Please enter an even number: ";
		cin >> number;
	} while (number % 2 != 0);

	stars(number);

	return 0;
}

void stars(int number)
//Displays stars in multiples of 2 from number down to 0
{
	if (number == 0)
		return;
	else
	{
		int value = number;		//number of stars per line
		while (value > 0)
		{
			cout << " * ";
			value--;
		}
		cout << "\n";
		stars(number - 2);
	}
}