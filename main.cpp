#include "University.h"
#include <iostream>
using namespace std;

void showMenu()
{
    cout << "========== University Management System ==========\n";

    cout << "1. Add Student\n";
    cout << "2. Remove Student\n";
    cout << "3. Search Student\n";
    cout << "4. Display Students\n\n";

    cout << "5. Add Professor\n";
    cout << "6. Remove Professor\n";
    cout << "7. Search Professor\n";
    cout << "8. Display Professors\n\n";

    cout << "9. Add Course\n";
    cout << "10. Remove Course\n";
    cout << "11. Search Course\n";
    cout << "12. Display Courses\n\n";

    cout << "13. Enroll Student\n";
    cout << "14. Cancel Enrollment\n";
    cout << "15. Search Enrollment\n";
    cout << "16. Display Enrollments\n\n";

    cout << "17. Assign Professor to Course\n";
    cout << "18. Remove Teaching Assignment\n";
    cout << "19. Search Teaching Assignment\n";
    cout << "20. Display Teaching Assignments\n\n";

    cout << "0. Exit\n";
}

Student inputStudent()
{
    string name, department;
    int age, id, grade; 
    double gpa;
    cout <<"Enter Name Student: "; getline(cin>>ws, name);
    cout <<"Enter age Student: "; cin>>age;
    cout <<"Enter id Student: "; cin>>id;
    cout <<"Enter grade Student: "; cin>>grade;
    cout <<"Enter gpa Student: "; cin>>gpa;
    cout <<"Enter department Student: "; getline(cin>>ws,department);
    
    Student s(name, age, id, grade, gpa, department);
    return s;
}

Professor inputProfessor()
{
    string name, specialization, department;
    int age, id, salary; 
    cout <<"Enter Name Professor: "; getline(cin>>ws, name);
    cout <<"Enter age Professor: "; cin>>age;
    cout <<"Enter id Professor: "; cin>>id;
    cout <<"Enter salary Professor: "; cin>>salary;
    cout <<"Enter specialization Professor: "; getline(cin>>ws, specialization);
    cout <<"Enter department Professor: "; getline(cin>>ws, department);
    
    Professor p(name, age, id,salary, specialization, department);
    return p;
}

Course inputCourse()
{
    int courseId, creditHours;
    string courseName;
    cout << "Enter Course ID: "; cin >> courseId;
    cout << "Enter Course Name: "; getline(cin >> ws, courseName);
    cout << "Enter Credit Hours: "; cin >> creditHours;

    Course c(courseId, courseName, creditHours);
    return c;
}

Enrollment inputEnrollment()
{
    int studentId, courseId;
    string enrollmentDate, semester;
    double finalGrade;
    cout << "Enter Student ID: "; cin >> studentId;
    cout << "Enter Course ID: "; cin >> courseId;
    cout << "Enter Enrollment Date: "; getline(cin >> ws, enrollmentDate);
    cout << "Enter Semester: "; getline(cin >> ws, semester);
    cout << "Enter Final Grade: "; cin >> finalGrade;

    Enrollment e(studentId, courseId, enrollmentDate, semester, finalGrade);
    return e;
}

TeachingAssignment inputTeachingAssignment()
{
    int professorId, courseId;
    string semester;
    cout << "Enter Professor ID: "; cin >> professorId;
    cout << "Enter Course ID: "; cin >> courseId;
    cout << "Enter Semester: "; getline(cin >> ws, semester);

    TeachingAssignment t(professorId, courseId, semester);
    return t;
}

