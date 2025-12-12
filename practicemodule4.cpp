#include<iostream>
using namespace std;
struct Student
{
    string name;
    int age;
    double gpa;
};
void details(struct Student *sptr)
{
    cout<<"Name :"<<sptr->name<<endl;
    cout<<"Age :"<<sptr->age<<endl;
    cout<<"Gpa :"<<sptr->gpa<<endl;
}

int main()
{
   Student s = {"John",20,3.7};
   details(&s);
   return 0;
}
