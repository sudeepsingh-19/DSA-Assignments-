
#include <iostream>
using namespace std;

int q[100], front = -1, rear = -1, size;

bool isEmpty()
{
    return front == -1;
}

bool isFull()
{
    return (rear + 1) % size == front;
}

void enqueue(int x)
{
    if (isFull())
        cout << "Queue is Full\n";
    else
    {
        if (front == -1)
            front = 0;

        rear = (rear + 1) % size;
        q[rear] = x;

        cout << "Element inserted\n";
    }
}

void dequeue()
{
    if (isEmpty())
        cout << "Queue is Empty\n";
    else
    {
        cout << "Deleted element: " << q[front] << endl;

        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % size;
    }
}

void peek()
{
    if (isEmpty())
        cout << "Queue is Empty\n";
    else
        cout << "Front element: " << q[front] << endl;
}

void display()
{
    if (isEmpty())
        cout << "Queue is Empty\n";
    else
    {
        cout << "Queue elements: ";

        int i = front;

        while (true)
        {
            cout << q[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % size;
        }

        cout << endl;
    }
}

int main()
{
    int choice, x;

    cout << "Enter queue size: ";
    cin >> size;

    do
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. isEmpty";
        cout << "\n4. isFull";
        cout << "\n5. Display";
        cout << "\n6. Peek";
        cout << "\n7. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter element: ";
                cin >> x;
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                cout << (isEmpty() ? "Queue is Empty" : "Queue is Not Empty") << endl;
                break;

            case 4:
                cout << (isFull() ? "Queue is Full" : "Queue is Not Full") << endl;
                break;

            case 5:
                display();
                break;

            case 6:
                peek();
                break;

            case 7:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (choice != 7);

    return 0;
}

