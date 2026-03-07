#include <iostream>
using namespace std;

int main()
{

    int row, col;
    cout << "Enter the number of rows and columns: ";
    cin >> row >> col;

    int **arr = new int *[row]; // Dynamically allocate an array of pointers (for rows).
    for (int i = 0; i < row; i++)
    {
        arr[i] = new int[col]; // Dynamically allocate an array of integers for each row (for columns).
    }

    // Input values into the 2D array.
    cout << "Enter the values into the 2D array." << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> arr[i][j];
        }
    }
    cout << "The array is: " << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << arr[i][j];
            cout << "\t";
        }

        cout << endl;
    }

    for (int i = 0; i < row; i++)
    {
        delete[] arr[i]; // free each row
        arr[i] = nullptr;
    }

    delete[] arr;
    arr = nullptr;

    return 0;
}