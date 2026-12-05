
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int x)
{
    Node* temp = new Node;
    temp->data = x;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

Node* insert(Node* root, int x)
{
    if (root == NULL)
        return createNode(x);

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

Node* searchRecursive(Node* root, int x)
{
    if (root == NULL || root->data == x)
        return root;

    if (x < root->data)
        return searchRecursive(root->left, x);

    return searchRecursive(root->right, x);
}

Node* searchNonRecursive(Node* root, int x)
{
    while (root != NULL)
    {
        if (root->data == x)
            return root;

        if (x < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return NULL;
}

Node* findMin(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

Node* findMax(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

Node* successor(Node* root, int x)
{
    Node* current = searchRecursive(root, x);

    if (current == NULL)
        return NULL;

    if (current->right != NULL)
        return findMin(current->right);

    Node* succ = NULL;

    while (root != NULL)
    {
        if (x < root->data)
        {
            succ = root;
            root = root->left;
        }
        else if (x > root->data)
            root = root->right;
        else
            break;
    }

    return succ;
}

Node* predecessor(Node* root, int x)
{
    Node* current = searchRecursive(root, x);

    if (current == NULL)
        return NULL;

    if (current->left != NULL)
        return findMax(current->left);

    Node* pred = NULL;

    while (root != NULL)
    {
        if (x > root->data)
        {
            pred = root;
            root = root->right;
        }
        else if (x < root->data)
            root = root->left;
        else
            break;
    }

    return pred;
}

int main()
{
    Node* root = NULL;
    int n, x, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        root = insert(root, x);
    }

    cout << "Enter item to search: ";
    cin >> key;

    if (searchRecursive(root, key) != NULL)
        cout << "Recursive Search: Found\n";
    else
        cout << "Recursive Search: Not Found\n";

    if (searchNonRecursive(root, key) != NULL)
        cout << "Non-Recursive Search: Found\n";
    else
        cout << "Non-Recursive Search: Not Found\n";

    Node* mn = findMin(root);
    Node* mx = findMax(root);

    if (mn != NULL)
        cout << "Minimum: " << mn->data << endl;

    if (mx != NULL)
        cout << "Maximum: " << mx->data << endl;

    Node* s = successor(root, key);
    Node* p = predecessor(root, key);

    if (s != NULL)
        cout << "In-order Successor: " << s->data << endl;
    else
        cout << "In-order Successor: Not Found\n";

    if (p != NULL)
        cout << "In-order Predecessor: " << p->data << endl;
    else
        cout << "In-order Predecessor: Not Found\n";

    return 0;
}

