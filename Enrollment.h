#include <string>
using namespace std;

class Enrollment
{
    int studentId;
    int courseId;
    string enrollmentDate;
    string semester;
    double finalGrade;
    public:

        Enrollment();
        Enrollment(int stuId, int courId, const string& enrDate, const string& sem, double finGr);
        
        void setEnrollmentDate(const string& date);
        void setSemester(const string& sem);
        void setFinalGrade(double grade);

        int getStudentId() const;
        int getCourseId() const;
        string getEnrollmentDate() const;
        string getSemester() const;
        double getFinalGrade() const;

        void display() const;
};