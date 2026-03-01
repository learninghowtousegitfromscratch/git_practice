#include <iostream>
using namespace std;

class Student{
    public:
       string name;
       string semester;
       string course;
       int id;
       int age;
       double cgpa;
       double marks;

    void displaystudentinfo(){
        cout << "Name: " << name << endl;
        cout << "Semester: " << semester << endl;
        cout << "Course: " << course << endl;
        cout << "ID: " << id << endl;
        cout << "Age: " << age << endl;
        cout << "CGPA: " << cgpa << endl;
        cout << "Marks: " << marks << endl;


    }
    
    
};


int main(){
   
    Student s1;
    s1.name = "Faarid Amir Shaikh";
    s1.semester = "Spring 2026";
    s1.course = "BsCS";
    s1.id = 25276;
    s1.age = 18;
    s1.cgpa = 3.22;
    s1.marks = 85.5;

    s1.displaystudentinfo();

    

    return 0;
}
  