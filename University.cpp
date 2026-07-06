#include "University.h"
#include <iostream>

bool University :: addStudent(const Student& s)
{
    for (const Student& st : students)
    {
        if(st.getId() == s.getId())
        {
            return false; // the student already exist
        }
    }
    students.push_back(s);
    return true;
} 

bool University :: removeStudent(int id)
{
    for (int i=0; i<students.size(); i++)
    {
        if (students[i].getId() == id)
        {
            students.erase(students.begin() + i);
            return true;
        }
    }
    return false;
}

Student* University :: searchStudent(int id)
{
    for (Student& s : students)
    {
        if (s.getId() == id)
            return &s;
    }
    return nullptr;
}

bool University :: addProfessor(const Professor& p)
{
    for (const Professor& pr : professors)
    {
        if(pr.getId() == p.getId())
        {
            return false; // the professor already exist
        }
    }
    professors.push_back(p);
    return true;
} 

bool University :: removeProfessor(int id)
{
    for (int i=0; i<professors.size(); i++)
    {
        if (professors[i].getId() == id)
        {
            professors.erase(professors.begin() + i);
            return true;
        }
    }
    return false;
}

Professor* University :: searchProfessor(int id)
{
    for (Professor& p : professors)
    {
        if (p.getId() == id)
            return &p;
    }
    return nullptr;
}

bool University :: addCourse(const Course& c)
{
    for (const Course& co : courses)
    {
        if(co.getCourseId() == c.getCourseId())
        {
            return false; // Course already exists
        }
    }
    courses.push_back(c);
    return true;
} 

bool University :: removeCourse(int id)
{
    for (int i=0; i<courses.size(); i++)
    {
        if (courses[i].getCourseId() == id)
        {
            courses.erase(courses.begin() + i);
            return true;
        }
    }
    return false;
}

Course* University :: searchCourse(int id)
{
    for (Course& c : courses)
    {
        if (c.getCourseId() == id)
            return &c;
    }
    return nullptr;
}

bool University::enrollStudent(const Enrollment& e)
{
    if (searchStudent(e.getStudentId()) == nullptr)
        return false;
    
    if (searchCourse(e.getCourseId()) == nullptr)
    return false;

    for (const Enrollment& en : enrollments)
    {
        if (en.getStudentId() == e.getStudentId() && en.getCourseId() == e.getCourseId())
        {
            return false;
        }
    }
    enrollments.push_back(e);
    return true;
}

bool University :: cancelEnrollment(int studentId, int courseId)
{
    for (int i=0; i<enrollments.size(); i++)
    {
        if (enrollments[i].getStudentId() == studentId && enrollments[i].getCourseId() == courseId)
        {
            enrollments.erase(enrollments.begin() + i);
            return true;
        }
    }
    return false;
}

Enrollment* University :: searchEnrollment(int studentId, int courseId)
{
    for (int i=0; i<enrollments.size(); i++)
    {
        if (enrollments[i].getStudentId() == studentId && enrollments[i].getCourseId() == courseId)
            return &enrollments[i];
    }
    return nullptr;
}

bool University :: assignProfessor(const TeachingAssignment& t)
{
    if (searchProfessor(t.getProfessorId()) == nullptr)
    return false;

    if (searchCourse(t.getCourseId()) == nullptr)
    return false;

    for (const TeachingAssignment& te : teachingAssignments)
    {
        if (te.getProfessorId() == t.getProfessorId() && te.getCourseId() == t.getCourseId())
            return false; // proferssor exists
    }
    teachingAssignments.push_back(t);
    return true;
}

bool University :: removeTeachingAssignment(int professorId, int courseId)
{
    for (int i=0; i<teachingAssignments.size(); i++)
    {
        if (teachingAssignments[i].getProfessorId() == professorId && teachingAssignments[i].getCourseId() == courseId)
        {
            teachingAssignments.erase(teachingAssignments.begin() + i);
            return true;
        }    
    
    }
    return false;
}

TeachingAssignment* University :: searchTeachingAssignment(int professorId, int courseId)
{
    for (int i=0; i<teachingAssignments.size(); i++)
    {
        if (teachingAssignments[i].getProfessorId() == professorId && teachingAssignments[i].getCourseId() == courseId)
        {
            return &teachingAssignments[i];
        }    
    }
    return nullptr;
}

void University::displayStudents() const
{
    if (students.empty())
    {
        cout << "No Students\n";
        return;
    }

    for (const Student& s : students)
    {
        s.display();
        cout << "------------------\n";
    }
}

void University::displayProfessors() const
{
    if (professors.empty())
    {
        cout << "No Professors\n";
        return;
    }

    for (const Professor& p : professors)
    {
        p.display();
        cout << "------------------\n";
    }
}

void University::displayCourses() const
{
    if (courses.empty())
    {
        cout << "No Courses\n";
        return;
    }

    for (const Course& c : courses)
    {
        c.display();
        cout << "------------------\n";
    }
}

void University::displayEnrollments() const
{
    if (enrollments.empty())
    {
        cout << "No Enrollments\n";
        return;
    }

    for (const Enrollment& e : enrollments)
    {
        e.display();
        cout << "------------------\n";
    }
}

void University::displayTeachingAssignments() const
{
    if (teachingAssignments.empty())
    {
        cout << "No TeachingAssignment\n";
        return;
    }

    for (const TeachingAssignment& t : teachingAssignments)
    {
        t.display();
        cout << "------------------\n";
    }
}