#include "Person.h"
#include <string>
#include <iostream>
using namespace std;

Person :: Person() : name(""), age(0), id(0)
        {}

Person :: Person(const string& n, int ag, int i) : name(n), age(ag), id(i)
        {}

void Person :: setName(const string& n)
{
    name =n;
}
void Person :: setAge(int ag)
{
    age = ag;
}

string Person :: getName() const
{
    return name;
}
int Person :: getAge() const
{
    return age;
}
int Person :: getId() const
{
    return id;
}

void Person ::displayBasic()const
{
    cout <<"Name: "<<name<<"\n";
    cout <<"Age: "<<age<<"\n";
    cout <<"ID: "<<id<<"\n";
}