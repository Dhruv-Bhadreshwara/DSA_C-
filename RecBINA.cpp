#include<iostream>
using namespace std;

bool linearsearch(int arr[],int x,int index,int N)
{
    // base case
    if(index==N)
    return 0;

    if(arr[index]==x)
    return 1;
    else
   return linearsearch(arr,x,index+1,N);
}

bool binarysearch(int arr[],int start,int end,int x)
{
    // base case
    if(start>end)
    return 0;

    int mid=start+(end-start)/2;
    if(arr[mid]==x)
    return 1;
    else if(arr[mid]<x)
    return binarysearch(arr,mid+1,end,x);
    else
    return binarysearch(arr,start,mid-1,x);

}
int main()
{
    int arr[]={1,2,3,4,5};
    int x=1;
  //  cout<<linearsearch(arr,x,0,5)<<endl;

   cout<<binarysearch(arr,0,4,x);
}