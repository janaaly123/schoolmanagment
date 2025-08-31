#ifndef SCHOOL_H
#define SCHOOL_H
#include<iostream>
#include<Classroom.h>
#include<student.h>
#include<teacher.h>
#include<Course.h>
#include<staff.h>
using namespace std;
class School
{
private:
    int studentcounter;
    int teachercounter;
    int staffcounter;
    int Coursecounter;
    int classroomcounter;
    string schoolName;
    string address;
    string principalName;
    student students[100];
    teacher teachers[15];
    staff staffMembers[10];
    Course courses[6];
    Classroom classrooms [4];
public:
    School();
    School(string schoolName,string address,string principalName);
    void setschoolName(string schoolName);
    void setaddress(string address);
    void setprincipalName(string principalName);
    string getschoolName();
    string getaddress();
    string getprincipalName();
    void print();
    void addstudent(student stu);
    void printstudents();
    void addteacher(teacher tea);
    void printteacher();
    void addstaff(staff sta);
    void printstaff();
    void addcourse(Course course);
    void printcourses();
    void addclassrooms(Classroom classrooms);
    void printclassrooms();
};




#endif // SCHOOL_H
