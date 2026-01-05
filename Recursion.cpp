#include<iostream>
using namespace std;

void fun3(int n)
{
    // base case
    if(n==0)
    {
        cout<<"happy birthday\n";
        return;
    }
    cout<<n<<" "<<"days left for birthday\n";
    fun3(n-1);

}

void print(int n)
{
    // base case
    if(n==1)
    {
        cout<<1;
        return;
    }

    cout<<n<<endl;
    print(n-1);
}

void printeven(int n)
{
     // base case  
    if(n==2)
    {
      cout<<2<<endl;
      return;
    }

    cout<<n<<endl;
    printeven(n-2);
}

int main()
{
    int n=10;
   /* for(int i=n;i>0;i--)
    {
        cout<<i<<" "<<"days left for birthday\n";
    }
    cout<<"happy birthday\n"; */

   // fun3(8);

    // print n to 1
   /* for(int i=n;i>0;i--)
    {
        cout<<i<<endl;
    } */
  // print(n);
  // cout<<endl;

   // print even number n to 1
   printeven(n);
}