#include <bits/stdc++.h>
using namespace std;

class Student
{
private:
    string studentName;
    double studentCGPA;

public:
    Student(string name, double cgpa) : studentName(name), studentCGPA(cgpa) {}

    bool operator>(const Student &other) const
    {
        return this->studentCGPA > other.studentCGPA;
    }

    string getName() const
    {
        return studentName;
    }
};

int main()
{
    Student student1("Kausar", 3.5);
    Student student2("Rifat", 3.8);

    if (student2 > student1)
    {
        cout << "Student with higher CGPA: " << student2.getName() << endl;
    }
    else
    {
        cout << "Student with higher CGPA: " << student1.getName() << endl;
    }

    return 0;
}