#include <iostream>
using namespace std;


class Child {
    private:
    // string brand;
    // int speed;
    string name;

    public:
        void setname(string n) {
            name = n;
        }

        string getname() {
            cout << "The name of the fucking baby is: " << name << endl;
            return name;
        }

  
};

int main() {
    Child child1;        // instance 1
    Child child2;        // instance 2

    child1.setname("Alice");
    child2.setname("Bob");

    child1.getname();   // Alice is driving!
    child2.getname();   // Bob is driving!
}