
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;
};

Node *head = NULL;

void insertBeginning(int x)
{
    Node *newNode = new Node;
    newNode->data = x;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;

    head = newNode;
}

void insertEnd(int x)
{
    Node *newNode = new Node;
    newNode->data = x;
    newNode->next = NULL;

    if (head == NULL)
    {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    Node *temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

void insertBefore(int key, int x)
{
    Node *temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL)
    {
        cout << "Node not found\n";
        return;
    }

    Node *newNode = new Node;
    newNode->data = x;
    newNode->next = temp;
    newNode->prev = temp->prev;

    if (temp->prev != NULL)
        temp->prev->next = newNode;
    else
        head = newNode;

    temp->prev = newNode;
}

void insertAfter(int key, int x)
{
    Node *temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL)
    {
        cout << "Node not found\n";
        return;
    }

    Node *newNode = new Node;
    newNode->data = x;
    newNode->prev = temp;
    newNode->next = temp->next;

    if (temp->next != NULL)
        temp->next->prev = newNode;

    temp->next = newNode;
}

void deleteNode(int key)
{
    Node *temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL)
    {
        cout << "Node not found\n";
        return;
    }

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    delete temp;

    cout << "Node deleted\n";
}

void search(int key)
{
    Node *temp = head;
    int pos = 1;

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            cout << "Node found at position: " << pos << endl;
            return;
        }

        temp = temp->next;
        pos++;
    }

    cout << "Node not found\n";
}

void display()
{
    Node *temp = head;

    if (head == NULL)
    {
        cout << "List is Empty\n";
        return;
    }

    cout << "Doubly Linked List: ";

    while (temp != NULL)
    {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main()
{
    int choice, x, key;

    do
    {
        cout << "\n1. Insert at Beginning";
        cout << "\n2. Insert at End";
        cout << "\n3. Insert Before a Node";
        cout << "\n4. Insert After a Node";
        cout << "\n5. Delete a Specific Node";
        cout << "\n6. Search a Node";
        cout << "\n7. Display";
        cout << "\n8. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> x;
                insertBeginning(x);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> x;
                insertEnd(x);
                break;

            case 3:
                cout << "Enter value to insert: ";
                cin >> x;
                cout << "Insert before which node? ";
                cin >> key;
                insertBefore(key, x);
                break;

            case 4:
                cout << "Enter value to insert: ";
                cin >> x;
                cout << "Insert after which node? ";
                cin >> key;
                insertAfter(key, x);
                break;

            case 5:
                cout << "Enter node to delete: ";
                cin >> key;
                deleteNode(key);
                break;

            case 6:
                cout << "Enter value to search: ";
                cin >> key;
                search(key);
                break;

            case 7:
                display();
                break;

            case 8:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 8);

    return 0;
}

