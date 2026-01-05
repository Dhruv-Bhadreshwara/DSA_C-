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
  //  Node A1(4);
    /*Node *Head;
    Head=new Node(4);

    cout<<Head->data<<endl;
    cout<<Head->next<<endl;*/
   
   // Insert the Node at Beginning

   /* Node *Head;
    Head=NULL;

    int arr[]={2,4,6,8,10};

    // Insert the Node at Beginning

    // Linked List doesn't exist

    for(int i=0;i<5;i++)
    {
        if(Head==NULL)
        {
            Head=new Node(arr[i]);
        }
        // Linked List exist karti ho
        else
        {
            Node *temp;
            temp=new Node(arr[i]);
            temp->next=Head;
            Head=temp;
        }
    }

    // print the value;

    Node *temp=Head;

    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    };*/

    // Insert the value at end

    Node *Head,*Tail;
    Tail=Head=NULL;

    int arr[]={2,4,6,8,10};
    // Insert the value at end

    for(int i=0;i<5;i++)
    {
        // Linked List is empty

        if(Head==NULL)
        {
            Head=new Node(arr[i]);
            Tail=Head;
        }
        // Linked List exist karti hai
        else
        {
            Tail->next=new Node(arr[i]);
            Tail=Tail->next;
        }
    }

    Node *temp;
    temp=Head;

    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }

}