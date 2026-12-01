/* Structure of binary tree Node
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
    int Burn(Node *root, int &timer, int &target, Node *&BurnNode)
    {
        if (!root)
            return 0;
        if (root->data == target)
        {
            BurnNode = root;
            return -1;
        }

        int left = Burn(root->left, timer, target, BurnNode);
        int right = Burn(root->right, timer, target, BurnNode);

        if (left < 0)
        {
            timer = max(timer, abs(left) + right);
            return left - 1;
        }
        else if (right < 0)
        {
            timer = max(timer, left + abs(right));
            return right - 1;
        }
        else
        {
            return 1 + max(left, right);
        }
    }

    int Height(Node *root)
    {
        if (!root)
            return NULL;
        return 1 + max(Height(root->left), Height(root->right));
    }
    int minTime(Node *root, int target)
    {
        // code here
        int timer = 0;
        Node *BurnNode = NULL;
        Burn(root, timer, target, BurnNode);

        int hgt = Height(BurnNode) - 1;

        return max(hgt, timer);
    }
};