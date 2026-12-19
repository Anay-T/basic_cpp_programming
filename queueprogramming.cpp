#include <iostream>
using namespace std;
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int value)
{
    if ((front == 0 && rear == SIZE - 1) || (front == rear + 1))
    {
        cout << "Queue is Full\n";
    }
    else
    {
        if (front == -1)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            if (rear == SIZE - 1)
            {
                rear = 0;
            }
            else
            {
                rear++;
            }
        }

        queue[rear] = value;
        cout << "Inserted " << value << endl;
    }
}

int dequeue()
{
    if (front == -1)
    {
        cout << "Queue is Empty\n";
        return -1;
    }

    int data = queue[front]; 

    if (front == rear) // Last element
    {
        front = -1;
        rear = -1;
    }
    else
    {
        if (front == SIZE - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }

    return data;
}

void display()
{
    if (front == -1)
    {
        cout << "Queue is Empty\n";
        return;
    }

    cout << "Queue elements: \n";
    int i = front;

    while (true)
    {
        cout << queue[i] << "\n";
        if (i == rear)   {
            break;    }
        i = (i + 1) % SIZE;
    }

    cout << endl;
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    cout << "Dequeued: " << dequeue()  << endl;

    display();

    return 0;
}