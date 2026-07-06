#include "Enrollment.h"
#include <iostream>

Enrollment::Enrollment() : studentId(0), courseId(0), enrollmentDate(""), semester(""), finalGrade(0.0)
{
}

Enrollment::Enrollment(int stuId, int courId, const string& enrDate, const string& sem, double finGr)
    : studentId(stuId),courseId(courId),enrollmentDate(enrDate),semester(sem),finalGrade(finGr)
{
}

void Enrollment::setEnrollmentDate(const string& date)
{
    enrollmentDate = date;
}

void Enrollment::setSemester(const string& sem)
{
    semester = sem;
}

void Enrollment::setFinalGrade(double grade)
{
    finalGrade = grade;
}

int Enrollment::getStudentId() const
{
    return studentId;
}

int Enrollment::getCourseId() const
{
    return courseId;
}

string Enrollment::getEnrollmentDate() const
{
    return enrollmentDate;
}

string Enrollment::getSemester() const
{
    return semester;
}

double Enrollment::getFinalGrade() const
{
    return finalGrade;
}

void Enrollment :: display() const
{
    cout <<"StudnetId: "<<studentId<<"\n";
    cout <<"CourseId: "<<courseId<<"\n";
    cout <<"Enrollment: "<<enrollmentDate<<"\n";
    cout <<"Semester: "<<semester<<"\n";
    cout <<"FinalGrade: "<<finalGrade<<"\n";
}