//Program #8 - Linked Lists
//CSC 2144
//Preston Sullivan
//April 4, 2025
//Description: This program provides an example of using a linked list.
//LinkedList.cpp implementation file

#include "LinkedList.h"
using namespace std;

void LinkedList::add(double number)
//Adds a new node to the linked list
{
	if (head == nullptr)
		//This is when the list is empty
		head = new ListNode(number);
	else
		//This is when the list already has a node
		// use nodePtr to traverse the list
	{
		ListNode* nodePtr = head; //creates a new node
		while (nodePtr->next != nullptr)
			nodePtr = nodePtr->next;

		//nodePtr -> next is now nullptr to nodePtr
		// points to last node.
		// This creates a new node and puts it
		// after the last node.
		nodePtr->next = new ListNode(number);
	}
}

void LinkedList::displayList() const
//Displays the linked list
{
	ListNode* nodePtr = head; //start at the head of list

	while (nodePtr)
	{
		cout << nodePtr->value << endl;
		nodePtr = nodePtr->next;
	}
}

LinkedList::~LinkedList()
//Destroys the linked list
{
	ListNode* nodePtr = head;
	while (nodePtr != nullptr)
	{
		ListNode* garbage = nodePtr;
		nodePtr = nodePtr->next;
		delete garbage;
	}
}

void LinkedList::remove(double number)
//Removes a node from the linked list
{
	ListNode* nodePtr, * previousNodePtr = nullptr;
	//Pointer to the current node and also a pointer to the previous node
	
	//if the list is empty, do nothing
	if (!head) return;

	//determine if the first node is the one to delete
	if (head->value == number)
	{
		nodePtr = head;
		head = head->next;
		delete nodePtr;
	}

	else
	{
		//initialize nodePtr to the head of the list
		nodePtr = head;

		//skip nodes whose value member is not number
		while (nodePtr != nullptr && nodePtr->value != number)
		{
			previousNodePtr = nodePtr;
			nodePtr = nodePtr->next;
		}

		if (nodePtr)
		{
			previousNodePtr->next = nodePtr->next;
			delete nodePtr;
		}
	}
}