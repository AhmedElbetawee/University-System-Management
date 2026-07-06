#include<string>
using namespace std;

class Course
{
    int courseId;
    string courseName;
    int creditHours;
    public:
        Course();
        Course(int courId, const string& courNm, int hour);

        void setCourseName(const string& courNm);
        void setCreditHours(int hour);

        int getCourseId() const;
        string getCourseName() const;
        int getCreditHours() const;

        void display() const;
};
