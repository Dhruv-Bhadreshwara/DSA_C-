#include<iostream>
using namespace std;

int main()
{
    /*char arr[]={'a','p','p','l','e'};
    //cout<<arr;
    for(int i=0;i<5;i++)
    cout<<arr[i];*/

   /* char arr[10];
    cin>>arr;
    arr[2]='\0';
    cout<<arr;*/

   /* string s="rohit";
    cout<<s;*/
    
   /* string s;
    cin>>s;
    cout<<s; */

   /* string s;
    getline(cin,s);
    cout<<s<<endl;
    cout<<s.size();*/

   // string s1="rohit",s2="mohit";
   // string s3=s1+s2;
   //  cout<<s3;

 // string s3=s1.append(s2);
 // cout<<s3;

 // s1.push_back('p');
 //  cout<<s1;

 //  s1.pop_back(); 
 //  cout<<s1;

  // s1=s1+'p';
  //  cout<<s1;
 //  s1=s1+"pa";
  // cout<<s1;

 /* string s="rohit negi is a \"good\" boy";
  cout<<s;
  string s1="\0";
  cout<<s1;*/

   string s="rohit";
   
   // reverse string

   int start=0,end=s.size()-1;

   while(start<end)
   {
     swap(s[start],s[end]);
     start++,end--;
   }
   cout<<s;

   //size of string
   int size=0;
   while(s[size]!='\0')
   {
     size++;
   }
   cout<<endl;
   cout<<size<<" ";

   string s2="naman";
   start=0;
   end=s2.size()-1;

  while(start<end)
  {
    if(s2[start]!=s2[end])
    {
      cout<<"Not a palindrome";
      return 0;
    }
    start++;
    end--;

    
  }
  cout<<"Palindrome";

} 


