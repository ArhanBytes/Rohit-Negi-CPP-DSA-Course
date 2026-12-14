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
    class Box
    {
    public:
        bool isBST;
        int sum;
        int min;
        int max;
        Box() : isBST(1), sum(0), min(INT_MAX), max(INT_MIN) {}
    };
    Box *find(TreeNode *root, int &totalsum)
    {
        if (!root)
            return new Box();

        Box *leftHead = find(root->left, totalsum);
        Box *rightHead = find(root->right, totalsum);
        Box *head = new Box();
        if (leftHead->isBST && rightHead->isBST && root->val > leftHead->max && root->val < rightHead->min)
        {
            head->sum = leftHead->sum + rightHead->sum + root->val;
            head->min = min(root->val, leftHead->min);
            head->max = max(root->val, rightHead->max);
            totalsum = max(totalsum, head->sum);
        }
        else
            head->isBST = 0;

        // free up space
        delete leftHead;
        delete rightHead;
        return head;
    }
    int maxSumBST(TreeNode *root)
    {
        int totalsum = 0;
        Box *head = find(root, totalsum);
        // free up space
        delete head;

        return totalsum;
    }
};