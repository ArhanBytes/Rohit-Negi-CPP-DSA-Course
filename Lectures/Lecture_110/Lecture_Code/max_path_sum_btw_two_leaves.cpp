/* Node Structure
class Node {
    int data;
    Node left;
    Node right;

    Node(int data) {
        this.data = data;
        left = nullptr;
        right = nullptr;
    }
}
*/

class Solution
{
public:
    int maxiPath(Node *root, int &sum)
    {
        if (!root->left && !root->right)
            return root->data;
        else if (!root->right) // only left part exist
            return maxiPath(root->left, sum) + root->data;
        else if (!root->left) // only right part exist
            return maxiPath(root->right, sum) + root->data;
        int left = maxiPath(root->left, sum);
        int right = maxiPath(root->right, sum);

        sum = max(sum, left + right + root->data);
        return max(left, right) + root->data;
    }

    int maxPathSum(Node *root)
    {
        int sum = INT_MIN;
        maxiPath(root, sum);

        return sum == INT_MIN ? -1 : sum;
    }
};