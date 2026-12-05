
#include <iostream>
using namespace std;

int stack[100], top = -1, size;

void push()
{
    int value;

    if(top == size - 1)
        cout << "Stack Overflow";
    else
    {
        cout << "Enter value: ";
        cin >> value;

        top++;
        stack[top] = value;

        cout << "Element pushed";
    }
}

void pop()
{
    if(top == -1)
        cout << "Stack Underflow";
    else
    {
        cout << "Deleted element: " << stack[top];
        top--;
    }
}

void isEmpty()
{
    if(top == -1)
        cout << "Stack is Empty";
    else
        cout << "Stack is not Empty";
}

void isFull()
{
    if(top == size - 1)
        cout << "Stack is Full";
    else
        cout << "Stack is not Full";
}

void display()
{
    if(top == -1)
        cout << "Stack is Empty";
    else
    {
        cout << "Stack elements:\n";

        for(int i = top; i >= 0; i--)
            cout << stack[i] << endl;
    }
}

void peek()
{
    if(top == -1)
        cout << "Stack is Empty";
    else
        cout << "Top element: " << stack[top];
}

int main()
{
    int choice;

    cout << "Enter stack size: ";
    cin >> size;

    do
    {
        cout << "\n\n----- STACK MENU -----\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. isEmpty\n";
        cout << "4. isFull\n";
        cout << "5. Display\n";
        cout << "6. Peek\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                isEmpty();
                break;

            case 4:
                isFull();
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

    } while(choice != 7);

    return 0;
}

