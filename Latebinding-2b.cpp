#include <bits/stdc++.h>
using namespace std;

class Employee
{
public:
    virtual void displayResponsibilities()
    {
        cout << "I am an employee." << endl;
    }
};

class Teacher : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout << "I am a teacher. I teach students." << endl;
    }
};

class AdministrativeOfficer : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout << "I am an administrative officer. I manage administrative tasks." << endl;
    }
};

int main()
{
    Employee *employee1 = new Teacher();
    Employee *employee2 = new AdministrativeOfficer();

    employee1->displayResponsibilities();
    employee2->displayResponsibilities();

    delete employee1;
    delete employee2;

    return 0;
}
