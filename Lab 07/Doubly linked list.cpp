#include <iostream>
using namespace std;
//Doubly Linked List
struct Node{
	int data;
	Node *prev;
	Node *next;
};

int main()
{
	Node *head = NULL;
	Node *tail = NULL;
	Node *temp = NULL;
	
	//create nodes
	cout << "Enter 5 values: ";
	for (int i = 0 ; i < 5 ; i++)
	{
		int value;
		cin >> value;
		
		Node *newNode = new Node();
		newNode->data = value;
		newNode->next = NULL;
		newNode->prev = NULL;
		
		//connect nodes
		if (head == NULL)
		{
			head = newNode;
			tail = newNode;
		}
		else
		{
			tail->next = newNode;
			newNode->prev = tail;
			tail = newNode;          //last node
		}
	}
	
	//forward traversal
	cout << "\nForward Traversal: " << endl;
	temp = head;
	int count = 0;
	while (temp != NULL)
	{
		cout << temp->data << " <-> ";
		count++;
		temp = temp->next;
	}
	cout << "NULL" << endl;
	
	//backward traversal
	cout << "\nBackward Traversal: " << endl;
	temp = tail;
	while (temp != NULL)
	{
		cout << temp->data << " <-> ";
		temp = temp->prev;
	}
	cout << "NULL" << endl;
	
	//total Nodes
	cout << "\nTotal Nodes : " <<count << endl;
	
	//Memory management
	temp = head;
	while (temp != NULL)
	{
		Node *nextNode = temp->next;
		delete temp;
		temp = nextNode;
	}
	return 0;
}
