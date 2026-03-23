#include <iostream>
using namespace std;

int findsum(int a[], int n) {
    if (n == 0) return 0;
    return a[0] + findsum(a + 1, n - 1);
}

int main() {
    int size;
    cout << "How many elements would you like to input? ";
    cin >> size;

    int arr[100];
    cout << "Enter elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    cout << "Sum = " << findsum(arr, size) << endl;
    return 0;
}