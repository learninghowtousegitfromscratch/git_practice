#include <iostream>
using namespace std;

class Car
{
    int id;
    static int count;

public:
    void setid()
    {
        cout << "Enter the id of the customer: ";
        cin >> id;
        count++;
    }

    void getid()
    {
        cout << "The customer id is " << id << " and the customer count is: " << count << endl;
    }
};

int Car::count;

int main()
{
    Car c1, c2, c3;

    c1.setid();
    c1.getid();

    c2.setid();
    c2.getid();

    c3.setid();
    c3.getid();

    return 0;
}