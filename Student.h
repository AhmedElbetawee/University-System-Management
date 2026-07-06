#include "Person.h"
#include <string>
using namespace std;

class Student : public Person
{
    int grade;
    double gpa;
    string department;
    public:
        Student();
        Student(const string& n, int ag, int i, int gr, double gp, const string&dep);

        void setGrade(int gr);
        void setGpa(double gp);
        void setDepartment(const string& dep);

        int getGrade() const;
        double getGpa() const;
        string getDepartment() const;

        void display() const override;
};

