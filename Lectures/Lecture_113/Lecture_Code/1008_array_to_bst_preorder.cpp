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
class Solution {
public:
    TreeNode* create_BST(vector<int>& preorder, int &i, int &n, int lower, int upper)
    {
        if(i >= n)
            return nullptr;
        if(!(preorder[i] > lower && preorder[i] < upper)) 
            return nullptr;
        // create node
        TreeNode* newNode = new TreeNode(preorder[i]);
        i++; // point to next element
        newNode->left = create_BST(preorder, i, n, lower, newNode->val);
        newNode->right = create_BST(preorder, i, n, newNode->val, upper);

        return newNode;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int index = 0;
        int n = preorder.size(); // total nodes
        return create_BST(preorder, index, n, INT_MIN, INT_MAX);
    }
};