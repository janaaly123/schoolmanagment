#ifndef STAFF_H
#define STAFF_H
#include<iostream>
#include<person.h>
using namespace std;

class staff:public person
{
 private:
 int staffID;
 string role;
 float salary;
   public:
       staff();
       ~staff();
       staff( int staffID,string role, float salary,string name,int age,string gender, string address, string phoneNumber,string email);
    void setstaffID(int staffID);
    void setrole(string role);
    void setsalary(float salary);
    int getstaffID();
    string getrole();
    float getsalary();
    void print();

};

#endif // STAFF_H
