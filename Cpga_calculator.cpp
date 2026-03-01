#include <iostream>
#include <iomanip>
using namespace std;

class course
{
    string name;
    string grade;
    int credithour;

public:
    course() = default;
    course(string g, int c) : grade(g), credithour(c) {}
    void input()
    {
        cin.ignore();
        cout << "Enter Name of course:" << endl;
        getline(cin, name);
        cout << "Enter Grade:" << endl;
        cin >> grade;
        cout << "Enter Credit Hour:" << endl;
        cin >> credithour;
    }
    string get_grade() const
    {
        return grade;
    }
    float get_grade_point() const
    {
        if (grade == "A+")
            return 4.0;
        else if (grade == "A")
            return 4.0;
        else if (grade == "A-")
            return 3.7;
        else if (grade == "B+")
            return 3.3;
        else if (grade == "B")
            return 3.0;
        else if (grade == "B-")
            return 2.7;
        else if (grade == "C")
            return 2.0;
        else if (grade == "D")
            return 1.0;
        else
            return 0.0;
    }

    int get_credithour() const
    {
        return credithour;
    }
    float grade_point() const
    {
        return get_grade_point() * credithour;
    }
    string get_name() const
    {
        return name;
    }
};

class student
{
    int n;
    course c[10];

public:
    student() = default;
    student(int a) : n(a) {}
    void input_courses()
    {
        for (int i = 0; i < n; i++)
        {
            cout << "Enter Details For Course " << i + 1 << ":" << endl;
            c[i].input();
        }
    }

    int total_credit() const
    {
        int credit = 0;
        for (int i = 0; i < n; i++)
        {
            credit += c[i].get_credithour();
        }
        return credit;
    }

    float total_grade_point() const
    {
        float gp = 0;
        for (int i = 0; i < n; i++)
        {
            gp += c[i].grade_point();
        }
        return gp;
    }
    float calculate_GPA() const
    {
        return (float)total_grade_point() / total_credit();
    }

    void display() const
    {
        cout << endl;
        cout << left
             << setw(30) << "Course Name"
             << setw(15) << "Credit Hour"
             << setw(10) << "Grade"
             << setw(10) << "Grade Points"
             << endl;

        cout << string(65, '-') << endl;

        for (int i = 0; i < n; i++)
        {
            cout << left
                 << setw(30) << c[i].get_name()
                 << setw(15) << c[i].get_credithour()
                 << setw(10) << c[i].get_grade()
                 << setw(10) << c[i].get_grade_point()
                 << endl;
        }
        cout << "GPA:" << fixed << setprecision(2) << calculate_GPA() << endl;
        cout << endl;
    }
};

float calculate_CGPA(student &s1, student &s2)
{
    int totalcredithours = s1.total_credit() + s2.total_credit();
    int totalgradepoint = s1.total_grade_point() + s2.total_grade_point();

    return (float)totalgradepoint / totalcredithours;
}

int main()
{
    int i;
    cout << "----------SEMESTER 1(FALL-2025)-------" << endl;
    cout << "Enter Number of courses(<=10):" << endl;
    cin >> i;
    if (i > 10 || i <= 0)
    {
        return 0;
    }

    student s1(i);
    s1.input_courses();

    int j;
    cout << "----------SEMESTER 2(SPRING-2025)-------" << endl;
    cout << "Enter Number of courses(<=10):" << endl;
    cin >> j;
    if (j > 10 || j <= 0)
    {
        return 0;
    }
    student s2(j);
    s2.input_courses();

    cout << "----------DETAILS FOR SEMESTER 1(FALL-2025)-------" << endl;
    s1.display();
    cout << "----------DETAILS FOR SEMESTER 2(SPRING-2025)-------" << endl;
    s2.display();

    cout << endl
         << "CGPA for Semester 1 and Semester 2 is:" << fixed << setprecision(2) << calculate_CGPA(s1, s2);
}