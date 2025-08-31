#include "School.h"
#include<iostream>
#include<teacher.h>
using namespace std;
School::School()
{
    studentcounter=0;
    teachercounter=0;
    staffcounter=0;
    Coursecounter=0;
    classroomcounter=0;

}
School::School(string schoolName,string address,string principalName)
{
    this->schoolName=schoolName;
    this->address=address;
    this-> principalName= principalName;
}
void School::setschoolName(string schoolName)
{
    this->schoolName=schoolName;
}
void School::setaddress(string address)
{
    this->address=address;
}
void School::setprincipalName(string principalName)
{
    this-> principalName= principalName;
}
string School::getschoolName()
{
    return schoolName;
}
string School::getaddress()
{
    return address;
}
string School::getprincipalName()
{
    return principalName;
}
void School::print()
{
    cout<<"schoolName:"<<schoolName<<endl;
    cout<<" address:"<<address<<endl;
    cout<<"principalName:"<<principalName;


}
void School::addstudent(student stu)
{
    if(studentcounter<100)
    {
        students[studentcounter]=stu;
        studentcounter++;
    }
    else
    {
        cout<<"sorry!there is no place for you";
    }


}
void School::printstudents()
{
    for(int i=0; i<studentcounter; i++)
    {
        students[i].print();
        cout<<"**********************"<<endl;


    }
}
void School::addteacher(teacher tea)
{
    if(teachercounter<15)
    {

        teachers[teachercounter]=tea;
        teachercounter++;
    }
    else
    {
        cout<<"sorry!there is no place for you";
    }


}
void School::printteacher()
{
    for(int i=0; i<teachercounter; i++)
    {
        teachers[i].print();
        cout<<"**********************"<<endl;


    }
}
void School::addstaff(staff sta)
{
    if(staffcounter<10)
    {

        staffMembers[staffcounter]=sta;
        staffcounter++;
    }
    else
    {
        cout<<"sorry!there is no place for you";
    }


}
void School::printstaff()
{
    for(int i=0; i<staffcounter; i++)
    {
        staffMembers[i].print();
        cout<<"**********************"<<endl;


    }
}
void School::addcourse(Course course)
{
    if(Coursecounter<6)
    {

        courses[Coursecounter]=course;
        Coursecounter++;
    }
    else
    {
        cout<<"this all the courses we have";
    }


}
void School::printcourses()
{
    for(int i=0; i<Coursecounter; i++)
    {
        courses[i].print();
        cout<<"**********************"<<endl;


    }
}
   void School::addclassrooms(Classroom classroom)
   {

       if(classroomcounter<4)
    {

        classrooms [classroomcounter]=classroom;
        classroomcounter++;
    }
    else
    {
        cout<<"this all the classrooms we have";
    }

   }
    void School::printclassrooms()
    {

      for(int i=0; i<classroomcounter; i++)
    {
        classrooms[i].print();
        cout<<"**********************"<<endl;


    }




    }


