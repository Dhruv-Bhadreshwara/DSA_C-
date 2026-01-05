#include<iostream>
using namespace std;
int main()

/*{
    int row,col;

    for(row=1;row<=5;row=row+1)
    {
        for(col=1;col<=5;col=col+1)
        {
            cout<<"4 ";
        }
        cout<<endl;
    }
}*/

/*{
    int row,col;

    for(row=1;row<=6;row=row+1)
    {
        for(col=1;col<=5;col=col+1)
        {
            cout<<col*col<<" ";
        }
        cout<<endl;
    }
}*/

/*{
    int row,col;

    for(row=1;row<=5;row=row+1)
    {
        for(col=1;col<=6;col=col+1)
        {
            cout<<col*col*col<<" ";
        }
        cout<<endl;
    }
}*/

/*{
    int row;
    char col;

    for(row=1;row<=5;row=row+1)
    {
        for(col='F';col<='K';col=col+1)
        {
            cout<<col<<" ";
        }
        cout<<endl;
    }
}*/

// second method
/*{
    int row,col;
    
    for(row=1;row<=5;row=row+1)
    {
        for(col=1;col<=6;col+=1)
        {
            char name='F'+col-1;

            cout<<name<<"  ";
        }
        cout<<endl;
}*/

/*{
    int row,col;
     {
        for(row=1;row<=6;row++)
        {
            for(col=1;col<=row;col++)
            cout<<col<<"  ";
            cout<<endl;
        }
    
     }
     
}*/

/*{
    int row,col;
    

    for(row=1;row<=5;row++)
    {
        for(col=1;col<=row;col++)
        {
            char name = 'A'+col-1;
            cout<<name<<"  ";
            
        }
        cout<<endl;
    }
}*/

/*{
    int row,col;

    for(row=10;row<=15;row++)
    {
        for(col=10;col<=row;col++)
        {
            cout<<col<<"  ";
        }
        cout<<endl;
    }
}*/

/*{
    int row,col;
    
    for(row=4;row>=1;row--)
    {
        for(col=1;col<=row;col++)
        {
            char name='A'+col-1;
            cout<<name<<"  ";
        }
        cout<<endl;
    }
}*/

/*{
    int row,col,n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=1;row<=n;row++)
    {
        //space print
        for(col=1;col<=n-row;col++)
        cout<<"  ";


        //number print
        for(col=n;col>=n-row+1;col--)
        cout<<col<<" ";

        cout<<endl;
    }
    return 0;
}*/

/*{
    int row,col,n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=1;row<=n;row++)
    {
        //space print
        for(col=1;col<=n-row;col++)
        cout<<"  ";

        // charactor print
        for(char ch='A'+n-1;ch>='A'+n-row;ch--)
        cout<<ch<<" ";
        cout<<endl;
    }
    return 0;
}*/


{
    int row,col,n;
    cout<<"enter the number: ";
    cin>>n;

    for(row=1;row<=n;row++)
    {
        //space print
        for(col=1;col<=n-row;col++)
        cout<<"  ";


        //number print
        for(col=row;col<=row;++col)
        cout<<col<<" ";

        cout<<endl;
    }
    return 0;
}



