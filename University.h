#include <string>
#include <vector>
#include "Student.h"
#include "professor.h"
#include "Course.h"
#include "Enrollment.h"
#include "TeachingAssignment.h"

using namespace std;

class University
{
    vector <Student> students;
    vector<Professor> professors;
    vector<Course> courses;
    vector<Enrollment> enrollments;
    vector<TeachingAssignment> teachingAssignments;

    public:
        bool addStudent(const Student& s);
        bool removeStudent(int id);
        Student* searchStudent(int id);

        bool addProfessor(const Professor & p);
        bool removeProfessor(int id);
        Professor* searchProfessor(int id);

        bool addCourse(const Course& c);
        bool removeCourse(int id);
        Course* searchCourse(int id);

        bool enrollStudent(const Enrollment& e);
        bool cancelEnrollment(int studentId, int courseId);
        Enrollment* searchEnrollment(int studentId, int courseId);
        
        bool assignProfessor(const TeachingAssignment& t);
        bool removeTeachingAssignment(int professorId, int courseId);
        TeachingAssignment* searchTeachingAssignment(int professorId, int courseId);

        void displayStudents() const;
        void displayProfessors() const;
        void displayCourses() const;
        void displayEnrollments() const;
        void displayTeachingAssignments() const;
};