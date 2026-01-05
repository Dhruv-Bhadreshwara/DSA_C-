#include<iostream>
#include<vector>
#include<fstream>

using namespace std;

// write the data in file
/*int main()
{
    // File ko open karna 
    ofstream fout;
    fout.open("zoom.txt");  // create kar dega aur fr open kar dega
    // write kar sakta hu
    fout<<" Hello India";

    fout.close(); //Resource release kar paauon
}*/

int main()
{
    vector<int>arr(5);
    cout<<"Enter the input: ";
    for(int i=0;i<5;i++)
    cin>>arr[i];

    // file ko open karo
    ofstream fout;
    fout.open("zero.txt");
    fout<<"Original data\n";

    for(int i=0;i<5;i++)
    {
        fout<<arr[i]<<" ";
    };
  
    fout<<"\nSorted data\n";
   
    // insertion sort
    for(int i=1;i<5;i++)
    {
        for(int j=i;j>0;j--)
        {
            if(arr[j]<arr[j-1])
            swap(arr[j],arr[j-1]);
        }
    }
    
    for(int i=0;i<5;i++)
    {
        fout<<arr[i]<<" ";
    };
}
