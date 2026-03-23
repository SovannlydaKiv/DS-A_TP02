#include <iostream>
using namespace std;

int inputSum() {
    int x;
    cout << "Enter number: ";
    cin >> x;
    if (x == -1) {
        cout << endl << "Total: ";
        return 0;
    }
    return x + inputSum();
}

int main() {
    cout << inputSum() << endl;
    return 0;
}