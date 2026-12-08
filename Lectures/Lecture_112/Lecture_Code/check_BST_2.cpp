// APPROACH 02: WITHOUT EXTRA SPACE

/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution
{
public:
    bool BST(Node *root, int &prev)
    {
        if (!root)
            return 1;
        bool l = BST(root->left, prev);
        if (!l)
            return 0;
        if (prev >= root->data)
            return 0;
        prev = root->data;
        return BST(root->right, prev);
    }
    bool isBST(Node *root)
    {
        int prev = INT_MIN;
        return BST(root, prev);
    }
};