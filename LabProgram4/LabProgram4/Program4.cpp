//Lab Program #4 - More Examples of Pointers
//Preston Sullivan
//CSC 2144
//February 13, 2025
//Description - This program demonstrates that a pointer may be used as a
//				parameter to accept the address of an array. Copyright Pearson + ICC.

#include <iostream>
#include <iomanip>
using namespace std;

//Function prototypes
void getSales(double* sales, int size);
double totalSales(double* sales, int size);

int main()
{
	const int QUARTERS = 4;				//Four quarters of the year
	double sales[QUARTERS];				//Amount of sales per quarter

	getSales(sales, QUARTERS);
	cout << "My name is Preston Sullivan." << "\n";
	cout << setprecision(2) << fixed << showpoint;
	cout << "The total sales for the year are $" << totalSales(sales, QUARTERS) << "\n";

	return 0;
}

void getSales(double* array, int size)
//Gets the sales for each of the four quarters from the user.
{
	for (int count = 0; count < size; count++)
	{
		cout << "Enter the sales figure for the quarter";
		cout << (count + 1) << ": ";
		cin >> array[count];
	}
}

double totalSales(double* array, int size)
//Totals the sales for each of the four quarters
{
	double sum = 0.0;			//Sum of sales

	for (int count = 0; count < size; count++)
	{
		sum += *array;
		array++;
	}
	return sum;
}