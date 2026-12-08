/**
 * Definition for binary tree
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
 
 void inorder(TreeNode* root, int &k, int &ans)
{
    if(!root || k <= 0) 
        return;
    
    // go to left
    inorder(root->left, k, ans);
    // current node
    k--;
    if(k == 0)
        ans = root->val;
    // go to right;
    inorder(root->right, k, ans);
} 

int Solution::kthsmallest(TreeNode* A, int B) {
    int ans; 
    inorder(A, B, ans);
    
    return ans;
}
