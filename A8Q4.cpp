
#include <iostream>
#include <climits>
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

bool isBST(Node* root, long long minValue, long long maxValue)
{
    if (root == NULL)
        return true;

    if (root->data <= minValue || root->data >= maxValue)
        return false;

    return isBST(root->left, minValue, root->data) &&
           isBST(root->right, root->data, maxValue);
}

int main()
{
    Node* root = createNode(50);

    root->left = createNode(30);
    root->right = createNode(70);
    root->left->left = createNode(20);
    root->left->right = createNode(40);
    root->right->left = createNode(60);
    root->right->right = createNode(80);

    if (isBST(root, LLONG_MIN, LLONG_MAX))
        cout << "The Binary Tree is a BST.";
    else
        cout << "The Binary Tree is not a BST.";

    return 0;
}

