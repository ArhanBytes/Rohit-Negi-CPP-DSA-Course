#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *left, *right;

    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node *insert(Node *root, int value)
{
    if (!root)
        return new Node(value);

    if (root->data > value)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}

bool search(Node *root, int target)
{
    if (!root)
        return 0;
    if (root->data == target)
        return 1;
    if (root->data > target)
        return search(root->left, target);
    else
        return search(root->right, target);
}

void inorder(Node *root)
{
    if (!root)
        return;

    inorder(root->left);       // left
    cout << root->data << " "; // current
    inorder(root->right);      // right
}

int main()
{
    int arr[] = {6, 3, 17, 5, 11, 18, 2, 1, 20, 14};
    int size = sizeof(arr) / sizeof(arr[0]);

    Node *root = nullptr;

    for (int i = 0; i < size; i++)
    {
        root = insert(root, arr[i]);
    }

    // TRAVERSING
    inorder(root);
    cout << endl;

    // SEARCHING
    cout << "Is Present? "<< search(root, 111) << endl;
}