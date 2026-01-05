#include<iostream>
using namespace std;
int main()

/*{
    int num;
    cout<<"enter the number: ";
    cin>>num;
    int rem,ans=0,mul=1;

    while(num>0)
    {
        //reminder
        rem=num%2;
        //quotient
        num/=2;
        //ans
        ans=rem*mul+ans;
        //mul
        mul*=10;
        
    }
    cout<<ans<<endl;
    
}*/

/*{
    int num;
    cout<<"enter the number: ";
    cin>>num;
    int rem,ans=0,mul=1;

    while(num>0)
    {
        //reminder
        rem=num&1;
        //quotient
        num=num>>1;
        //ans
        ans+=rem*mul;
        //multiplier
        mul*=10;
    }
    
    cout<<ans<<endl;
}*/

/*{
    int num;
    cout<<"enter the number: ";
    cin>>num;
    int rem,ans=0,mul=1;

    while(num>0)
    {
        //reminder
        rem=num%10;
        //number ko divide kar do
        num=num/10;
        //ans
        ans=ans+rem*mul;
        //muliplier
        mul=mul*2;
    }
    cout<<ans<<endl;

    return 0;

}*/



