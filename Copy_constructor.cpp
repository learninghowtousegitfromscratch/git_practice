#include <iostream>
using namespace std;

class Complex {
private:
    int* real;
    int* imag;

public:

    // Normal Constructor
    Complex(int r, int i) {
        real = new int;
        imag = new int;

        *real = r;
        *imag = i;
    }

    // Copy Constructor (Deep Copy)
    Complex(const Complex& obj) {
        real = new int;
        imag = new int;

        *real = *(obj.real);
        *imag = *(obj.imag);
    }

    // Display Function
    void show() {
        cout << "Complex Number: "
             << *real << " + "
             << *imag << "i" << endl;
    }

    // Destructor (Free Memory)
    ~Complex() {
        delete real;
        delete imag;
    }
};

int main() {

    // First Object
    Complex c1(5, 10);

    // Copy using Copy Constructor
    Complex c2 = c1;

    // Display both
    c1.show();
    c2.show();

    return 0;
}
