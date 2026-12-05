
#include <iostream>
using namespace std;

struct DNode
{
    int data;
    DNode *prev;
    DNode *next;
};

struct CNode
{
    int data;
    CNode *next;
};

DNode *dhead = NULL;
CNode *chead = NULL;

void insertDLL(int x)
{
    DNode *newNode = new DNode;
    newNode->data = x;
    newNode->next = NULL;

    if (dhead == NULL)
    {
        newNode->prev = NULL;
        dhead = newNode;
    }
    else
    {
        DNode *temp = dhead;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
        newNode->prev = temp;
    }
}

void insertCLL(int x)
{
    CNode *newNode = new CNode;
    newNode->data = x;

    if (chead == NULL)
    {
        chead = newNode;
        newNode->next = chead;
    }
    else
    {
        CNode *temp = chead;

        while (temp->next != chead)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = chead;
    }
}

int sizeDLL()
{
    int count = 0;
    DNode *temp = dhead;

    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}

int sizeCLL()
{
    if (chead == NULL)
        return 0;

    int count = 0;
    CNode *temp = chead;

    do
    {
        count++;
        temp = temp->next;
    } while (temp != chead);

    return count;
}

int main()
{
    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        insertDLL(x);
        insertCLL(x);
    }

    cout << "Size of Doubly Linked List: " << sizeDLL() << endl;
    cout << "Size of Circular Linked List: " << sizeCLL() << endl;

    return 0;
}

