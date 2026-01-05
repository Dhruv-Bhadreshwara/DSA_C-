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

Node* CreateLinkedList(int arr[],int index,int size)
{
    // Base case
    if(index==size)
    return NULL;

    Node *temp;
    temp=new Node(arr[index]);
    temp->next=CreateLinkedList(arr,index+1,size);

    return temp;
}

int main()
{
    Node *Head;
    Head=NULL;

    int arr[]={2,4,6,8,10};

    Head=CreateLinkedList(arr,0,5);
   
    // print the value
    Node *temp;
    temp=Head;
   

    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }

 //   Delete Node at starting of the LinkedList
    if(Head!=NULL)
    {
        Node *temp2=Head;
        Head=Head->next;
        delete temp2;
    }

     temp=Head;
    cout<<endl;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }

  //  Delete Node at End

    if(Head!=NULL)
    {
        if(Head->next==NULL)
        {
            Node *temp3=Head;
            Head=Head->next;
            delete temp3;
        }
        else
        {
            Node *curr=Head;
            Node *prev=NULL;
            while(curr->next!=NULL)
            {
                prev=curr;
                curr=curr->next;
            }
           
            //prev->next=NULL;
            prev->next=curr->next;
            delete curr;
        }
    }
     temp=Head;
    cout<<endl;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }

    // delete Node at specific position
    int x=3; // position where you intrested to delete Node

    
    if(Head)
    {
       if(x==1)
       {
         Node *temp4=Head;
         Head=Head->next;
         delete temp4;
       }
       else
       {
        
         Node *prev=NULL;
         Node *temp4=Head;
         x--;
         while(x--&&temp!=NULL)
         {
            prev=temp4;
            temp4=temp4->next;
         }
         if(temp4!=NULL)
         {
           prev->next=temp4->next;
           delete temp4;
         } 
       }
    }
   
    temp=Head;
    cout<<endl;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    
}