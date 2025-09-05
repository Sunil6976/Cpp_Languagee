#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    int age;
    string name;

    void getPersonData(int a, string n) {
        age = a;
        name = n;
        cout << "Person age is = " << age << endl;
        cout << "Person name is = " << name << endl;
    }
};

class Teacher : public Person {
public:
    string Tname;
    float salary;

    void getTeacherData(string t, float s) {
        Tname = t;
        salary = s;
        cout << "Teacher name is = " << Tname << endl;
        cout << "Teacher salary is = " << salary << endl;
    }
};

class Student : public Teacher {
public:
    int Srollno;
    string Sname;
    string Sdiv;
    string SBranch;

    void getStudentData(int r, string d, string b) {
        Srollno = r;
        Sdiv = d;
        SBranch = b;
        cout << "Student rollno is = " << Srollno << endl;
        cout << "Student Division is = " << Sdiv << endl;
        cout << "Student Branch is = " << SBranch << endl;
    }
};

int main() {
    Student s;
    s.getPersonData(30, "Rahul");
    s.getTeacherData("Krushna", 45000);
    s.getStudentData(41, "A", "Computer Applications");
    return 0;
}

