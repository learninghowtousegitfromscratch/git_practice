#include <iostream>
using namespace std;

class Complex {
    private:
    int* real;
    int* img;

    public:
        Complex(int r, int i) {
            real = new int;
            img = new int;

            *real = r;
            *img = i;
        }

        Complex(const Complex& obj) {
            real = new int;
            img = new int;

            *real = *(obj.real);
            *img = *(obj.img);

        }

        void show() {
            cout << "Complex Number: " << *real << " + " << *img << "i" << endl;
        }

        Complex() {
            delete real;
            delete img;
        }

};


int main() {
    Complex c1(69, 69);
    Complex c2 = c1;

    c1.show();
    c2.show();


    return 0;

}