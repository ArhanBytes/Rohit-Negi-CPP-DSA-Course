/* Structure of BST Node
class Node {
public:
    int data;
    Node *left;
    Node *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution
{
public:
    void find_range(Node *root, int &low, int &high, vector<int> &ans)
    {
        if (!root)
            return;
        // move left
        if (root->data > low && root->data > high)
            find_range(root->left, low, high, ans);
        // move right
        else if (root->data < low && root->data < high)
            find_range(root->right, low, high, ans);
        // RANGE EXIST: USE LNR
        else
        {
            find_range(root->left, low, high, ans);
            ans.push_back(root->data);
            find_range(root->right, low, high, ans);
        }
    }
    vector<int> nodesInRange(Node *root, int low, int high)
    {
        vector<int> ans;
        find_range(root, low, high, ans);
        return ans;
    }
};