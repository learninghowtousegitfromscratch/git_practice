#include <iostream>
using namespace std;

int main() {
    int x;
    double y;

    while (true) {
        cout << "Enter withdrawal amount (x) and account balance (y): ";
        if (!(cin >> x >> y)) {
            cout << "Invalid input. Please enter numbers.\n";
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (x <= 0 || x > 2000 || y <= 0 || y > 2000) {
            cout << "Numbers out of range. Try again.\n";
            continue;
        }

        if (x % 5 == 0 && x + 0.5 <= y) {
            y = y - x - 0.5;
        }

        cout << "Remaining balance: " << y << endl;
        break; // exit after successful transaction
    }

    return 0;
}