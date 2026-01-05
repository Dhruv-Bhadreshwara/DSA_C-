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

    // Insert at start;

    // LinkedList doesn't exist
    /*if(head==NULL)
    {
        head=new Node(5);
    }
    // Already exist
    else
    {
        Node *temp=new Node(5);
        temp->next=head;
        head->prev=temp;
        head=temp;
    }*/

    // Insert at any given position

    int pos=2;

    // insert at start
    if(pos==0)
    {
        // LinkedList exist na kare
        if(head==NULL)
        {
            head=new Node(5);
        }
        // Exist karti ho
        else
        {
            Node *temp=new Node(5);
            temp->next=head;
            head->prev=temp;
            head=temp;
        }
    }
    else
    {
        Node *curr=head;
        // Go to the node,after which I have to insert
        while(--pos)
        {
            curr=curr->next;
        };

        // Insert at end
        if(curr->next==NULL)  // Last Node
        {
            Node *temp=new Node(5);
            temp->prev=curr;
            curr->next=temp;
        }
        // Insert at middle
        else
        {
            Node *temp=new Node(5);
            temp->next=curr->next;
            temp->prev=curr;
            curr->next=temp;
            temp->next->prev=temp;
        }
    }

    Node *trav=head;
    while(trav)
    {
        cout<<trav->data<<" ";
        trav=trav->next;
    }
}