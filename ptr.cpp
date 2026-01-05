#include<iostream>
using namespace std;

int main()
{
    int a=10;
    // print the address of a
 /*   cout<<&a<<endl;
    int*ptr=&a;
    cout<<ptr<<endl;
    cout<<sizeof(ptr)<<endl;
    float m=2.7;
    float*ptr1=&m;
    cout<<ptr1<<endl;
    cout<<sizeof(ptr1)<<endl;*/

   /* int *ptr=&a;
    cout<<ptr<<endl;  // address of a
    cout<<*ptr<<endl;  // value inside a
    int b=20;
    ptr=&b;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    b=30;
    cout<<*ptr<<endl; */

    int arr[5]={1,2,3,4,5};
    int *ptr=arr;
    // print the address of first element or 0 index
    cout<<arr<<endl;
    cout<<arr+0<<endl;
    cout<<&arr[0]<<endl;
    cout<<ptr<<endl;

    // print the address of second element or 1 index
    cout<<arr+1<<endl;
    cout<<&arr[1]<<endl;

    // print the value of 0 index
    cout<<arr[0]<<endl;
    cout<<*arr<<endl;
    cout<<*(arr+0)<<endl;
    cout<<*ptr<<endl;

    // saare address ko print kar do
    for(int i=0;i<5;i++)
    cout<<arr+i<<endl;

    // print all the values
    for(int i=0;i<5;i++)
    cout<<*(arr+i)<<endl;  

    // print all the values

    for(int i=0;i<5;i++)
    cout<<ptr[i]<<" "<<endl;

    // print all the address
    for(int i=0;i<5;i++)
    cout<<ptr+i<<endl;
   
    // Arithmetic operation ptr++,ptr--,ptr=ptr+1

    // print all the values
   for(int i=0;i<5;i++)
    {
        cout<<*ptr<<" ";
        ptr++;
    }
     ptr--;
    // print all the values in reverse order
    for(int i=4;i>=0;i--)
    {
        cout<<*ptr<<" ";
        ptr--;
    }

    // addition
    cout<<endl;
    ptr=ptr+3;
    cout<<*ptr<<endl;

    ptr=ptr-2;
    cout<<*ptr<<endl;
}