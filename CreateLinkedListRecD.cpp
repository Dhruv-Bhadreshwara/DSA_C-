#include<iostream>
using namespace std;

class Node
{
    public:

    Node *next;
    int data;

    Node(int value)
    {
        data=value;
        next=NULL;
    }
};

// Insert the Node at the end of the LinkedList using recursion
// Node *CreateLinkedList(int arr[],int index,int size)
// {
//    if(index==size)
//    {
//       return NULL;
//    }

//    Node *temp;
//    temp=new Node(arr[index]);
//    temp->next=CreateLinkedList(arr,index+1,size);
//    return temp;
// }

// int main()
// {
//    int arr[]={1,2,3,4,5};

//    Node *Head=NULL;
//    Head=CreateLinkedList(arr,0,5);

//    Node *temp;
//    temp=Head;

//    while(temp)
//    {
//      cout<<temp->data<<" ";
//      temp=temp->next;
//    }

//    return 0;
// }

// Insert the Node at the begining of the LinkedList

Node *CreateLinkedList(int arr[],int index,int size,Node *prev)
{
    if(index==size)
    return prev;

    Node *temp;
    temp=new Node(arr[index]);
    temp->next=prev;
    return CreateLinkedList(arr,index+1,size,temp);
}

int main()
{
    int arr[]={2,4,6,8,10};

    Node *Head;
    Head=NULL;

    Head=CreateLinkedList(arr,0,5,Head);

    Node *temp=Head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    return 0;
}