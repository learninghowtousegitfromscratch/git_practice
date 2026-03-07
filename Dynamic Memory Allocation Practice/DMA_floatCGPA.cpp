#include <iostream>
using namespace std;

int main() {

    float *ptr = new float(4.32);

    cout << "Value: " << *ptr << endl;

    delete ptr;
    ptr = nullptr; // Good practice, avoids dangling pointer.

    return 0;
}