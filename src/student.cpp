
#include "student.h"

      student::student()
       {

       }
      student:: ~student()
       {

       }
       student::student(int studentID,string gradeLevel,float GPA,string name,int age,string gender, string address, string phoneNumber,string email)
       :person(name,age,gender,address,phoneNumber,email)
       {
          this-> studentID=studentID;
          this-> gradeLevel=gradeLevel;
          this->GPA=GPA;
       }
    void student::setstudentID(int studentID)
    {
       this-> studentID=studentID;
    }
    void student::setgradeLevel(string gradeLevel)
    {
       this-> gradeLevel=gradeLevel;
    }
    void student::setGPA(float GPA)
    {
        this->GPA=GPA;
    }
    int student::getstudentID()
    {
        return studentID;
    }
    string student::getgradeLevel()
    {
        return gradeLevel;
    }
    float student::getGPA()
    {
        return GPA;
    }
    void student::print()
    {
     person::print();
     cout<<"student id is:" <<studentID<<endl;
     cout<<"gradeLevel is:"<<gradeLevel<<endl;
     cout<<"GPA IS:"<<GPA<<endl;
    }
