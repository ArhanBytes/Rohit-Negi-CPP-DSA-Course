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
};
*/

class Solution
{
public:
    Node *findLCA(Node *root, Node *&n1, Node *&n2)
    {
        if (!root)
            return NULL;
        // 1: left
        if ((root->data > n1->data) && (root->data > n2->data))
            return findLCA(root->left, n1, n2);
        // 2: right
        if ((root->data < n1->data) && (root->data < n2->data))
            return findLCA(root->right, n1, n2);

        // divergent occur
        return root;
    }
};