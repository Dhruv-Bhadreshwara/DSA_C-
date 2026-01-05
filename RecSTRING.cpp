#include<iostream>
using namespace std;

bool checkpal(string str,int start,int end)
{
    // base condition
    if(start>=end)
    return 1;

    // not matched
    if(str[start]!=str[end])
    return 0;
    // matched
    else
    return checkpal(str,start+1,end-1);
}

int count(string str,int index)
{
    // base case
    if(index==-1)
    return 0;

    // vowel hoga
    if(str[index]=='a'||str[index]=='e'||str[index]=='i'||str[index]=='o'||str[index]=='u')
    return 1+count(str,index-1);
    // vowel nahi hoga
    else
    return count(str,index-1);
}

void rev(string &str,int start,int end)
{
    // base condition
    if(start>=end)
    return;

    char c=str[start];
    str[start]=str[end];
    str[end]=c;

    rev(str,start+1,end-1);
   
}

void lowertoupper(string &str,int index)
{
    // base case
    if(index==-1)
    return;

    str[index]=str[index]-'a'+'A';
    lowertoupper(str,index-1);

}

int main()
{
    // check palindrome
    string str="naman";
    cout<<checkpal(str,0,4)<<endl;

    // count vowel
    cout<<count(str,4)<<endl;

    // reverse a string
    rev(str,0,4);
    cout<<str<<endl;

    // lowercase to uppercase
     lowertoupper(str,21);
     cout<<str<<endl;
}