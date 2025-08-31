#ifndef CLASSROOM_H
#define CLASSROOM_H
#include<iostream>
using namespace std;
class Classroom
{
private:
    int roomNumber;
    int capacity;
public:
    Classroom();
    Classroom(int roomNumber,int capacity);
    void setroomNumber(int roomNumber);
    void setcapacity(int capacity);
    int getroomNumber();
    int getcapacity();
    void print();


};


#endif // CLASSROOM_H
