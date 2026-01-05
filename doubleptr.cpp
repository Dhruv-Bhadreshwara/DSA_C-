#include<iostream>
using namespace std;

void fun(int *p)
{
    *p=*p+10;
}

void fun2(int **p1)
{
    *p1=*p1+1;
}

int main()
{
    int n=10;
    int *p=&n; // single pointer
    int **p2=&p; //double pointer
    int ***p3=&p2; // triple pointer
    cout<<p<<endl;
    cout<<&p<<endl;
    cout<<p2<<endl;
    cout<<&p2<<endl;
    cout<<p3<<endl;
    // value ko modify karna ho, jo n mein rakhi ho...

    *p=*p+5;
    cout<<n<<endl;
    **p2=**p2+5;
    cout<<n<<endl;
    ***p3=***p3+5;
    cout<<n<<endl;

    fun(p);
    cout<<n<<" ";
    cout<<*p<<" ";
    cout<<endl;
    
    cout<<p<<endl;
    fun2(p2);
    cout<<p<<endl;
}