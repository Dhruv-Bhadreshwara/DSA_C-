#include<iostream>
using namespace std;

int main()

/*{
    int a,b;
    cout<<"enter number a : ";
    cin>>a;
    cout<<"enter number b: ";

    cin>>b;


    cout<<a*b;
}*/

/*{
    int a,b;
    cout<<"enter number a : ";
    cin>>a;
    cout<<"enter number b: ";

    cin>>b;


    cout<<a-b;
}*/

/*{
    cout<<"6*3";
}*/

/*{
    int a,b;
    cout<<"enter number a: ";
    cin>>a;
    cout<<"enter number b: ";
    cin>>b;

    if(a>b)
    cout<<a;
    else
    cout<<b;

};*/

/*{
    int age;
    cout<<"enter person age : ";
    cin>>age;

    if(age>18)
    cout<<"adult";
    else
    cout<<"teenager";
}*/

/*{
    int n;
    cout<<"enter the nuber: ";
    cin>>n;

    if(n==1)
    cout<<"january"<<endl;
    else if(n==2 )
    cout<<"february"<<endl;
    else if(n== 3)
    cout<<"march "<<endl;
    else if(n==4 )
    cout<<"april"<<endl;
    else if(n==5 )
    cout<<"may "<<endl;
    else if(n== 6)
    cout<<"jun "<<endl;
    else if(n==7 )
    cout<<"jul "<<endl;
    else if(n== 8)
    cout<<"aug"<<endl;
    else if(n== 9)
    cout<<"sep "<<endl;
    else if(n== 10)
    cout<<"octo "<<endl;
    else if(n==11 )
    cout<<"november "<<endl;
    else if(n==12 )
    cout<<"december "<<endl;
    else
    cout<<"enter valid number";
}*/

/*{
    int age;
    cout<<"enter your age: ";
    cin>>age;

    if(age<18||age>65)
    cout<<"yes";
    else
    cout<<"no";
}*/

/*{
    int i;
    for(i=1;i<=20;i++)
    cout<<"india will win the world cup 2023"<<endl;
}*/

/*{
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(int i=1;i<=n;i+=2)
    cout<<i<<endl;
}*/

/*{
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(int i=4;i<=n;i+=4)
    cout<<i<<endl;
}*/

/*{


    int i;
    for(i=280;i>=250;--i)
    cout<<i<<endl;
}*/

/*{
    for(char ch='A';ch<='Z';++ch)
    cout<<ch<<" ";
    return 0;
}*/

/*{
    for(char ch='Z';ch>='A';--ch)
    cout<<ch<<" ";
    return 0;
}*/

/*{
    for(int i=220;i<=730;i=i+7)
    cout<<i<<" ";
}*/

/*{
    int i,n;
    cout<<"enter the number: ";
    cin>>n;

    cout<<n*(n+1)*(2*n+1)/6; // using formula
    return 0;
}*/

/*{
    int i,n,sum=0;
    cout<<"enter the number: ";
    cin>>n;

    for(i=1;i<=n;++i)
    {
        sum+=i*i;
        
    }
      cout<<sum;
      
      return 0;
    
}*/

/*{
    int i,n,sum=0;
    cout<<"enter the number: ";
    cin>>n;

    for(i=1;i<=n;++i)
    {
        sum+=i*i*i;
        
    }
      cout<<sum;
      
      return 0;
    
}*/

/*{
    int n;
    cout<<"enter the value of n: ";
    cin>>n;

    int a=0,b=1,next;

    if(n==0)
    cout<<"fibonacci number at position 0 is: "<<a;
    else if(n==1)
    cout<<"fibonacci number at position 1 is: "<<b; 
    else
    for(int i=2;i<=n;++i)
    {
        next=a+b;
        a=b;
        b=next;
    }
    cout<<"fibonacci number at position "<<n<<"is: "<<b;
}*/