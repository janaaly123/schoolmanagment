#ifndef COURSE_H
#define COURSE_H
#include<iostream>
using namespace std;
class Course
{
private:
    string courseCode;
    string courseName;
    string teacherName ;
public:
    Course();
    Course( string courseCode,string courseName,string teacherName);
    void setcourseCode(string courseCode);
    void setcourseName(string courseName);
    void setteacherName(string teacherName);
    string getcourseCode();
    string getcourseName();
    string getteacherName();
    void print();
};



#endif // COURSE_H
