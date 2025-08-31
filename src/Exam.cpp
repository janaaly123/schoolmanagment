#include "Exam.h"
#include<iostream>
using namespace std;

      Exam::Exam()
    {

    }
     Exam::Exam(string examName,string courseCode,string examDate)
    {
      this->examName=examName;
      this->courseCode=courseCode;
      this->examDate=examDate;
    }
    void Exam::setexamName(string examName)
    {
      this->examName=examName;
    }
    void Exam::setcourseCode(string courseCode)
    {
       this->courseCode=courseCode;
    }
    void Exam::setexamDate(string examDate)
    {
      this->examDate=examDate;
    }
    string Exam::getexamName()
    {
        return examName;
    }
    string Exam::getcourseCode()
    {
      return courseCode;
    }
    string Exam::getexamDate()
    {
        return  examDate;
    }
    void Exam::print()
    {
     cout<<"examName:"<<examName<<endl;
     cout<<"courseCode:"<<courseCode<<endl;
     cout<<"examDate:"<<examDate;

    }

