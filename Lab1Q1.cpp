#include <iostream>
using namespace std;

class Student {
    public:
        string name;
        string semester;
        int rollno;
        char section;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Semester: " << semester << endl;
        cout << "Roll No. : " << rollno << endl;
        cout << "Section: " << section << endl;


    }

};

int main() {
    Student s[4];
    cout << "Enter the detail of students: " << endl;
    for (int i = 0; i < 4; i++) {
        cout << "Student " << i + 1 << ": " << endl;
        cout << "Name: ";
        cin >> s[i].name;
        cout << "Semester: ";
        cin >> s[i].semester;
        cout << "Roll No. : ";
        cin >> s[i].rollno;
        cout << "Section: ";
        cin >> s[i].section;
    }

    cout << endl;
    
    cout << "Details of students in Section A: " << endl;
    for(int i = 0; i < 4; i++) {
        if(s[i].section == 'A' || s[i].section == 'a') {
            s[i].display();
        }
    }

    return 0;

}