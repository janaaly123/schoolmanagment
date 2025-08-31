#include "Course.h"
#include<iostream>
using namespace std;

    Course::Course()
    {

    }
    Course::Course( string courseCode,string courseName,string teacherName)
    {
        this->courseCode=courseCode;
        this->courseName=courseName;
        this->teacherName=teacherName;
    }
    void  Course::setcourseCode(string courseCode)
    {
        this->courseCode=courseCode;
    }
    void Course::setcourseName(string courseName)
    {
        this->courseName=courseName;
    }
    void Course::setteacherName(string teacherName)
    {
        this->teacherName=teacherName;
    }
    string  Course::getcourseCode()
    {
        return courseCode;
    }
    string  Course::getcourseName()
    {
        return courseName;
    }
    string  Course::getteacherName()
    {
        return teacherName;
    }
    void  Course::print()
    {
     cout<<"courseCode:" <<courseCode<<endl;
     cout<<"courseName:" <<courseName<<endl;
     cout<<"teacherName:"<<teacherName<<endl;
    }
















