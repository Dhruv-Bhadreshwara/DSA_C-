#include<iostream>
using namespace std;

int subset(int arr[],int index,int sum,int n)
{
    // base case
    if(sum==0)
    return 1;

    if(index==n||sum<0)
    return 0;

    return subset(arr,index+1,sum,n)+subset(arr,index,sum-arr[index],n);
}

int main()
{
    int arr[]={3,3,2,8};
    int sum=7;
    cout<<subset(arr,0,sum,4);

}