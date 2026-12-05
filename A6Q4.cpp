
#include <iostream>
#include <string>
using namespace std;

struct Node
{
    char data;
    Node *prev;
    Node *next;
};

Node *head = NULL;
Node *tail = NULL;

void insertEnd(char x)
{
    Node *newNode = new Node;
    newNode->data = x;
    newNode->next = NULL;
    newNode->prev = tail;

    if (head == NULL)
        head = tail = newNode;
    else
    {
        tail->next = newNode;
        tail = newNode;
    }
}

bool isPalindrome()
{
    Node *left = head;
    Node *right = tail;

    while (left != NULL && right != NULL)
    {
        if (left->data != right->data)
            return false;

        left = left->next;
        right = right->prev;

        if (left == right)
            break;

        if (left == right->next)
            break;
    }

    return true;
}

int main()
{
    string s;

    cout << "Enter a string: ";
    cin >> s;

    for (int i = 0; i < s.length(); i++)
        insertEnd(s[i]);

    if (isPalindrome())
        cout << "True";
    else
        cout << "False";

    return 0;
}

