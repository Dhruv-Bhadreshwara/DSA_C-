#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        string s;
        cin>>s;

        bool continuous_three_empty_cells=false;
        int total_count=0;

        for(int i=0;i<n;i++)
        {
           if(s[i]=='.'&& i+1<n && s[i+1]=='.' && i+2<n && s[i+2]=='.')
           {
              continuous_three_empty_cells=true;
              break;
           } 
           else if(s[i]=='.')
           total_count++;
        }
        
        if(continuous_three_empty_cells)
        cout<<2<<endl;
        else
        cout<<total_count<<endl;
    }

    return 0;
}