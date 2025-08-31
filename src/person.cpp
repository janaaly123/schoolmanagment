#include "person.h"
person::person()
{

}
person::~person()
{

}
person:: person( string name,int age, string gender, string address, string phoneNumber,string email)
 {
   this-> name=name;
   this-> gender=gender;
   this->age=age;
   this->address=address;
   this->phoneNumber=phoneNumber;
   this->email=email;
 }
   void person::setname(string name)
    {
       this-> name=name;
    }
    void person::setgender(string gender)
    {
       this-> gender=gender;
    }
    void person::setage(int age)
    {
        this->age=age;
    }
     void person:: setaddress(string address)
    {
        this->address=address;
    }
      void person::setphoneNumber(string phoneNumber)
    {
        this->phoneNumber=phoneNumber;
    }
       void person::setemail(string email)
    {
        this->email=email;
    }
    string person::getname()
    {
        return name;
    }
    string person::getgender()
    {
        return gender;
    }
    int person::getage()
    {
        return age;
    }
    string person::getaddress()
    {
        return address;
    }
    string person::getphoneNumber()
    {
        return phoneNumber;
    }
     string person::getemail()
    {
        return email;
    }
void person::print()
{
 cout<<"name is:"<<name<<endl;
 cout<<"age is:"<<age<<endl;
 cout<<"gender is:"<<gender<<endl;
 cout<<"address is:"<<address<<endl;
 cout<<"phoneNumber is:"<<phoneNumber<<endl;
 cout<<"email is:"<<email<<endl;

}
