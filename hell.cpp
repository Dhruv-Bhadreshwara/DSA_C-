#include<iostream>
using namespace std;

/*char convert(char name)
{
    char ans= name-'a'+'A';
    return ans;
}

int main()
{
    char name;
    cin>>name;

    cout<<convert(name)<<endl;

    return 0;

}*/

/*int countdigit(int n)
{
    int count = 0;
    while(n)
    {
        count++;
        n/=10;
    }
    return count;
}

int pow(int rem,int digit)

{
   int result=1;
   for(int i=0;i<digit;i++)
   {
    result*=rem;
   }
   return result;

}
bool Armstrong(int num,int digit)
{
    int n=num,ans=0,rem;
    while(n)
    {
        rem = n%10;
        n/=10;
        ans=ans+pow(rem,digit);
    }

    if(ans==num)
    return 1;
    else
    return 0;
}

int main()
{
    int num;
    cin>>num;

    //count digit
    int digit=countdigit(num);
    //Armstrong number
    cout<<Armstrong(num,digit)<<endl;
}*/