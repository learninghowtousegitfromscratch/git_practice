#include <iostream>
using namespace std;

class Person {
    public:
    string  name;
    int age;
        Person() {

        
         name = "Faarid Amir";
         age = 20;
}
};

int main() {
    Person person;

    cout << "Name: " << person.name << endl;
    cout << "Age: " << person.age << endl;

    return 0;
    
}