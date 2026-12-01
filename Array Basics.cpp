#include <iostream>
using namespace std;
int main()
{
	//Basic Array Concept
	int n, arr[n];
	cout << "Enter size of array: ";
	cin >> n;
	
	//Input array elements
	cout << "Enter " << n << " array elements: ";
	for (int i =1 ; i <= n ; i++)
	{
		cin >> arr[i];
	}
	
	
	//Display array elements
	cout << "\nArray elements are: ";
	for (int i =1 ; i <= n ; i++)
	{
		cout << arr[i] << "\t";
	}
	return 0;
	
}
