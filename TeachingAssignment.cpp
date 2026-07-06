#include "TeachingAssignment.h"
#include <iostream>
TeachingAssignment::TeachingAssignment() 
    : professorId(0), courseId(0), semester("")
{
}

TeachingAssignment::TeachingAssignment(int profId, int courId, const string& sem)
    : professorId(profId), courseId(courId), semester(sem)
{
}

void TeachingAssignment::setSemester(const string& sem)
{
    semester = sem;
}

int TeachingAssignment::getProfessorId() const
{
    return professorId;
}

int TeachingAssignment::getCourseId() const
{
    return courseId;
}

string TeachingAssignment::getSemester() const
{
    return semester;
}

void TeachingAssignment::display() const
{
    cout << "ProfessorId: " << professorId << endl;
    cout << "CourseId: " << courseId << endl;
    cout << "Semester: " << semester << endl;
}