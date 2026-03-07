#include <iostream>
#include <cstring>
using namespace std;

class Employee
{
private:
    char *fname;
    string lname;
    int salary;

public:
    void setfname(const char *a)
    {
        fname = new char[strlen(a) + 1];
        strcpy(fname, a);
    }

    void setlname(string b)
    {
        lname = b;
    }

    void setSalary(int sal)
    {
        salary = sal;
        if (sal < 0)
        {
            salary = 0;
        }
    }

    char *getfname()
    {
        return fname;
    }

    string getlname()
    {
        return lname;
    }

    int getSalary()
    {
        return salary;
    }

    void display()
    {
        cout << "First name: " << *fname << endl;
        cout << "last name: " << lname << endl;
        cout << "The Employee Yearly Salary is: " << salary * 12 << endl;
    }

    void applyRaise()
    {
        salary = salary + (salary * 0.1);
    }

    ~Employee(){
        delete[] fname;
        fname = nullptr; // Avoids Dangling pointer.
    }
};

int main()
{
    Employee e1, e2;
    e1.setfname("Alice");
    e1.setlname("Trump");
    e1.setSalary(50000);

    e2.setfname("Big");
    e2.setlname("Arnold");
    e2.setSalary(45000);

    cout << "Employee 1: " << endl;
    e1.display();

    cout << "Employee 2: " << endl;
    e2.display();

    e1.applyRaise();
    e2.applyRaise();

    cout << "========Salary After Raise==========" << endl;
    cout << "Employee 1: " << endl;
    e1.display();

    cout << "Employee 2: " << endl;
    e2.display();

    return 0;
}