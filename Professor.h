#include "Person.h"
#include <string>
using namespace std;

class Professor : public Person
{
    int salary;
    string specialization;
    string department;
    public:
        Professor();
        Professor(const string& n, int ag, int i, int sal, const string& spec, const string& dep);
        
        void setSalary(int sal);
        void setSpecialization(const string& spec);
        void setDepartment(const string& dep);

        int getSalary() const;
        string getSpecialization() const;
        string getDepartment() const;

        void display() const override;
};