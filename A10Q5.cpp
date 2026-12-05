
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

int main()
{
    Node *head = NULL;
    Node *temp, *newNode;
    int n, value, position;

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n < 1 || n > 100)
    {
        cout << "Invalid number of nodes";
        return 0;
    }

    cout << "Enter node values: ";

    for (int i = 0; i < n; i++)
    {
        cin >> value;

        newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
            head = newNode;
        else
            temp->next = newNode;

        temp = newNode;
    }

    cout << "Enter position to create loop (0 for no loop): ";
    cin >> position;

    if (position > 0 && position <= n)
    {
        Node *loopNode = head;

        for (int i = 1; i < position; i++)
            loopNode = loopNode->next;

        temp->next = loopNode;
    }

    Node *hashSet[211] = {NULL};

    temp = head;
    bool found = false;

    while (temp != NULL)
    {
        int index = temp->data % 211;

        if (index < 0)
            index += 211;

        while (hashSet[index] != NULL)
        {
            if (hashSet[index] == temp)
            {
                found = true;
                break;
            }

            index = (index + 1) % 211;
        }

        if (found)
            break;

        hashSet[index] = temp;
        temp = temp->next;
    }

    if (found)
        cout << "Output: true (Loop Found)";
    else
        cout << "Output: false (No Loop)";

    return 0;
}


