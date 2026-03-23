#include <iostream>
using namespace std;

int sumOdd(int n) {
    if (n <= 0) return 0;
    return (n % 2 != 0 ? n : 0) + sumOdd(n - 1);
}

int main (){
    int n;
    cout << "Enter a number: ";
    cin >> n; 
    cout << "The sum of odd numbers from 1 to " << n << " is: " << sumOdd(n) << endl;
    return 0;
}