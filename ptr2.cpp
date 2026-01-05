#include<iostream>
#include<vector>
using namespace std;

/*void swapping(int p1,int p2) // pass by value
{
    int temp=p1;
    p1=p2;
    p2=temp;
    cout<<&p1<<endl;
    cout<<&p2<<endl;
    cout<<p1<<" "<<p2<<endl;
}*/

/*
20    10    // value
first second  // var name
500   1000    // address

500    1000   // value
p1      p2    // var name
10      20    address  */
/*void swapping(int *p1,int *p2)  // pass by pointer
{
    int temp=*p1;
    *p1=*p2;
    *p2=temp;
    cout<<p1<<endl;
    cout<<p2<<endl;
    cout<<&p1<<endl;
    cout<<&p2<<endl;
}*/

void swapping(int &p1,int &p2)  // pass by reference
{
    int temp=p1;
    p1=p2;
    p2=temp;
}

void pass(vector<int>&temp)
{
    for(int i=0;i<5;i++)
    temp[i]=20;
}

void dob(int p[])  // p[] isko *p likh sakte hai both are same
{
    for(int i=0;i<5;i++)
    p[i]=p[i]*2;
}

// vector ,string reference help
// int arr,char arr pointer ki help se
int main()
{
   /* char arr[5]="1234";
    char *ptr=arr;
    cout<<arr<<endl;
    cout<<ptr<<endl;
    cout<<(void*)arr<<endl;
    cout<<static_cast<void*>(arr)<<endl;
    cout<<(void*)ptr<<endl;
    char name='a';
    char *ptr1=&name;
    cout<<(void*)&name<<endl;
    cout<<(void*)ptr1; */

    /*int first=10,second=20;
    cout<<&first<<endl;
    cout<<&second<<endl;
  //  swapping(first,second); pass by value
 //   swapping(&first,&second);  pass by pointer
    cout<<first<<" "<<second;*/

    // Reference variable
 /*   int num=10;
    int &temp=num;  // num and temp are same
    cout<<temp<<endl;
    temp++;
    cout<<num<<endl;
    cout<<&temp<<endl;
    cout<<&num;  */

  /*  int first=10,second=20;
    swapping(first,second);
    cout<<first<<" "<<second; // pass by reference  */
    
    int arr[5]={1,2,3,4,5};
    dob(arr);
    for(int i=0;i<5;i++)
    cout<<arr[i]<<" ";


    vector<int>v(5,0);
    pass(v);
    for(int i=0;i<5;i++)
    cout<<v[i]<<" ";
}