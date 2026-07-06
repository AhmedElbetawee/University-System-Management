#include "Course.h"
#include<iostream>

Course :: Course() : courseId(0), courseName(""), creditHours(0)
{}
Course :: Course(int courId, const string& courNm, int hour)
            : courseId(courId), courseName(courNm), creditHours(hour)
{}

void Course :: setCourseName(const string& courNm)
{
    courseName = courNm;
}

void Course :: setCreditHours(int hour)
{
    creditHours = hour;
}

int Course :: getCourseId() const
{
    return courseId;
}

string Course :: getCourseName() const
{
    return courseName;
}

int Course :: getCreditHours() const
{
    return creditHours;
}

void Course :: display() const
{
    cout <<"CourseId: "<<courseId<<"\n";
    cout <<"CourseName: "<<courseName<<"\n";
    cout <<"CreditHours: "<<creditHours<<"\n";
}