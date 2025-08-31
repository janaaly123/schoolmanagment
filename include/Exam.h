#ifndef EXAM_H
#define EXAM_H
#include<iostream>
using namespace std;
class Exam
{
private:
    string examName;
    string courseCode;
    string examDate;
public:
    Exam();
    Exam(string examName,string courseCode,string examDate);
    void setexamName(string examName);
    void setcourseCode(string courseCode);
    void setexamDate(string examDate);
    string getexamName();
    string getcourseCode();
    string getexamDate();
    void print();
};

#endif // EXAM_H
