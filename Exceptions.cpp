/*An exception is an unexpected problem that arises during the execution 
of a program terminates suddenly with some errors/issues.
Exception occurs during the running of the program.*/

/* The try keyword represents a block of code that may throw an exception
placed inside try block. It's followed by one or more catch blocks.
If an exception occurs,try block throws that exception.*/

/* The catch statement represents a block of code that is executed
when a particular exception is thrown from the try block.
The code to handle the exception is written inside the catch Block.*/

/* An exception in C++ can be thrown using the throw keyword.
When a program encounters a throw statement, then it immediately
terminates the current function and starts finding a matching
catch block to handle the thrown exception.*/


#include<iostream>
#include<exception>
using namespace std;

class InvalidAmountError: public runtime_error
{
     public:

     InvalidAmountError(const string &msg): runtime_error(msg)
     {

     };
};

class InsufficientBalanceError: public runtime_error
{
    public:

    InsufficientBalanceError(const string &msg): runtime_error(msg)
    {

    };
};

class Customer
{
    string name;
    int balance,account_number;

    public:

    Customer(string name,int balance,int account_number)
    {
        this->name=name;
        this->balance=balance;
        this->account_number=account_number;
    };

    // deposit
    void deposit(int amount)
    {
        /*if(amount>0)
        {
            cout<<amount<<" rs is credited successfully\n";
        }
        else
        {
            cout<<"amount should be greater than 0\n";
        }*/

        if(amount<=0)
        // throw runtime_error("amount should be greater than 0");
        throw InvalidAmountError("amount should be greater than 0");

        balance+=amount;
        cout<<amount<<" rs is credited successfully\n";
    }

    // Withdraw
    void withdraw(int amount)
    {
        if(amount>0&&amount<=balance)
        {
            balance-=amount;
            cout<<amount<<" rs is debited successfully";
        }
        else if(amount<0)
        {
           // cout<<"amount should be greater than 0\n";
          // throw "amount should be greater than 0";
           //throw runtime_error("amount should be greater than 0");
           throw InvalidAmountError("amount should be greater than 0");
        }
        else
        {
           // cout<<"Your balance is low";
          // throw "Your balance is low";
          //  throw "Your balance is low";
             throw InsufficientBalanceError("Your balance is low");
        }
    }

};

int main()
{
    Customer C1("Rohit",5000,10);


    try
    {
        C1.deposit(100);
        C1.withdraw(6000);
        C1.deposit(100);
    }
    //catch(const char *e)
  //  catch(const runtime_error &e)
    catch(const InvalidAmountError &e)
    {
        //cout<<"Exception Occured: "<<e<<endl;
        cout<<"Exception Occured: "<<e.what()<<endl;
    }
  //  catch(const bad_alloc &e)
    catch(const InsufficientBalanceError &e)
    {
        cout<<"Exception Occured: "<<e.what()<<endl;
    }
    catch(const char *e)
    {
        cout<<"Exception occured"<<endl;
    }
        
}