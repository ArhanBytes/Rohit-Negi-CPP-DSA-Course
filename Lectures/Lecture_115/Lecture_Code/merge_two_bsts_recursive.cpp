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
    void inorder(Node *root, vector<int> &v)
    {
        if (!root)
            return;

        inorder(root->left, v);
        v.push_back(root->data);
        inorder(root->right, v);
    }
    vector<int> merge(Node *r1, Node *r2)
    {
        // 1: inorder array for each bst
        vector<int> v1;
        vector<int> v2;
        // 2: merge sorted array
        vector<int> ans;

        // inorder traversal for bst1
        inorder(r1, v1);
        inorder(r2, v2);

        // merge both array
        int i = 0, j = 0;
        while (i < v1.size() && j < v2.size())
        {
            if (v1[i] < v2[j])
            {
                ans.push_back(v1[i]);
                i++;
            }
            else if (v1[i] > v2[j])
            {
                ans.push_back(v2[j]);
                j++;
            }
            else // both same
            {
                ans.push_back(v1[i]);
                i++;
                ans.push_back(v2[j]);
                j++;
            }
        }

        while (i < v1.size())
        {
            ans.push_back(v1[i]);
            i++;
        }
        while (j < v2.size())
        {
            ans.push_back(v2[j]);
            j++;
        }

        return ans;
    }
};