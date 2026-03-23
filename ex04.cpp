#include <iostream>
using namespace std;

int findMin(int a[], int n, int index) {
    if (index == n - 1) return a[index];   

    int restMin = findMin(a, n, index + 1); 

    if (a[index] < restMin)              
        return a[index];
    else
        return restMin;
}

int main() {
    int size;
    cout << "How many elements would you like to input? ";
    cin >> size;

    int arr[100];
    cout << "Enter elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    cout << "Minimum = " << findMin(arr, size, 0) << endl;  
    return 0;
}