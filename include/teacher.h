#ifndef TEACHER_H
#define TEACHER_H
#include<person.h>
#include<iostream>
using namespace std;

class teacher:public person
{
 private:
int teacherID;
 string subjectSpecialization;
 float salary;
   public:
       teacher();
       ~teacher();
       teacher(int teacherID,string subjectSpecialization,float salary,string name,int age,string gender, string address, string phoneNumber,string email);
    void setteacherID(int teacherID);
    void setsubjectSpecializationl(string subjectSpecialization);
    void setsalary(float salary);
    int getteacherID();
    string getsubjectSpecialization();
    float getsalary();
    void print();
};

#endif // TEACHER_H
