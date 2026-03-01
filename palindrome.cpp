#include <iostream>
using namespace std;

int palindrome(int a) {
    int original = a;
    int reversed = 0;
    int digit;

    while( a > 0) {
        digit = a % 10;
        reversed = reversed * 10 + digit;
        a = a / 10;

    }

    if (original == reversed) {
        return 1;
    } else {
        return 0;
    }
    }
   
    
int main() {
    int n;

    while(true) {

    cout << "Enter a number: ";
    

    if(!(cin >> n)) {
        cout << "Invalid input. Please enter a valid number. \n" << endl;
        cin.clear();
        cin.ignore(1000, '\n');
        continue;
    }



    if(palindrome(n)){
        cout << n << " is a palindrome. \n" << endl;
    }else{
            cout << n << " is not a palindrome. \n" << endl;
        }
    
    }
    return 0;
}