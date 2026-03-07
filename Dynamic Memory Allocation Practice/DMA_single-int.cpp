#include <iostream>

using namespace std;

int main() {
    int *ptr = new int; // Dynamically allocate memory for an int.
    *ptr = 35;  // Assign a value to the allocated memory.

    cout << "Value: " << *ptr << endl;

    delete ptr;     // Deallocate the memory to prevent memory leaks. 
    ptr = nullptr;  // Good practice, avoids dangling pointer.
                                    // Dangling pointer: A pointer that points to a memory location that has been deallocated. Accessing it can lead to undefined behavior.
    cout << ptr << endl;
    return 0;
}