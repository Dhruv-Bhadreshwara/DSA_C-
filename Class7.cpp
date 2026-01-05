#include<iostream>
using namespace std;

/*class Human
{
    private:
    int a;
    protected:
    int b;
    public:
    int c;

    void fun()
    {
        a=10;
        b=20;
        c=30;
    }
};

int main()
{
    Human Rohit;
    Rohit.c=10;
    Rohit.fun();
} */

class Human
{
    string Religion,color;
    public:
    string name;
    int age,weight;
};

class Student:private Human
{
    private:
    int roll_number,fees;

    
    public:

    Student(string name,int age,int weight,int roll_number,int fees)
    {
        this->name=name;
        this->age=age;
        this->weight=weight;
        this->roll_number=roll_number;
        this->fees=fees;
    }

    void display()
    {
        cout<<name<<" age is "<<age<<" ,weight is "<<weight<<" ,roll_number is "<<roll_number<<" and fees is "<<fees<<endl;
    }

  /*  void fun(string n,int a,int w)
    {
        name=n;
        age=a;
        weight=w;
    }

    void display()
    {
        cout<<name<<" "<<age<<" "<<weight<<" ";
    }*/
};

class Teacher:public Human
{
    int salary,id;
};

int main()
{
   /* Student A;
    A.fun("Rohit",10,50);
    A.display();*/

    Student A("Rohit",12,400,23,2000);
    A.display();
    Teacher B;
    B.name="Mohit";
}