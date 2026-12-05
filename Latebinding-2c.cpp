#include <bits/stdc++.h>
using namespace std;

class CourseRegistration
{
public:
    void registerStudent(string studentID, string courseCode)
    {
        cout << "Registering student " << studentID << " for course " << courseCode << endl;
    }

    void registerStudent(string studentId, string courseCode, int credits)
    {
        cout << " Registering student " << studentId << " for course " << courseCode
             << " (" << credits << " credits)" << endl;
    }

    virtual void processDepartmentRegistration(string studentId)
    {
        cout << " General department processing for student " << studentId << endl;
    }

    virtual ~CourseRegistration() {}
};

class CSEDepartmentRegistration : public CourseRegistration
{
public:
    void processDepartmentRegistration(string studentId) override
    {
        cout << " CSE Department: Verifying programming prerequisites for " << studentId << endl;
    }
};

class EEEDepartmentRegistration : public CourseRegistration
{
public:
    void processDepartmentRegistration(string studentId) override
    {
        cout << " EEE Department: Checking lab slot availability for " << studentId << endl;
    }
};

int main()
{
    CourseRegistration *registrationPtr;

    CSEDepartmentRegistration cseDept;
    EEEDepartmentRegistration eeeDept;

    registrationPtr = &cseDept;
    registrationPtr->registerStudent("S123", "CSE101");
    registrationPtr->registerStudent("S123", "CSE101", 3);
    registrationPtr->processDepartmentRegistration("S123");

    registrationPtr = &eeeDept;
    registrationPtr->registerStudent("S456", "EEE101");
    registrationPtr->registerStudent("S456", "EEE101", 3);
    registrationPtr->processDepartmentRegistration("S456");
    return 0;
}