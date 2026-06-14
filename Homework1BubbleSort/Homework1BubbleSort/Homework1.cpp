//Homework #1 - Bubble Sort
//CSC 2144 - X0-
//Preston Sullivan
//01/24/25
//Description: This program sorts random numbers using the bubble method.

#include <iostream>
using namespace std;

void bubbleSort(int[], int); //prototype for bubbleSort
void displayArray(int[], int); //prototype for dislayArray

int main()
{
	const int SIZE = 7; //size declarator
	int values[SIZE]; //array of integers

	for (int num = 0; num < 7; num++)
	{
		cout << "Enter a number: ";
		cin >> values[num];
	}

	bubbleSort(values, SIZE);
	displayArray(values, SIZE);

	return 0;
}

void bubbleSort(int array[], int size)
//This function uses a bubble sort to sort the contents of an array
{
	int temp; //temporary storage
	bool madeASwap; //signals a swap was made

	do
	{
		madeASwap = false;
		for (int count = 0; count < (size - 1); count++)
		{
			if (array[count] > array[count + 1])
			{
				temp = array[count];
				array[count] = array[count + 1];
				array[count + 1] = temp;
				madeASwap = true;
			}
		}
	} while (madeASwap); //Loop again if a swap occurred
}

void displayArray(int array[], int size)
//This function displays the contents of an array
{
	cout << endl << "My name is Preston Sullivan" << endl; //Use your own name!

	for (int count = 0; count < size; count++)
		cout << array[count] << " ";

	cout << endl;
}
