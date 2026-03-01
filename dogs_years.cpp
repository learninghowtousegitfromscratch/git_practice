#include <iostream>
using namespace std;

int main(){
    int age, dog_years;
    cout << "Enter age in human years: ";
    cin >> age;

    if(age == 1){
        cout << "Your dog is 10.5 years old in dog years.\n";
    }
    else if(age == 2){
        cout << "Your dog is 21 years old in dog years.\n";
    }
    else if(age > 2){
        int dog_years = 21 + (4 * (age - 2));
        cout << "Your dog is " << dog_years << " years old in dog years.\n";

    }else if(age < 1 || age < 0){
        cout << "Invalid age entered.\n";
    }
    return 0;
}
    
