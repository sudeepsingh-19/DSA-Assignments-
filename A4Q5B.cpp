
#include <iostream>
#include <queue>
using namespace std;

queue<int> q;

void push(int x)
{
    q.push(x);

    int n = q.size();

    for (int i = 0; i < n - 1; i++)
    {
        q.push(q.front());
        q.pop();
    }

    cout << "Element pushed\n";
}

void pop()
{
    if (q.empty())
        cout << "Stack is Empty\n";
    else
    {
        cout << "Popped element: " << q.front() << endl;
        q.pop();
    }
}

void peek()
{
    if (q.empty())
        cout << "Stack is Empty\n";
    else
        cout << "Top element: " << q.front() << endl;
}

void display()
{
    if (q.empty())
        cout << "Stack is Empty\n";
    else
    {
        queue<int> temp = q;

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

