#include "Professor.h"
#include <iostream>

Professor :: Professor() : Person(), salary(0), specialization(""), department("")
{
}

Professor :: Professor(const string& n, int ag, int i, int sal, const string& spec, const string& dep)
            : Person(n,ag,i), salary(sal), specialization(spec), department(dep)
{

}

void Professor :: setSalary(int sal)
{
    salary = sal;
}

void Professor :: setSpecialization(const string& spec)
{
    specialization = spec;
}

void Professor :: setDepartment(const string& dep)
{
    department = dep;
}

int Professor :: getSalary() const
{
    return salary;
}

string Professor :: getSpecialization() const
{
    return specialization;
}

string Professor :: getDepartment() const 
{
    return department;
}

void Professor :: display() const
{
    displayBasic();
    cout <<"Salary: "<<salary<<"\n";
    cout <<"Specialization: "<<specialization<<"\n";
    cout <<"department: "<<department<<"\n";
}

