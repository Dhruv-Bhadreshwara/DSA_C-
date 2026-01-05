#include<iostream>
using  namespace std;

class Queue
{
    int *arr;
    int front,rear,size;
    public:

    Queue(int n)
    {
        arr=new int[n];
        size=n;
        front=rear=-1;
    }

    bool Isempty()
    {
       return front==-1;
    }

    bool Isfull()
    {
        return (rear+1)%size==front;
    }

    void push(int x)
    {
        if(Isfull())
        {
            cout<<"Queue is Overflow\n";
            return;
        }
        else if(Isempty())
        {
            rear=rear+1;
            front=rear;
            cout<<"pushed "<<x<<" into the Queue\n";
            arr[0]=x;
        }
        else
        {
            rear=rear+1;
            arr[rear]=x;
            cout<<"pushed "<<x<<" into the Queue\n";
        }
    }

    void pop()
    {
        if(Isempty())
        {
            cout<<"Queue is Underflow\n";
            return;
        }
        else
        {
            if(front=rear)
            {
                cout<<"Popped "<<arr[front]<<" into the Queue\n";
                front=rear=-1;
            }
            else
            {
                cout<<"Popped "<<arr[front]<<" into the Queue\n";
                front=front+1;
            }
        }
    }

    int start()
    {
        if(Isempty())
        {
            cout<<"Queue is underflow\n";
            return 0;
        }
        else
        return arr[front];
    }

};

int main()
{
    Queue q(5);
    q.push(5);
    q.push(15);
    q.push(51);
    q.pop();
    q.pop();
   // q.pop();
   // cout<<q.start()<<endl;
    int x=q.start();
    if(!q.Isempty())
    cout<<x<<" ";
}