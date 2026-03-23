#include <iostream>
using namespace std;

int power(int m, int n) {
    if (n == 0) return 1;
    return m * power(m, n - 1);
}

int sumSquare(int n) {
    if (n == 0) return 0;
    return n * n + sumSquare(n - 1);
}

int sumDigit(int n) {
    if (n == 0) return 0;
    return n % 10 + sumDigit(n / 10);
}

int main(){
    int choice;
    cout << "Which operation would you like to perform?" << endl;
    cout << "1. power function (mⁿ)" << endl;
    cout << "2. sum of square of first n integer 1²+2²+…+n²" << endl;
    cout << "3. sum the digits of a number" << endl;
    cout << "Enter your choice (1, 2, or 3): ";
    cin >> choice; 

    if (choice == 1) {
        int m, n;
        cout << "Enter the value for m: ";
        cin >> m; 
        cout << "Enter the value for n: ";
        cin >> n;
        cout << endl << m << " to the power of " << n << " is: " << power(m, n) << endl;
    } 
    else if (choice == 2) {
        int n;
        cout << "Enter a number: ";
        cin >> n;
        cout << "The sum of squares of the first " << n << " integers is: " << sumSquare(n) << endl;
    } 
    else if (choice == 3) {
        int n;
        cout << "Enter a number: ";
        cin >> n;
        cout << "The sum of the digits of " << n << " is: " << sumDigit(n) << endl;
    } else {
        cout << "Invalid choice!" << endl;
    }
    return 0;
}