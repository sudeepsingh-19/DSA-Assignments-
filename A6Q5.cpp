
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

bool isCircular(Node* head)
{
    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
            return true;
    }

    return false;
}

int main()
{
    Node *head = NULL, *tail = NULL, *temp;
    int n, x, choice;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> x;

        temp = new Node;
        temp->data = x;
        temp->next = NULL;

        if (head == NULL)
            head = tail = temp;
        else
        {
            tail->next = temp;
            tail = temp;
        }
    }

    cout << "Make the list circular? (1-Yes, 0-No): ";
    cin >> choice;

    if (choice == 1 && tail != NULL)
        tail->next = head;

    if (isCircular(head))
        cout << "Linked List is Circular.";
    else
        cout << "Linked List is not Circular.";

    return 0;
}