int main()
{
    University u1;

    int choice;
    do
    {
        cout <<"\n";
        showMenu();
        cout<<"Enter your choice: "; cin>>choice;
        switch (choice)
        {
            case 1:
            {
                Student s = inputStudent();
                if (u1.addStudent(s))
                    cout <<"Student is added\n";
                else 
                    cout <<"Student already exists\n";
                break;
            }

            case 2:
            {
                int id;
                cout <<"Enter id Student: "; cin>>id;
                if (u1.removeStudent(id))
                    cout <<"Student is removed\n";
                else
                    cout <<"Student Not Found\n";
                break;
            }

            case 3:
            {
                int id;
                cout <<"Enter id Student: "; cin>>id;
                Student* s = u1.searchStudent(id);
                if (s != nullptr)
                {
                    cout <<"Student Found\n";
                    s->display();
                }
                else
                    cout <<"Student Not Found\n";
                break;
            }

            case 4:
            {
                u1.displayStudents();
                break;
            }

            case 5:
            {
                Professor p = inputProfessor();
                if (u1.addProfessor(p))
                {
                    cout <<"Professor is added\n";
                }
                else
                    cout <<"Professor already exists\n"; 
                break;
            }
            
            case 6:
            {
                int id;
                cout <<"Enter id Professor: "; cin>>id;
                if (u1.removeProfessor(id))
                    cout <<"Professor is removed\n";
                else 
                    cout <<"Professor Not Found\n";
                break;
            }

            case 7:
            {
                int id;
                cout <<"Enter id Professor: "; cin>>id;
                Professor* p = u1.searchProfessor(id);
                if (p != nullptr)
                {
                    cout <<"Professor Found\n";
                    p->display();
                }
                else
                    cout <<"Professor Not Found\n";
                break;
            }

            case 8:
            {
                u1.displayProfessors();
                break;
            }

            case 9:
            {
                Course c = inputCourse();
                if (u1.addCourse(c))
                {
                    cout <<"Course is added\n";
                }
                else
                    cout <<"Course already exists\n"; 
                break;
            }
            
            case 10:
            {
                int id;
                cout <<"Enter id Course: "; cin>>id;
                if (u1.removeCourse(id))
                    cout <<"Course is removed\n";
                else 
                    cout <<"Course Not Found\n";
                break;
            }

            case 11:
            {
                int id;
                cout <<"Enter id Course: "; cin>>id;
                Course* c = u1.searchCourse(id);
                if (c != nullptr)
                {
                    cout <<"Course Found\n";
                    c->display();
                }
                else
                    cout <<"Course Not Found\n";
                break;
            }

            case 12:
            {
                u1.displayCourses();
                break;
            }

            case 13:
            {
                Enrollment e = inputEnrollment();
                if (u1.enrollStudent(e))
                {
                    cout <<"Student Enrolled Successfully\n";
                }
                else
                    cout <<"Enrollment Failed\n";
                break;
            }

            case 14:
            {
                int studentId, courseId;
                cout <<"Enter Student Id: "; cin>>studentId;
                cout <<"Enter Course Id: "; cin>>courseId;
                if (u1.cancelEnrollment(studentId, courseId))
                    cout <<"Enrollment is canceled\n";
                else
                    cout <<"Enrollment Failed\n";
                break;
            }

            case 15:
            {
                int studentId, courseId;
                cout <<"Enter Student Id: "; cin>>studentId;
                cout <<"Enter Course Id: "; cin>>courseId;
                Enrollment* e = u1.searchEnrollment(studentId, courseId);
                if(e != nullptr)
                {
                    cout <<"Enrollment is exists\n";
                    e->display();
                }
                else
                    cout <<"Enrollment Failed\n";
                break;
            }

            case 16:
            {
                u1.displayEnrollments();
                break;
            }

            case 17:
            {
                TeachingAssignment t = inputTeachingAssignment();
                if (u1.assignProfessor(t))
                {
                    cout <<"Professor Assigned successfully\n";
                }
                else
                    cout <<"Teaching Assignment Failed\n";
                break;
            }

            case 18:
            {
                int professorId, courseId;
                cout <<"Enter Professor Id: "; cin>>professorId;
                cout <<"Enter Course Id: "; cin>>courseId;
                if (u1.removeTeachingAssignment(professorId, courseId))
                    cout <<"Teaching Assignment is removed\n";
                else
                    cout <<"Teaching Assignment Failed\n";
                break;
            }

            case 19:
            {
                int professorId, courseId;
                cout <<"Enter Professor Id: "; cin>>professorId;
                cout <<"Enter Course Id: "; cin>>courseId;
                TeachingAssignment* t = u1.searchTeachingAssignment(professorId, courseId);
                if(t != nullptr)
                {
                    cout <<"Teaching Assignment is exists\n";
                    t->display();
                }
                else
                    cout <<"Teaching Assignment Failed\n";
                break;
            }

            case 20:
            {
                u1.displayTeachingAssignments();
                break;
            }

            case 0:
            {
                cout<<"Good Bye\n";
                break;
            }
        
        default:
            cout <<"Invalid Choice\n";
            break;
        }
    } while (choice != 0);
}