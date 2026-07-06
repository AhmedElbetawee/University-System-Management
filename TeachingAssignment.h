#include <string>
using namespace std;

class TeachingAssignment
{
private:
    int professorId;
    int courseId;
    string semester;

public:
    TeachingAssignment();
    TeachingAssignment(int profId, int courId, const string& sem);

    void setSemester(const string& sem);

    int getProfessorId() const;
    int getCourseId() const;
    string getSemester() const;

    void display() const;
};