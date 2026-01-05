#include<iostream>
using namespace std;
int main()
/*{
    int row,col;
    int n;
    cout<<"input number: ";
    cin>>n;

    for(row=1;row<=n;row=row+1)
    {

        //space print

        for(col=1;col<=n-row;col=col+1)
        cout<<"  ";

        //star print

        for(col=1;col<=row;col=col+1)
        {
        cout<<"* ";
        }
        cout<<endl;
    }
    
}*/

/*{
    int row,col;
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=1;row<=n;row=row+1)
    {
        //space print

        for(col=1;col<=n-row;col=col+1)
        cout<<"  ";

        //number print
        
        for(col=1;col<=row;col=col+1)
        {
            cout<<row<<" ";
        }
        cout<<endl;
        
    }
    
}*/

/*{
    int row,col;
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=1;row<=n;row=row+1)
    {
        //space print

        for(col=1;col<=n-row;col=col+1)
        cout<<"  ";

        //char print 

        char name='A';
        for(name='A';name<='A'+row-1;name=name+1)
        cout<<name<<" ";

        cout<<endl;
    }
}*/

/*{
    int row,col;
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=1;row<=n;row=row+1)
    {
        //space print

        for(col=1;col<=n-row;col=col+1)
        cout<<"  ";

        //char print
         
        for(col=1;col<=row;col=col+1)
        {
            char name='A'+col-1;
            cout<<name<<" ";
        }
        cout<<endl;
    }
}*/

{
    int row,col;
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=1;row<=n;row=row+1)
    {
        //space print

        for(col=1;col<=n-row;col=col+1)
        cout<<"  ";

        // star print

        for(col=1;col<=2*row-1;col=col+1)
        cout<<"* ";

        cout<<endl;
    }
}*/

/*{
    int row,col;
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=1;row<=n;row=row+1)
    {
        // space print

        for(col=1;col<=n-row;col=col+1)
        cout<<"  ";

        //1 to row

        for(col=1;col<=row;col=col+1)
        cout<<col<<" ";

        //row-1 to 1

        for(col=row-1;col>=1;col=col-1)
        cout<<col<<" ";

        cout<<endl;
    }
}*/

/*{
    int row,col,n;
    cout<<"enter the input: ";
    cin>>n;

    for(row=n;row>=1;row=row-1)
    {
        //space print
        for(col=1;col<=n-row;col=col+1)
        cout<<"  ";

        //star print
        for(col=1;col<=2*row-1;col=col+1)
        cout<<"* ";

        cout<<endl;
    }
}*/

/*{
    int row,col,n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=n;row>=1;row=row-1)
   
    {
        //print *
        for(col=1;col<=row;col=col+1)
        cout<<"* ";

        //print space
        for(col=1;col<=2*n-2*row;col=col+1)
        cout<<"  ";

        //print *
        for(col=1;col<=row;col=col+1)
        cout<<"* ";

        cout<<endl;
    }

    
     for(row=1;row<=5;row=row+1)
    {
        //print *
        for(col=1;col<=row;col=col+1)
        cout<<"* ";

        //print space
        for(col=1;col<=2*n-2*row;col=col+1)
        cout<<"  ";

        //print *
        for(col=1;col<=row;col=col+1)
        cout<<"* ";

        cout<<endl;
    }

    
}*/

/*{
    int row,col,n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=1;row<=n;row=row+1)
    {
        //print *
        for(col=1;col<=row;col=col+1)
        cout<<"* ";

        //print space
        for(col=1;col<=2*n-2*row;col=col+1)
        cout<<"  ";

        //print *
        for(col=1;col<=row;col=col+1)
        cout<<"* ";

        cout<<endl;
    }

    for(row=(n-1);row>=1;row=row-1)
    {
       //print *
       for(col=1;col<=row;col=col+1)
       cout<<"* ";

       //print space
       for(col=1;col<=2*n-2*row;col=col+1)
       cout<<"  ";

       //print *
       for(col=1;col<=row;col=col+1)
       cout<<"* ";

       cout<<endl;
    }
}*/

