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
    void get_inorder(Node *root, vector<int> &inorder_elem)
    {
        if (!root)
            return;

        get_inorder(root->left, inorder_elem);
        inorder_elem.push_back(root->data);
        get_inorder(root->right, inorder_elem);
    }
    Node *apply_inorder(Node *root, int &index, vector<int> &inorder_elem)
    {
        if (!root)
            return NULL;

        apply_inorder(root->left, index, inorder_elem);
        root->data = inorder_elem[index++];
        apply_inorder(root->right, index, inorder_elem);

        return root;
    }

    Node *correctBST(Node *root)
    {
        vector<int> inorder_elem;
        // 1: get inorder vector
        get_inorder(root, inorder_elem);
        // 2: fixing the two nodes;
        int first = -1, second = -1;
        for (int i = 0; i < inorder_elem.size() - 1; i++)
        {
            if (inorder_elem[i + 1] < inorder_elem[i])
            {
                if (first == -1)
                {
                    first = i;
                    second = i + 1;
                }
                else
                {
                    second = i + 1;
                }
            }
        }

        swap(inorder_elem[first], inorder_elem[second]);

        int index = 0;
        return apply_inorder(root, index, inorder_elem);
    }
};