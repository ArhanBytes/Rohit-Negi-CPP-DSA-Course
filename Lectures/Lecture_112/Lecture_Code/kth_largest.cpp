/* Structure of a Binary Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    void RNL_inorder(Node *root, int &k, int &ans)
    {
        if(!root || k <= 0)
            return;
        // go to right
        RNL_inorder(root->right, k, ans);
        // current node
        k--;
        if(k == 0)
            ans = root->data;
        // go to left
        RNL_inorder(root->left, k, ans);
        
    }
    int kthLargest(Node *root, int k) {
        int ans;
        RNL_inorder(root, k, ans);
        return ans;
    }
};