#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *head = NULL;

void insertEnd(int x)
{
    Node *newNode = new Node;
    newNode->data = x;
    newNode->next = NULL;

    if (head == NULL)
        head = newNode;
    else
    {
        Node *temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }
}

int countAndDelete(int key)
{
    int count = 0;

    while (head != NULL && head->data == key)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        count++;
    }

    Node *temp = head;

    while (temp != NULL && temp->next != NULL)
    {
        if (temp->next->data == key)
        {
            Node *del = temp->next;
            temp->next = del->next;
            delete del;
            count++;
        }
        else
            temp = temp->next;
    }

    return count;
}

void display()
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL";
}

int main()
{
    int n, x, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        insertEnd(x);
    }

    cout << "Enter key: ";
    cin >> key;

    int count = countAndDelete(key);

    cout << "Count: " << count << endl;

    cout << "Updated Linked List: ";
    display();

    return 0;
}

