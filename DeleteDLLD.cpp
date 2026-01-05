#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node *prev;
    Node *next;

    Node(int value)
    {
        data=value;
        prev=NULL;
        next=NULL;
    }
};

int main()
{
    int arr[]={1,2,3,4,5};
     
    // Insert the Node at the begining of LinkedList

    Node *head=NULL,*tail=NULL;

    for(int i=0;i<5;i++)
    {
        if(head==NULL)
        {
           head=new Node(arr[i]);
           tail=head;
        }
        else
        {
           Node *temp=new Node(arr[i]);
           temp->next=head;
           head->prev=temp;
           head=temp; 
        }
    }

    Node *rev=tail;
    while(rev)
    {
        cout<<rev->data<<" ";
        rev=rev->prev;
    }

    cout<<endl;

    Node *print=head;
    while(print)
    {
        cout<<print->data<<" ";
        print=print->next;
    }

    cout<<endl;

    // Delete Node at start

    if(head)
    {
        // only one Node exist
        if(head->next==NULL)
        {
            Node *temp=head;
            head=NULL;
        }
        else
        {
             Node *temp=head;
             head=head->next;
             delete temp;
        }
    }

    Node *print3=head;
    while(print3)
    {
        cout<<print3->data<<" ";
        print3=print3->next;
    }

     cout<<endl;

    // // Delete Node at end

     if(head)
    {
        // only one Node exist
        if(head->next==NULL)
        {
            Node *temp=head;
            head=NULL;
        }
        else
        {
             Node *curr=head;
             while(curr->next)
             {
                curr=curr->next;
             }
             curr->prev->next=NULL;
             delete curr;
        }
    }

    Node *print4=head;
    while(print4)
    {
        cout<<print4->data<<" ";
        print4=print4->next;
    }
     cout<<endl;

   // Delete Node at the specific position

   int pos=2;

     if(pos==1)
     {
        if(head)
        {
            // only one Node exist
            if(head->next==NULL)
            {
              Node *temp=head;
              head=NULL;
            }
            else
            {
               Node *temp=head;
               head=head->next;
               delete temp;
            }
        }
     }
     else
     {
        Node *curr=head;
        Node *prev=NULL;
        while(--pos)
        {
            prev=curr;
           curr=curr->next;
        }

        if(curr->next==NULL)
        {
            curr->prev->next=NULL;
            delete curr;
        }
        else
        {
           prev->next=curr->next;
           delete curr;
        }
     }

  
    Node *print2=head;
    while(print2)
    {
        cout<<print2->data<<" ";
        print2=print2->next;
    }

}    