
#include <iostream>
using namespace std;

#define SIZE 5

int q[SIZE];
int front = -1, rear = -1;

void enqueue(int value)
{
    if((rear + 1) % SIZE == front)
    {
        cout << "Queue is Full\n";
        return;
    }

    if(front == -1)
        front = 0;

    rear = (rear + 1) % SIZE;
    q[rear] = value;

    cout << value << " inserted\n";
}

void dequeue()
{
    if(front == -1)
    {
        cout << "Queue is Empty\n";
        return;
    }

    cout << q[front] << " deleted\n";

    if(front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front = (front + 1) % SIZE;
    }
}

void display()
{
    if(front == -1)
    {
        cout << "Queue is Empty\n";
        return;
    }

    cout << "Queue elements: ";

    int i = front;

    while(true)
    {
        cout << q[i] << " ";

        if(i == rear)
            break;

        i = (i + 1) % SIZE;
    }

    cout << endl;
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();

    dequeue();

    display();

    enqueue(50);

    display();

    return 0;
}
