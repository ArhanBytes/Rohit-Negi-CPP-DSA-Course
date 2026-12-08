/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution
{
public:
    void inorder(TreeNode *root, int &prev, int &ans)
    {
        if (!root)
            return;

        inorder(root->left, prev, ans);
        if (prev != INT_MAX)
            ans = min(ans, abs(prev - (root->val)));
        prev = root->val;
        inorder(root->right, prev, ans);
    }
    int minDiffInBST(TreeNode *root)
    {
        int ans = INT_MAX, prev = INT_MAX;
        inorder(root, prev, ans);
        return ans;
    }
};