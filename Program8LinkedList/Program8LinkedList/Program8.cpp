//Program #8 - Linked Lists
//CSC 2144
//Preston Sullivan
//April 4, 2025
//Description: This program provides an example of using a linked list.
//Program8.cpp driver file

#include "LinkedList.h"
using namespace std;

int main()
{
	LinkedList list;

	cout << "My name is Preston Sullivan" << endl;
	list.add(2.5);
	list.add(7.9);
	list.add(12.6);
	list.displayList();
	cout << endl;

	return 0;
}