#include<iostream>
using namespace std;

/*void print(int num,int N)
{
    // base case
    if(num==N)
    {
        cout<<N;
        return;
    }
    cout<<num<<endl;
    print(num+1,N);
}*/

void print(int num)
{
    if(num==1)
    {
        cout<<1<<endl;
        return;
    }

    print(num-1);
    cout<<num<<endl;
}

/*void printeven(int num,int N)
{
   // if(num==N)  // first method even 1
    if(num>N)
    {
       // cout<<num<<endl; // first method even 1
        return;
    }

    cout<<num<<" ";
    printeven(num+2,N);
}*/

void printeven(int num)
{
    if(num==2)
    {
        cout<<2<<" ";
        return;
    }

    printeven(num-2);
    cout<<num<<" ";

}

int main()
{
    // print number from 1 to N;
    int N;
    cout<<"enter the number: ";
    cin>>N;

   // print(1,N);

  // print(N);
   
  //  if(N%2==1) // first mehod even 1
  //  N--;       //  first mehod even 1

 //printeven(2,N);

   printeven(N);
}