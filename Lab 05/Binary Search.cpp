#include <iostream>
using namespace std;

//Binary Search
int main()
{
	int arr[100] = {10,20,30,40,50};
	int low = 0 , high = 4 , mid , value;
	bool found = false;
	//searching element
	
	cout << "Array Elements: ";
	for (int i=0 ; i<5 ; i++)
	{
		cout << arr[i] << "\t";
	}
	
	cout << "\nEnter value to search: ";
	cin >> value;
	
	while (low <= high)
	{
		mid = (low+high)/2;
	    if (arr[mid] == value)
	    {
	    	cout << "\nElement is found at index: " << mid;
	    	found = true;
	    	break;
		}
		else if (value < arr[mid])
		{
			high = mid-1;
		}
		else
		{
			low = mid+1;
		}
	}
	
	if (found == false)
	{
		cout << "\nElement not found." << endl;
	}
	
	return 0;
}

