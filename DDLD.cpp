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

    // Node *head=NULL,*tail=NULL;

    // for(int i=0;i<5;i++)
    // {
    //     if(head==NULL)
    //     {
    //        head=new Node(arr[i]);
    //        tail=head;
    //     }
    //     else
    //     {
    //        Node *temp=new Node(arr[i]);
    //        temp->next=head;
    //        head->prev=temp;
    //        head=temp; 
    //     }
    // }

    // Node *rev=tail;
    // while(rev)
    // {
    //     cout<<rev->data<<" ";
    //     rev=rev->prev;
    // }

    // cout<<endl;

    // Node *print=head;
    // while(print)
    // {
    //     cout<<print->data<<" ";
    //     print=print->next;
    // }
     
     // Insert the Node at the end of the LinkedList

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
            tail->next=temp;
            temp->prev=tail;
            tail=temp;
        }
     }

     cout<<endl;

     while(tail)
     {
        cout<<tail->data<<" ";
        tail=tail->prev;
     }

     cout<<endl;

    Node *print;
    print=head;
    while(print)
    {
        cout<<print->data<<" ";
        print=print->next;
    }
    cout<<endl;

    // Insert the Node at the specific position of the LinkedList

   
   int pos=5;

   if(pos==0)
   {
       if(head==NULL)
       {
           head=new Node(30);
           
       }
       else
       {
           Node *temp=new Node(30);
           temp->next=head;
           head->prev=temp;
           head=temp;
       }
   }
   else
   {
      Node *curr=head;
      while(--pos)
      {
        curr=curr->next;
      }

      if(curr->next==NULL)
      {
         Node *temp=new Node(30);
         temp->prev=curr;
         curr->next=temp;
      }
      else
      {
        Node *temp=new Node(30);
        temp->next=curr->next;
        temp->prev=curr;
        curr->next=temp;
        curr->next->prev=temp;
      }
   }

   Node *trav=head;
   while(trav)
   {
      cout<<trav->data<<" ";
      trav=trav->next;
   }
}     