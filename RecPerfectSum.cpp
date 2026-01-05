#include<iostream>
using namespace std;

int subset(int arr[],int index,int sum,int n)
{
    // base case
    if(index==n)
    return sum==0;

    return subset(arr,index+1,sum,n)+subset(arr,index+1,sum-arr[index],n);
}

int main()
{
    int arr[]={1,2,3,4,5};
    int sum=9;
    cout<<subset(arr,0,sum,5);
}