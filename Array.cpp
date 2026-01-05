// #include<iostream>
// using namespace std;
// int main()
/*{
    int arr[5]={1,2,3,4,5};

    for(int i=0;i<5;i++)
    cout<<arr[i]<<" ";

    return 0;
}*/

/*{
    int arr[ ]={1,2,3,4,5,6};
     for(int i=0;i<6;i++)
     cout<<arr[i]<<" ";

     return 0;
}*/

/*{
    int arr[6]={1,2,3};
     for(int i=0;i<6;i++)
     cout<<arr[i]<<" ";

     return 0;
}*/

/*{
    int arr[6]={0};
     for(int i=0;i<6;i++)
     cout<<arr[i]<<" ";

     return 0;
}*/

/*{
    int arr[6];
    cout<<"enter the elements: ";
    for(int i=0;i<6;i++)
    
    cin>>arr[i];

     for(int i=0;i<6;i++)
     cout<<arr[i]<<" ";

     return 0;
}*/

/*{
    int size;
    cin>>size;
    int arr[1000];
    for(int i=0;i<size;i++)
    cin>>arr[i];

    for(int i=0;i<size;i++)
    cout<<arr[i]<<" ";

    return 0;
}*/

/*{
    int arr[5]={1,2,3,4,5};
    int a;
    cout<<sizeof(a)<<" ";

    return 0;
}*/

/*{
    int arr[5]={1,2,3,4,5};
    char a;
    cout<<sizeof(a)<<" ";

    return 0;
}*/

/*{
    int arr[5]={1,2,3,4,5};
    bool a;
    cout<<sizeof(a)<<" ";

    return 0;
}*/

/*{
    int arr[5]={1,2,3,4,5};
    
    cout<<sizeof(arr)<<" ";

    return 0;
}*/

/*{
    int arr[5]={1,2,3,4,5};
    
    cout<<sizeof(arr)/sizeof (arr[0])<<" ";

    return 0;
}*/



/*{
    int INT_MAX;
    
    int arr[5]={3,4,1,5,6};
    int ans= INT_MAX;
    //min value

    for(int i=0;i<5;i++)
    {
        if(arr[i]<ans)
        ans=arr[i];
    }

    cout<<ans<<endl;
}*/

/*{
    int INT_MIN;
    int arr[5]={44,554,34,55,53};
    int ans= INT_MIN;
    //max value

    for(int i=0;i<5;i++)
    {
        if(arr[i]>ans)
        ans=arr[i];
    }

    cout<<ans<<endl; 

    
}*/

/*{
    int arr[5]={1,2,3,4,5};

    int start=0,end =4;
    while(start<end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;

    };
    for(int i=0;i<5;i++)
    cout<<arr[i]<<" ";

    
}*/

/*{
    int n;
    cout<<"enter the number: ";
    cin>>n;

    int arr[1000];
    //first =0;
    //second=1;

    arr[0]=0;
    arr[1]=1;

    for(int i=2;i<=n-1;i++)
    arr[i]=arr[i-1]+arr[i-2];
    
    cout<<arr[n-1]<<" ";
}*/

/*void fun(int a[],int n)
{
    cout<<sizeof(a)<<endl;
    for(int i=0;i<n;i++)
    cout<<a[i]<<" ";
}

int main()
{
    int arr[5]={3,2,1,6,7};
    cout<<sizeof(arr)<<endl;
    fun(arr,5);
}*/


/*{
  int arr[1000];
  int n;
  cout<<"enter the size of array: ";
  cin>>n;
  cout<<"enter the elements in array : ";
  for(int i=0;i<n-1;i++)
  cin>>arr[i];
    
    for(int i=0;i<n-1;i++)
    {
        int index=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[index])
            index=j;
        }

        swap(arr[i],arr[index]);
    }   
     for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}*/
 

    
/*{
    int arr[1000];
    int n;
    cout<<"enter the size of array: ";
    cin>>n;
    cout<<"enter the element in array: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    for(int i = n-2; i >= 0; i--)
    {
        bool swapped = false;
        for(int j = 0; j <= i; j++)
        {
            if(arr[j] > arr[j+1])
            {
                swapped =true;
                swap(arr[j],arr[j+1]);
            }

        }

        if(!swapped)
        break;
    }

    cout<<"sorted array: ";
    for(int i = 0; i < n; i++)
    {
    cout<<arr[i]<<" ";
    }
    return 0;
}*/
    

/*{
    int arr[1000];
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    cout << "Enter the elements in array: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for(int i = n - 2; i >= 0; i--) {
        bool swapped = false;
        for(int j = 0; j <= i; j++) {
            if(arr[j] > arr[j + 1]) {
                swapped = true;
                swap(arr[j], arr[j + 1]);
            }
        }
        if(!swapped)
            break;
    }

    cout << "Sorted array: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}*/

// selection sort for practice
/*{
    int arr[1000];
    int n;
    
    cout<<"enter the size of array: ";
    cin>>n;
    cout<<"enter the elements in array: ";
    for(int i=0;i<n;i++)
    cin>>arr[i];
    //selection sort logic
    for(int i=0;i<n-1;i++)
    {
        int index =i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[index])
             index=j;

        }
        swap(arr[i],arr[index]);

    }
    
    cout<<"sorted array: ";
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
    return 0;
}*/

// bubble sort by second method
/*{
    int n;
    int arr[1000];
    cout<<"enter the size of array: ";
    cin>>n;
    cout<<"enter the elements in array: ";
    for(int i=0;i<n;i++)
    cin>>arr[i];
    
    //bubble sort logic
    for(int i=0;i<n-1;i++)
    {
        bool isswap=false;

        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                isswap=true;
            }
        }

        if(!isswap)//array is already sorted
         break;
    }

    cout<<"sorted array: ";
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
    return 0;
}*/

#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    cout<<"Enter the Number: ";

    if(n^n==2*n)
    cout<<"even";
    else
    cout<<"odd";

    return 0;

}