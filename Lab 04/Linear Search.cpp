#include <iostream>
using namespace std;
//Linear Search
int main()
{
	int arr[100] = {10,20,30,40,50};
	int value;				//searching element
	bool found = false;
	
	cout << "Array Elements: ";
	for (int i=0 ; i<5 ; i++)
	{
		cout << arr[i] << "\t";
	}
	
	cout << "\nEnter element to search: ";
	cin >> value;
	
	for(int i=0; i<5 ; i++)
	{
		if(arr[i]==value)
		{
			cout << "\nValue " << value << " is available at index: " << i << endl;
			found = true;
			break;
		}
	}
	
	if (found == false)
	{
		cout << "\nElement not found." << endl;
	}
	return 0;
}
