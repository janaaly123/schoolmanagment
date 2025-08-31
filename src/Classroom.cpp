#include "Classroom.h"
#include<iostream>
using namespace std;
   Classroom::Classroom()
   {

   }
     Classroom::Classroom(int roomNumber,int capacity)
    {
     this->roomNumber=roomNumber;
     this-> capacity=capacity;
    }
    void Classroom::setroomNumber(int roomNumber)
    {
      this->roomNumber=roomNumber;
    }
    void Classroom::setcapacity(int capacity)
    {
     this-> capacity=capacity;
    }
    int Classroom::getroomNumber()
    {
        return roomNumber;
    }
    int Classroom::getcapacity()
    {
        return capacity ;
    }
    void Classroom::print()
    {
      cout<<" roomNumber:"<<roomNumber<<endl;
      cout<<"capacity:"<<capacity;
    }

