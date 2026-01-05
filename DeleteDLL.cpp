#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node *next;
    Node *prev;

    Node(int value)
    {
        data=value;
        next=prev=NULL;
    }
};

Node *CreateDLL(int arr[],int index,int size,Node *back)
{
    if(index==size)
    return NULL;

    // Node create karo
    Node *temp=new Node(arr[index]);
    temp->prev=back;
    temp->next=CreateDLL(arr,index+1,size,temp);
    return temp;
}

int main()
{
    Node *head=NULL,*tail=NULL;

    // Create Doubly Linked list
    int arr[]={1,2,3,4,5};

    // Create Doubly Linked list using Recursion

    head=CreateDLL(arr,0,5,NULL);

    /*for(int i=0;i<5;i++)
    {
        // Linked Lsit doesn't exist
        if(head==NULL)
        {
            head=new Node(arr[i]);
            tail=head;
        }
        // Exist karti hai
        else
        {
            Node *temp=new Node(arr[i]);
            tail->next=temp;
            temp->prev=tail;
            tail=temp;
        }
    }*/

    // Delete at start

   /*if(head!=NULL)
    {
        // If Only one Node exist
        if(head->next==NULL)
        {
            delete head;
            head=NULL;
        }
        //If more than 1 node exist
        else
        {
            Node *temp=head;
            head=head->next;
            delete temp;
            head->prev=NULL;
        }
    }*/

    // Delete at end

    /*if(head!=NULL)
    {
        // If only 1 Node exist
        if(head->next==NULL)
        {
            delete head;
            head=NULL;
        }
        // More than 1 Node exist
        else
        {
            Node *curr=head;
            // last Node pe leke jaao
            while(curr->next)
            curr=curr->next;

            curr->prev->next=NULL;
            delete curr;
        }
    }*/

    // Delete at given position
    int pos=3;
    
    // Delete at start
    if(pos==1)
    {
         // If Only one Node exist
        if(head->next==NULL)
        {
            delete head;
            head=NULL;
        }
        //If more than 1 node exist
        else
        {
            Node *temp=head;
            head=head->next;
            delete temp;
            head->prev=NULL;
        }
    }
    else
    {
        Node *curr=head;
        while(--pos)
        curr=curr->next;

        // Delete at end
        if(curr->next==NULL)
        {
            curr->prev->next=NULL;
            delete curr;
        }
        // Delete at middle
        else
        {
            curr->prev->next=curr->next;
            curr->next->prev=curr->prev;
            delete curr;
        }
    }

    Node *trav=head;
    while(trav)
    {
        cout<<trav->data<<" ";
        trav=trav->next;
    }
}