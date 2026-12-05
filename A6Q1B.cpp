
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *head = NULL;

void insertBeginning(int x)
{
    Node *newNode = new Node;
    newNode->data = x;

    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
    }
    else
    {
        Node *temp = head;

        while (temp->next != head)
            temp = temp->next;

        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }
}

void insertEnd(int x)
{
    Node *newNode = new Node;
    newNode->data = x;

    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
    }
    else
    {
        Node *temp = head;

        while (temp->next != head)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
    }
}

void insertBefore(int key, int x)
{
    if (head == NULL)
    {
        cout << "List is Empty\n";
        return;
    }

    if (head->data == key)
    {
        insertBeginning(x);
        return;
    }

    Node *prev = head;
    Node *temp = head->next;

    while (temp != head && temp->data != key)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == head)
        cout << "Node not found\n";
    else
    {
        Node *newNode = new Node;
        newNode->data = x;
        newNode->next = temp;
        prev->next = newNode;
    }
}

void insertAfter(int key, int x)
{
    if (head == NULL)
    {
        cout << "List is Empty\n";
        return;
    }

    Node *temp = head;

    do
    {
        if (temp->data == key)
        {
            Node *newNode = new Node;
            newNode->data = x;
            newNode->next = temp->next;
            temp->next = newNode;
            return;
        }

        temp = temp->next;

    } while (temp != head);

    cout << "Node not found\n";
}

void deleteNode(int key)
{
    if (head == NULL)
    {
        cout << "List is Empty\n";
        return;
    }

    Node *temp = head;
    Node *prev = NULL;

    if (head->data == key)
    {
        if (head->next == head)
        {
            delete head;
            head = NULL;
        }
        else
        {
            Node *last = head;

            while (last->next != head)
                last = last->next;

            temp = head;
            head = head->next;
            last->next = head;
            delete temp;
        }

        cout << "Node deleted\n";
        return;
    }

    prev = head;
    temp = head->next;

    while (temp != head && temp->data != key)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == head)
        cout << "Node not found\n";
    else
    {
        prev->next = temp->next;
        delete temp;
        cout << "Node deleted\n";
    }
}

void search(int key)
{
    if (head == NULL)
    {
        cout << "List is Empty\n";
        return;
    }

    Node *temp = head;
    int pos = 1;

    do
    {
        if (temp->data == key)
        {
            cout << "Node found at position: " << pos << endl;
            return;
        }

        temp = temp->next;
        pos++;

    } while (temp != head);

    cout << "Node not found\n";
}

void display()
{
    if (head == NULL)
    {
        cout << "List is Empty\n";
        return;
    }

    Node *temp = head;

    cout << "Circular Linked List: ";

    do
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head);

    cout << "(Back to Head)\n";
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

