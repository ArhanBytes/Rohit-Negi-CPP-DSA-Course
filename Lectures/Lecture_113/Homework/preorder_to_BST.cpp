/* Structure of a Tree Node
class Node {
  public:
    int data;
    Node *left, *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution
{
public:
    Node *create_BST(vector<int> &pre, int &index, int &n, int lower, int upper)
    {
        if ((index >= n) || (!(pre[index] > lower && pre[index] < upper)))
            return nullptr;
        // create node
        Node *newNode = new Node(pre[index]);
        index++;
        newNode->left = create_BST(pre, index, n, lower, newNode->data);
        newNode->right = create_BST(pre, index, n, newNode->data, upper);

        return newNode;
    }
    Node *preToBST(vector<int> &pre)
    {
        int index = 0;
        int n = pre.size();
        return create_BST(pre, index, n, INT_MIN, INT_MAX);
    }
};