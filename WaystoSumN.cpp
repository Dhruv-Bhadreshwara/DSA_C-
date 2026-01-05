#include<iostream>
using namespace std;

int way(int arr[],int m,int sum)
{
    if(sum==0)
    return 1;
    if(sum<0)
    return 0;

    long long ans=0;
    for(int i=0;i<m;i++)
    ans+=way(arr,m,sum-arr[i]);

    return ans%1000000007;
}

int main()
{
    int arr[]={1,2,3,4,5};

    cout << way(arr,5,7) << endl;
}   