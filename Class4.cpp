// They are attributes of classes or class member
// Static Member function
#include<iostream>
using namespace std;

// total_customer=0
//A1: name acc bal tot
//A2: name acc bal tot
// const Homework

class Customer
{
    string name;
    int account_number,balance;
    static int total_customer;
    static int total_balance;
    public:

 //  static int total_customer; // method 2 without using object with help of class

    Customer(string name,int account_number,int balance)
    {
        this->name=name;
        this->account_number=account_number;
        this->balance=balance;
        total_customer++;
        total_balance+=balance;
    }

    static void acceStatic()
    {
        cout<<"Total number of Customer "<<total_customer<<endl;
        cout<<"Total Balance: "<<total_balance<<endl;
    }

    void deposit(int amount)
    {
        if(amount>0)
        {
            balance+=amount;
            total_balance+=amount;
        }
    }

    void withdraw(int amount)
    {
        if(amount<=balance&&amount>0)
        {
            balance-=amount;
            total_balance-=amount;
        }
    }

    void display()
    {
       cout<<name<<" "<<account_number<<" "<<balance<<" "<<total_customer<<endl;
    }

    void display_total()
    {
        cout<<total_customer<<endl;
    }
};

int Customer::total_customer=0;
int Customer::total_balance=0;

int main()
{
    Customer A1("Rohit",1,1000);
    Customer A2("Mohit",2,1800);
    A1.display();
    A2.display();
    Customer A3("Mohan",3,2000);
    A3.display();
    A1.display();
    A2.display();
    A2.display_total();

    // Customer::total_customer=5;  Method 2 
   // A1.display_total();           Method 2

     Customer::acceStatic();
     A1.display_total();
     A1.deposit(800);
     Customer::acceStatic();
     A2.withdraw(500);
     Customer::acceStatic();
}
