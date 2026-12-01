#include <iostream>
using namespace std;

void insert(int *arr, int *n, int value, int pos) {

    cout << "\nOriginal Array: ";
    for (int i = 0; i < *n; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nInserting value: " << value;
    cout << "\nAt position: " << pos;

    for (int i = *n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos - 1] = value;
    (*n)++;

    cout << "\nArray after insertion: ";
    for (int i = 0; i < *n; i++) {
        cout << arr[i] << " ";
    }
}

int main() {

    int arr[100] = {10, 20, 30, 40};
    int n = 4;

    insert(arr, &n, 50, 3);

    return 0;
}

