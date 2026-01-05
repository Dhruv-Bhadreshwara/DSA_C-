#include<iostream>
#include<stack>
using namespace std;

bool check(string str)
{
    stack<char>s;
    
    for(int i=0;i<str.size();i++)
    {
        // Opening
        if(str[i]=='(')
        s.push(str[i]);
        // closing
        else
        {
            if(s.empty())
            return 0;
            else
            s.pop();
        }
    }

    return s.empty();
}

bool check_method2(string str)
{
    int left=0;

    for(int i=0;i<str.size();i++)
    {
        if(str[i]=='(')
        left++;
        else
        {
            if(left==0)
            return 0;
            else
            left--;
        }
    }

    return left==0;
}

int main()
{
    string str="()(())";
    cout<<check_method2(str)<<endl;
    return 0;
}