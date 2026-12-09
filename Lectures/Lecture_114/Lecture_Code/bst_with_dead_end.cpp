/* Tree Node structure
class Node
{
    int data;
    struct Node *left;
    struct Node *right;

    Node(int x){
        data = x;
        left = right = nullptr;
    }
};*/

class Solution
{
public:
    bool deadEnd(Node *root, int lower, int upper)
    {
        if (!root)
            return 0;
        if (!root->left && !root->right)
        {
            if ((root->data - lower == 1) && (upper - root->data == 1))
                return 1;
            else
                return 0;
        }
        return deadEnd(root->left, lower, root->data) || deadEnd(root->right, root->data, upper);
    }
    bool isDeadEnd(Node *root)
    {
        return deadEnd(root, 0, INT_MAX);
    }
};