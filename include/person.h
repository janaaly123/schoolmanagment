#ifndef PERSON_H
#define PERSON_H
#include<iostream>
using namespace std;
class person
{
   private:
       string name;
       int age;
      string gender;
 string address;
 string phoneNumber;
 string email;
   public:
    person();
    person( string name,int age,string gender, string address, string phoneNumber,string email);
    ~person();
    void setname(string name);
    void setgender(string gender);
    void  setaddress(string address);
    void setphoneNumber(string phoneNumber);
    void setage(int age);
    void setemail(string email);
    string getname();
    string getgender();
    string getaddress();
    int getage();
     string getphoneNumber();
     string getemail();
     void print();


};



#endif // PERSON_H
