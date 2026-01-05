#include<iostream>
using namespace std;

int fact(int n)
{
    // base case
    if(n==0)
    return 1;

    return n*fact(n-1);
}

int sum(int n)
{
    // base case
    if(n==1)
    return 1;

    return n+sum(n-1);
}

int pow(int num,int n)
{
    // base case
    if(n==0)
    return 1;

    return num*pow(num,n-1);
}

int squaresum(int n)
{
    if(n==1)
    return 1;

    return n*n+squaresum(n-1);
}
int main()
{
    // factorial of a number
    int n;
    cout<<"enter the number: ";
    cin>>n;

    if(n<0)
    {
        cout<<"factorial is not possible ";
        return 0;
    }

    cout<<fact(n);
    cout<<endl;
    // sum of first n natural number

    cout<<sum(n)<<endl;

    // pow of 2,n

    cout<<pow(2,n)<<endl;

    // sum of square 1 to n

    cout<<squaresum(n)<<endl;
}