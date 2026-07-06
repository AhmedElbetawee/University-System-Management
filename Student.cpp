#include "Student.h"
#include <iostream>

Student :: Student() : Person(), grade(0), gpa(0.0), department("") 
{
}

Student :: Student(const string& n, int ag, int i, int gr, double gp, const string&dep)
            : Person(n, ag, i), grade(gr), gpa(gp), department(dep)
{
}

void Student :: setGrade(int gr)
{
    grade = gr;
}

void Student :: setGpa(double gp)
{
    gpa = gp;
}

void Student :: setDepartment(const string& dep)
{
    department = dep;
}

int Student :: getGrade() const
{
    return grade;
}

double Student :: getGpa() const
{
    return gpa;
}
string Student :: getDepartment() const
{
    return department;
}

void Student :: display() const
{
    displayBasic();
    cout <<"Grade: "<<grade<<"\n";
    cout <<"GPA: "<<gpa<<"\n";
    cout <<"Department: "<<department<<"\n";
}