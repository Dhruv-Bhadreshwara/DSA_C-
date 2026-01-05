/*#include<bits/stdc++.h>
using namespace std;

bool check(string s,string x)
{
    if(x.size()<s.size())
    return false;
    else 
    for(int i=0;i<x.size()-s.size()+1;i++)
    {
        if(x.substr(i,s.size())==s)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
    long long n,m;
    cin>>n>>m;

    string x;
    cin>>x;

    string s;
     cin>>s;

    string x0=x;
    string x1=x0+x0;
    string x2=x1+x1;
    string x3=x2+x2;
    string x4=x3+x3;
    string x5=x4+x4;

    long long ans=-1;

    if(check(s,x0))
    ans=0;
    else if(check(s,x1))
    ans=1;
    else if(check(s,x2))
    ans=2;
    else if(check(s,x3))
    ans=3;
    else if(check(s,x4))
    ans=4;
    else if(check(s,x5))
    ans=5;

    cout<<ans<<endl;
    }   

    return 0;
}*/

//cp-31-800- 8 A. How Much Does Daytona Cost?
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        long long k;
        cin>>k;

        long long a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }

        bool segement=false;

        for(int i=0;i<n;i++)
        {
            if(a[i]==k)
            segement=true;
        }

        if(segement)
        cout<<"Yes"<<endl;
        else
        cout<<"No"<<endl;
    }

    return 0;
}*/

// cp-31-800-11 A. Ambitious Kid
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long N;
    cin>>N;

    long long A[N];

    for(int i=0;i<N;i++)
    cin>>A[i];
 
    long long min_operation=INT_MAX;

    for(int i=0;i<N;i++)
    {
        min_operation=min(min_operation,abs(A[i]));
    }

    cout<<min_operation<<endl;
    
    return 0;

}*/

//cp-31-800-12 B. Sequence_Game.cpp
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        vector<long long>b(n),a;

        for(int i=0;i<n;i++)
        cin>>b[i];

        a.push_back(b[0]);

        for(int i=1;i<n;i++)
        {
            if(b[i-1]<=b[i])
            {
                a.push_back(b[i]);
            }
            else
            {
                a.push_back(b[i]);
                a.push_back(b[i]);
            }
        }

        cout<<a.size()<<endl;

        for(auto it:a)
        cout<<it<<" "<<endl;
    }

    return 0;
}*/

/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    cin>>n;

    long long fact=1;

    for(int i=1;i<=n;i++)
    {
        fact*=i;
    }

    cout<<fact<<endl;

    return 0;
}*/

/*#include<bits/stdc++.h>
using namespace std;

void anticlockwise(long long arr[],long long n)
{
    long long c=arr[0];
    for(int i=1;i<n;i++)
    {
        arr[i-1]=arr[i];
    }
    arr[n-1]=c;
}

void rotateleftside(long long arr[],long long n,long long k)
{
      k=k%n;

      reverse(arr,arr+k);

      reverse(arr+k,arr+n);

      reverse(arr,arr+n);
}

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long k;
        cin>>k;

        long long n;
        cin>>n;

        long long a[n];

        for(int i=0;i<n;i++)
        cin>>a[i];

       rotateleftside(a,n,k);

        for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
        cout<<endl;

        return 0;
    }
}*/

// cp-31-800-13 A.United We Stand
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        vector<long long>a(n);

        for(int i=0;i<n;i++)
        cin>>a[i];

        long long mx=*max_element(a.begin(),a.end());

        vector<long long>b,c;

        for(int i=0;i<n;i++)
        {
            if(a[i]==mx)
            c.push_back(a[i]);
            else
            b.push_back(a[i]);
        }

        if(b.size()==0)
        cout<<-1<<endl;
        else
        {
            cout<<b.size()<<" "<<c.size()<<endl;
            for(auto it:b)
            cout<<it<<" ";
            for(auto it:c)
            cout<<it<<" ";
            cout<<endl;
        }
    }

    return 0;
}*/

/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cout<<"Enter the string: ";
    cin>>s;

    int k;
    cout<<"Enter the position for rotation: ";
    cin>>k;

    k=k%s.size();

  //  reverse(s.begin(),s.end());  // for right side rotation
    reverse(s.begin(),s.begin()+k); // for left side rotation
    reverse(s.begin()+k,s.end());
    reverse(s.begin(),s.end());

    for(auto it:s)
    cout<<it;
    cout<<endl;

    return 0;

}*/

// cp-31-800-14 A.Buttons
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
       long long a,b,c;
       cin>>a>>b>>c;

       if(c%2==1)
       {
          if(b>a)
          cout<<"Second"<<endl;
          else
          cout<<"First"<<endl;
       }
       else
       {
          if(a>b)
          cout<<"First"<<endl;
          else
          cout<<"Second"<<endl;
       }
    }

    return 0;
}*/

//cp-31-800-15 A.Array Coloring
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        long long a[n];

        for(int i=0;i<n;i++)
        cin>>a[i];

        long long sum=0;

        for(int i=0;i<n;i++)
        {
            if(a[i]%2==1)
            sum+=a[i];
        }

        if(sum%2==1)
        cout<<"No"<<endl;
        else
        cout<<"Yes"<<endl;
    }

    return 0;
}*/

