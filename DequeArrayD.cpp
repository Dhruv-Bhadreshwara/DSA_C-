#include<iostream>
using namespace std;

class deque
{
   int *arr;
   int front,rear,size;

   public:
   // constructor
   deque(int n)
   {
      arr=new int[n]; 
      front=rear=-1;
      size=n;
   }

   bool isempty()
   {
      return front==-1;
   }

   bool isfull()
   {
      return (rear+1)%size==front;
   }

   void push_front(int x)
   {
      if(isfull())
      {
        cout<<"deque overflow\n";
        return;
      }
      else if(isempty())
      {
         cout<<"pushed "<<x<<" front of the deque\n";
         front=rear=0;
         arr[front]=x;
         return;
      }
      else
      {
         cout<<"pushed "<<x<<" front of the deque\n";
         front=(front-1+size)%size;
         arr[front]=x;
         return;
      }
   }

   void push_back(int x)
   {
      if(isfull())
      {
        cout<<"deque overflow\n";
        return;
      }
      else if(isempty())
      {
         cout<<"pushed "<<x<<" back of the deque\n";
         front=rear=0;
         arr[rear]=x;
         return;
      }
      else
      {
        cout<<"pushed "<<x<<" back of the deque\n";
        rear=(rear+1)%size;
        arr[rear]=x;
        return;
      }
   }

   void pop_front()
   {
      if(isempty())
      {
        cout<<"deque Underflow\n";
        return;
      }
      else if(front==rear)
      {
         cout<<"poped "<<arr[front]<<" front of the deque\n";
         front=rear=-1;
      }
      else
      {
         cout<<"poped "<<arr[front]<<" front of the deque\n";
         front=(front+1)%size;
      }
   }

   void pop_back()
   {
      if(isempty())
      {
        cout<<"deque Underflow\n";
        return;
      }
      else if(front==rear)
      {
         cout<<"poped "<<arr[rear]<<" back of the deque\n";
         front=rear=-1;
      }
      else
      {
         cout<<"poped "<<arr[rear]<<" back of the deque\n";
         rear=(rear-1+size)%size;
      }
   }

   int start()
   {
       if(isempty())
       {
        cout<<"deque Underflow\n";
        return -1;
       }
       else
       {
          return arr[front];
       }
   }

   int end()
   {
       if(isempty())
       {
        cout<<"deque Underflow\n";
        return -1;
       }
       else
       {
          return arr[rear];
       }
   }
};

int main()
{
    deque q(5);
    q.push_back(7);
    q.pop_back();
    q.push_front(9);
    q.push_front(8);
    q.push_back(6);
    cout<<q.start()<<endl;
    cout<<q.end()<<endl;
    q.push_back(6);
    q.push_back(6);
    q.push_back(6);
    q.push_back(6);
}