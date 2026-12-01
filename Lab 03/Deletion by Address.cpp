
#include <iostream>
using namespace std;

void deletion(int *arr, int *n, int pos) {

    cout << "\nOriginal Array: ";
    for (int i = 0; i < *n; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nDeleting value: " << arr[pos - 1];
    cout << "\nFrom position: " << pos;

    for (int i = pos - 1; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*n)--;

    cout << "\nArray after deletion: ";
    for (int i = 0; i < *n; i++) {
        cout << arr[i] << " ";
    }
}

int main() {

    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;

    deletion(arr, &n, 3);

    return 0;
}