// cp-32-800-16 A.Desorting
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        long long a[n];
        for(int i=0;i<n;i++)
        cin>>a[i];

        long long min_diff=INT_MAX;


         bool sorted = is_sorted(a, a + n);
         if (sorted)
         {
             for(int i=0;i<n-1;i++)
             {
                 for(int j=i+1;j<n;j++)
                 {
                   min_diff=min(min_diff,a[j]-a[i]);
                 }
             }

             if(min_diff==1||min_diff==0)
             cout<<1<<endl;
             else
             cout<<((min_diff)/2)+1<<endl;
         }
         else
         cout << 0<<endl;
    
    }

    return 0;
}*/

// cp-31-800-17 A. Forbidden Integer
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n,k,x;
        cin>>n>>k>>x;

        if(x!=1)
        {
            cout<<"YES"<<endl;
            cout<<n<<endl;
            for(int i=1;i<=n;i++)
            cout<<1<<" ";
            cout<<endl;
        }
        else
        {
            if(k==1||(k==2&&n%2==1))
            cout<<"NO"<<endl;
            else
            {
                cout<<"YES"<<endl;
                if(n%2==0)
                {
                    cout<<n/2<<endl;
                    for(int i=1;i<=n/2;i++)
                    cout<<2<<" ";
                    cout<<endl;
                }
                else
                {
                    cout<<((n-3)/2)+1<<endl;
                    for(int i=1;i<=(n-3)/2;i++)
                    {
                      cout<<2<<" ";
                    }  
                    cout<<3<<endl;
                }
            }
        }
    }
    return 0;
}*/

// cp-31-800-18 A. Grasshopper on a Line
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long x,k;
        cin>>x>>k;

        if(x%k==0)
        {
           cout<<2<<endl;

           cout<<1<<" "<<x-1<<endl;
        }
        else
        {
            cout<<1<<endl;
            cout<<x<<endl;
        }
    }

    return 0;
}*/

// cp-31-800-19 A. Unit Array
/*#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        long long a[n];
        for(long long i=0;i<n;i++)
        cin>>a[i];

        long long positive_count=0,negative_count=0;

        for(long long i=0;i<n;i++)
        {
            if(a[i]==1)
            positive_count++;
            else
            negative_count++;
        }

        long long operation=0;
        while(positive_count<negative_count || negative_count%2==1)
        {
             positive_count++;
             negative_count--;
             operation++;
        }

        cout<<operation<<endl;
        
    }

    return 0;
}*/

// cp-31-800-20 A. Twin Permutations
/*#include<bits/stdc++.h>/
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        long long a[n];
        for(int i=0;i<n;i++)
        cin>>a[i];

        for(int i=0;i<n;i++)
        {
            cout<<n+1-a[i]<<" ";
        }

        cout<<endl;
    }
    return 0;
}*/

// cp-31-800-21 B. Blank Space
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        long long a[n];
        for(long long i=0;i<n;i++)
        cin>>a[i];

        long long vis=0;
        vector<long long>ans;

        for(long long i=0;i<n;i++)
        {
            if(a[i]==0)
            vis++;
            else
            {
                ans.push_back(vis);
                vis=0;
            }
        }
        ans.push_back(vis); 

        long long max=0;

        for(long long i=0;i<ans.size();i++)
        {
            if(ans[i]>max)
            {
                max=ans[i];
            }
        }

        cout<<max<<endl;
    }

    return 0;
}*/

// cp-31-800-22 A. Coins
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n,k;
        cin>>n>>k;

        if(n%2==0 || (n-k)%2==0)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return 0;
}*/

// cp-31-800-24 A. We Need the Zero
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
        long long n;
        cin>>n;

        long long a[n];
        for(int i=0;i<n;i++)
        cin>>a[i];

        long long total_xor=0;

        for(int i=0;i<n;i++)
        total_xor^=a[i];

        if(n%2==1)
        cout<<total_xor<<endl;
        else
        {
            if(total_xor==0)
            cout<<total_xor<<endl;
            else
            cout<<-1<<endl;
        }
    }

    return 0;
}*/

// cp-31-800-23 A. Walking Master
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;

    while(t--)
    {
       long long source_x,source_y,destination_x,destination_y;
       cin>> source_x>>source_y>>destination_x>>destination_y;
       
       if(destination_y<source_y)
       {
          cout<<-1<<endl;
          continue;
       }

       int moves=destination_y-source_y;
       source_x+=moves;

       if(destination_x>source_x)
       {
          cout<<-1<<endl;
          continue;
       }

       moves+=(source_x-destination_x);
       cout<<moves<<endl;
    }

    return 0;
}*/

// cp-31-800-25 C. Prepend and Append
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

        long long ans=n;
        long long start=0,end=n-1;

        while(start<end)
        {
            if(s[start]!=s[end])
            ans-=2;
            else
            break;

            start++,end--;
        }
        
        cout<<ans<<endl;
    }

    return 0;
}

// cp-31-800-26 A. Serval and Mocha's Array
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

        vector<long long>a(n);
        for(int i=0;i<n;i++)
        cin>>a[i];

        int flag=0;

        for(int i=0;i<n-1;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(__gcd(a[i],a[j])<=2)
                flag=1;
            }
        }

        if(flag==0)
        cout<<"NO"<<endl;
        else
        cout<<"YES"<<endl;
        
    }

    return 0;
}

