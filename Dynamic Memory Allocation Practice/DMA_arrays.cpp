#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter the amount of students in the class: ";
    cin >> size;

    int *arr = new int[size]; // Dynamically allocate an array of integers.

    for (int i = 0; i < size; i++)
    {
        cout << "Enter the grade for student " << i + 1 << ": ";
        cin >> arr[i]; // Assign values to the allocated array.
    }

    float sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i]; // Calculate the sum of the grades.
    }

    float avg = sum / size; // Calculate the average grade.
    cout << "The average grade is: " << avg << endl;

    delete[] arr;  // Deallocate the array to prevent memory leaks.
    arr = nullptr; // Avoid dangling pointer.

    return 0;
}