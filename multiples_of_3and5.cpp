#include <iostream>
using namespace std;

int main() {
    int N;
    
    while(true) {
        cout << "Enter a number: ";
    cin >> N;
    int sum = 0;

     for(int i = 1; i < N+ 1; i++) {
         if (i % 3 == 0 || i % 5 == 0) {
             sum += i; 
         }   
    }
    for(int i = 1; i < N; i++){
        if (i % 3 == 0 && i % 5 == 0)
            sum -= i;
    }



    cout << "The sum is: " << sum << endl;
}
}