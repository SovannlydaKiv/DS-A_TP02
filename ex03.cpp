#include <iostream>
using namespace std;

void displayStar(int n) {
    if (n == 0) return;
    cout << "*";
    displayStar(n - 1);
}

void displayNumbers(int n) {
    if (n == 0) return;
    cout << n << " ";
    displayNumbers(n - 1);
}

int main() {
    int choice;
    do {
        cout << "What would you like to display?" << endl;
        cout << "1. Stars" << endl;
        cout << "2. Numbers" << endl;
        cout << "Enter your choice (1, 2, or 0 to exit): ";
        cin >> choice;

        if (choice == 1) {
            int n;
            cout << "Enter n: ";
            cin >> n;
            displayStar(n);
            cout << endl;
        }
        else if (choice == 2) {
            int n;
            cout << "Enter n: ";
            cin >> n;
            displayNumbers(n);
            cout << endl;
        }
    } while (choice != 0);

    return 0;
}