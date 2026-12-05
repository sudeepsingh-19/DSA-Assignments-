
#include <iostream>
#include <queue>
using namespace std;

queue<int> q1, q2;

void push(int x)
{
    q2.push(x);

    while (!q1.empty())
    {
        q2.push(q1.front());
        q1.pop();
    }

    swap(q1, q2);
    cout << "Element pushed\n";
}

void pop()
{
    if (q1.empty())
        cout << "Stack is Empty\n";
    else
    {
        cout << "Popped element: " << q1.front() << endl;
        q1.pop();
    }
}

void peek()
{
    if (q1.empty())
        cout << "Stack is Empty\n";
    else
        cout << "Top element: " << q1.front() << endl;
}

void display()
{
    if (q1.empty())
        cout << "Stack is Empty\n";
    else
    {
        queue<int> temp = q1;

        cout << "Stack elements: ";

        while (!temp.empty())
        {
            cout << temp.front() << " ";
            temp.pop();
        }

        cout << endl;
    }
}

int main()
{
    int choice, x;

    do
    {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Peek";
        cout << "\n4. Display";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter element: ";
                cin >> x;
                push(x);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (choice != 5);

    return 0;
}

