#ifndef STUDENT_H
#define STUDENT_H
#include<iostream>
#include<person.h>
using namespace std;
class student:public person
{
 private:
int studentID;
string gradeLevel;
float GPA ;
   public:
       student();
       ~student();
    student(int studentID,string gradeLevel,float GPA,string name,int age,string gender, string address, string phoneNumber,string email);
    void setstudentID(int studentID);
    void setgradeLevel(string gradeLevel);
    void setGPA(float GPA);
    int getstudentID();
    string getgradeLevel();
    float getGPA();
    void print();

};

#endif // STUDENT_H
