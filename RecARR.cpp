#include<iostream>
using namespace std;

/*void print(int arr[],int index,int n)  //print method 1
{
    // base condition
    if(index==n)
    return;

    cout<<arr[index]<<" ";
    print(arr,index+1,n);
}*/

void print(int arr[],int index)
{
    // base condition
    if(index==-1)
    return;

     print(arr,index-1);
    cout<<arr[index]<<" ";
   
}

int sum(int arr[],int index,int n)
{
    // base case
    if(index==n)
    return 0;

    return arr[index]+sum(arr,index+1,n);
}

int minelement(int arr[],int index,int n)
{
    if(index==n)
    return arr[index];

    return min(arr[index],minelement(arr,index+1,n));
}
int main()
{
    int arr[]={1,2,3,4,5};
   // print(arr,0,5);  print method 1
   // print(arr,4);    print method 2

  // cout<<sum(arr,0,5)<<endl;

    cout<<minelement(arr,0,4);
}