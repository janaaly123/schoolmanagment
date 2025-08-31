#include "staff.h"

      staff:: staff()
       {

       }

       staff::~staff()
       {

       }
    staff:: staff( int staffID,string role, float salary,string name,int age,string gender, string address, string phoneNumber,string email)
    :person( name,age,gender, address, phoneNumber, email)
       {
         this-> staffID=staffID;
         this-> role=role;
         this->salary=salary;
       }
    void  staff:: setstaffID(int staffID)
    {
       this-> staffID=staffID;
    }
    void  staff:: setrole(string role)
    {
       this-> role=role;
    }
    void  staff:: setsalary(float salary)
    {
        this->salary=salary;
    }
    int  staff:: getstaffID()
    {
        return staffID;
    }
    string  staff:: getrole()
    {
        return role;
    }
    float  staff:: getsalary()
    {
        return salary;
    }
    void staff:: print()
    {
     person::print();
     cout<<"staff id:"<<staffID<<endl;
     cout<<" role:"<<role<<endl;
     cout<<"salary is:"<<salary<<endl;
    }
