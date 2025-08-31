#include<iostream>
using namespace std;
#include<teacher.h>
#include<School.h>
int main()
{
School s;
student ob2(342,"level 2",2.8,"ali",20,"male","cairo","01132456","ali123@gmail.com");
student ob3(322,"level 2",3,"menna",20,"female","cairo","011365423","menna123@gmail.com");
s.addstudent(ob2);
s.addstudent(ob3);
s.printstudents();
teacher ob1(351,"english",100000,"jana",19,"female","cairo","01149749116","janaaly@gmail.com");
s.addteacher(ob1);
s.printteacher();
staff x(222,"it",60000,"manar",22,"female","cairo","012435617","manar342@gmail.com");
s.addstaff(x);
s.printstaff();
Course y("321@td","discrete","salwa");
s.addcourse(y);
s.printcourses();
Classroom z(3,20);
s.addclassrooms(z);
s.printclassrooms();











}
