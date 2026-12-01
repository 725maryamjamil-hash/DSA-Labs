#include <iostream>
using namespace std;
//Singly Linked List
// Node structure
struct Node {
    int data;
    Node *next;
};

int main() 
{
    Node *head = NULL;
    Node *tail = NULL;
    int value;

    cout << "Enter 5 values: ";

    // Create 5 nodes 
    for (int i = 0; i < 5; i++) 
	{
        cin >> value;

        Node *newNode = new Node();
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL) 
		{
            head = newNode;
            tail = newNode;
        }
        else 
		{
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Traverse and display + count nodes
    Node *temp = head;
    int count = 0;

    while (temp != NULL) 
	{
        cout << temp->data << " -> ";
        count++;
        temp = temp->next;
    }
    cout << "NULL";
    cout << "\nTotal nodes: " << count;

    // Free memory
    while (head != NULL) 
	{
        Node *del = head;
        head = head->next;
        delete del;
    }

    return 0;
}
