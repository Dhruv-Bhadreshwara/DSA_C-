#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node *next;

    Node(int value)
    {
        data=value;
        next=NULL;
    }
};

int main()
{
    
    int arr[]={1,2,3,4,5};

    // Insert the Node at the begining of the linkedlist

    /*Node *Head;
    Head=NULL;
    for(int i=0;i<5;i++)
    {
       if(Head==NULL)
       {
          Head=new Node(arr[i]);
       }
       else
       {
          Node *temp;
          temp=new Node(arr[i]);
          temp->next=Head;
          Head=temp;
    
       }
    }
    
    // print the data
    Node *temp;
    temp=Head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }*/

     // Insert the Node at the end of the linkedlist

     Node *Head,*tail;
     Head=tail=NULL;

     for(int i=0;i<5;i++)
     {
        Node *temp=new Node(arr[i]);

        if(Head==NULL)
        {
            Head=tail=temp;
        }
        else
        {
           tail->next=temp;
           tail=tail->next;
           //tail=temp;
        }
     }

     Node *temp;
     temp=Head;
     while(temp)
     {
        cout<<temp->data<<" ";
        temp=temp->next;
     }
     cout<<endl;

     // Insert the Node at desired(middle) position

     Node *tail2;
     tail2=Head;
     int x=3;
     x--;

     while(x--)
     {
        tail2=tail2->next;
     }

     Node *temp2=new Node(30);
     temp2->next=tail2->next;
     tail2->next=temp2;

     Node *temp3;
     temp3=Head;

     while(temp3)
     {
       cout<<temp3->data<<" ";
       temp3=temp3->next;
     }
}