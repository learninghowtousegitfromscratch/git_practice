#include <iostream>
using namespace std;

void Static(void)
{

    static int count = 0;
    int id;
    cout << "Enter the value of id: ";
    cin >> id;
    count++;

    cout << "The customer id is " << id << " and the customer count is " << count << endl;
    cout << endl;
}

int main()
{
    Static();
    Static();
    Static();

    return 0;
}