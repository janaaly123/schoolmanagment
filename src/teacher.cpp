#include "teacher.h"

     teacher::teacher()
       {


       }
       teacher:: ~teacher()
       {

       }
        teacher::teacher(int teacherID,string subjectSpecialization,float salary,string name,int age,string gender, string address, string phoneNumber,string email)
        :person(name,age,gender,address,phoneNumber,email)
       {
         this-> teacherID=teacherID;
         this-> subjectSpecialization=subjectSpecialization;
         this->salary=salary;
       }
    void  teacher::setteacherID(int teacherID)
    {
       this-> teacherID=teacherID;
    }
    void  teacher::setsubjectSpecializationl(string subjectSpecialization)
    {
       this-> subjectSpecialization=subjectSpecialization;
    }
    void  teacher::setsalary(float salary)
    {
        this->salary=salary;
    }
    int  teacher::getteacherID()
    {
        return teacherID;
    }
    string  teacher::getsubjectSpecialization()
    {
        return subjectSpecialization;
    }
    float  teacher::getsalary()
    {
        return salary;
    }
    void  teacher::print()
    {
      person::print();
      cout<<"teacher id is:"<<teacherID<<endl;
      cout<<"subjectSpecialization is:"<<subjectSpecialization<<endl;
      cout<<"salary is:"<<salary<<endl;
    }
