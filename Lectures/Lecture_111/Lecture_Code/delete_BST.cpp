/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution
{
public:
    Node *delNode(Node *root, int x)
    {
        if (!root) // could not found delete node
            return nullptr;
        if (root->data == x) // found the deleted node
        {
            // case 1: leaf node
            if (!root->left && !root->right)
            {
                delete root;
                return nullptr;
            }
            // case 2: only one child exist (left)
            else if (root->left && !root->right)
            {
                Node *temp = root->left;
                delete root;
                return temp;
            }
            // case 2: only one child exist (right)
            else if (!root->left && root->right)
            {
                Node *temp = root->right;
                delete root;
                return temp;
            }
            // case 3: both child exist
            else
            {
                // 1: left subtree right most element (biggest on left subtree)
                Node *prev = nullptr;
                Node *curr = root->left;

                while (curr->right != nullptr)
                {
                    prev = curr;
                    curr = curr->right;
                }

                // 2.1: left subtree right doesn't exist
                if (prev == nullptr)
                {
                    curr->right = root->right;
                    delete root;
                    return curr;
                }
                // 2.2: left subtree right exist
                prev->right = curr->left;
                curr->left = root->left;
                curr->right = root->right;
                delete root;
                return curr;
            }
        }
        else if (root->data > x) // deleted node exist in left subtree
            root->left = delNode(root->left, x);
        else // delete node exist in right subtreee
            root->right = delNode(root->right, x);

        return root;
    }
};