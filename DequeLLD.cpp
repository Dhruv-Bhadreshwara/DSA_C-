#include<iostream>
using namespace std;

class Node
{
   public:
   int data;
   Node *next,*prev;

   Node(int value)
   {
      data=value;
      next=prev=NULL;
   }
};

class deque
{
   Node *front,*rear;

   public:
   
   deque()
   {
     front=rear=NULL;
   }

   bool isempty()
   {
      return front==NULL;
   }

   void push_front(int x)
   {
      if(isempty())
      {
        cout<<"pushed "<<x<<"front of the deque\n";
        front=rear=new Node(x);
        return;
      }
      else
      {
        cout<<"pushed "<<x<<"front of the deque\n";
        Node *temp=new Node(x);
        temp->next=front;
        front->prev=temp;
        front=temp;
        return;
      }
   }

   void push_back(int x)
   {
      if(isempty())
      {
        cout<<"pushed "<<x<<"back of the deque\n";
        front=rear=new Node(x);
        return;
      }
      else
      {
        cout<<"pushed "<<x<<"back of the deque\n";
        Node *temp=new Node(x);
        temp->prev=rear;
        rear->next=temp;
        rear=temp;
        return;
      }
   }

   void pop_front()
   {
      if(isempty())
      {
         cout<<"queue underflow\n";
         return;
      }
      else
      {
         cout<<"popped "<<front->data<<" front of the deque\n";
         Node *temp;
         temp=front;
         front=front->next;
         delete temp;
         if(front)
         front->prev=NULL;
         else
         rear=NULL;
      }
   }

   void pop_back()
   {
      if(isempty())
      {
         cout<<"queue underflow\n";
         return;
      }
      else
      {
         cout<<"popped "<<rear->data<<" rear of the deque\n";
         Node *temp;
         temp=rear;
         rear=rear->prev;
         delete temp;
         if(rear)
         rear->next=NULL;
         else
         front=NULL;
      }
   }

   int start()
   {
      if(isempty())
      {
         cout<<"queue underflow\n";
         return 0;
      }
      else
      return front->data;
   }

   int back()
   {
      if(isempty())
      {
         cout<<"queue underflow\n";
         return 0;
      }
      else
      return rear->data;
   }
};

int main()
{
   deque q;
    q.push_back(7);
    q.pop_back();
    q.push_front(9);
    q.push_front(8);
    q.push_back(6);
    cout<<q.start()<<endl;
    cout<<q.back()<<endl;
    q.push_back(6);
    q.push_back(6);
    q.push_back(6);
    q.push_back(6);
}