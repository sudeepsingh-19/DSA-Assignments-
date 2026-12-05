
#include <iostream>
using namespace std;

int hashTable[211];
bool used[211] = {false};
bool duplicate = false;

int hashFunction(int x)
{
    int key = x % 211;

    if (key < 0)
        key += 211;

    return key;
}

void insertValue(int x)
{
    int index = hashFunction(x);

    while (used[index])
    {
        if (hashTable[index] == x)
        {
            duplicate = true;
            return;
        }

        index = (index + 1) % 211;
    }

    hashTable[index] = x;
    used[index] = true;
}

struct Node
{
    int data;
    Node *left;
    Node *right;
};

Node* createTree()
{
    int value;

    cout << "Enter node value (-1 for no node): ";
    cin >> value;

    if (value == -1)
        return NULL;

    Node *newNode = new Node;

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    cout << "Left child of " << value << ":\n";
    newNode->left = createTree();

    cout << "Right child of " << value << ":\n";
    newNode->right = createTree();

    return newNode;
}

void checkDuplicate(Node *root)
{
    if (root == NULL)
        return;

    insertValue(root->data);

    checkDuplicate(root->left);
    checkDuplicate(root->right);
}

int main()
{
    Node *root;

    cout << "Create Binary Tree:\n";
    root = createTree();

    checkDuplicate(root);

    if (duplicate)
        cout << "\nDuplicates Found";
    else
        cout << "\nNo Duplicates";

    return 0;
}

