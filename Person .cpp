#include<iostream>
#include<string>
using namespace std;
class Person
{
     private:
        string Name;
        int Age;
        public:
        Person(string name,int age)
        {
            Name=name;
            Age=age;
        }
         void display()
         {
            cout<<"Name: "<<Name<<endl;
            cout<<"AGE: "<<Age<<endl;
         }

};
