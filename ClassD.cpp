#include<iostream>
using namespace std;

// Bank Customer Class

class customer
{
    public:
    string name;
    int account_number;
    double amount;
    double account_balance;
    bool isactive;

    customer(string name,int account_number,double account_balance,bool isactive=true)
    {
        this->name=name;
        this->account_number=account_number;
        this->account_balance=account_balance;
        this->isactive=isactive;
    }
    
    void deposit(double amount)
    {
        if(amount>0)
        {
          account_balance+=amount;
          cout<<amount<<" rs successfully deposit"<<endl;
          cout<<"your account balance is"<<" "<<account_balance<<endl;
        }
        else
        {
            cout<<"your amount is low so please deposit valid amount\n";
        }
    }

    void withdraw(double amount)
    {
        if(amount<=0)
        {
            cout<<"please withdraw positive amount negative amount withdrawation is not possible\n";
        }
        else if(amount>account_balance)
        {
            cout<<"Your amount is two large and your bank account doesn't having sufficient balance for withdrawing this amount\n";
        }
        else
        {
            account_balance-=amount;
            cout<<amount<<"rs successfully withdraw\n";
            cout<<"your account balance is"<<" "<<account_balance<<endl;
        }
    }
    
    void transfer(double amount,customer &targetaccount)
    {
       if(!isactive||!targetaccount.isactive)
       {
         cout << "Transfer failed: One of the accounts is inactive.\n";
         return;
       } 
       if(amount<=0)
       {
         cout<<"transfer amount must be positive.\n";
       }
       else if(amount>account_balance)
       {
         cout<<"Insufficient amount for transfer.\n";
       } 
       else
       {
         account_balance-=amount;
         targetaccount.account_balance+=amount;
         cout<<"transferd "<<amount<<"rs to account"<<targetaccount.account_number<<endl;
         cout<<"your current balance is "<<account_balance<<"rs.\n";
       }
    }

    void printDetails() const
    {
        cout<<"customer name is "<<name<<endl;
        cout<<"customer account number is "<<account_number<<endl;
        cout<<"customer current balance is "<<account_balance<<endl;
    }
};

int main()
{
    customer A1("Dhruv",123456,5000);
    customer B1("Meloni",123457,2000);

    A1.printDetails();
    B1.printDetails();

    A1.deposit(1500);
    A1.withdraw(2000);
    A1.transfer(1000, B1);

    cout << "\nAfter Transfer:\n";
    A1.printDetails();
    B1.printDetails();

    return 0;

}