/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution
{
public:
    class Box
    {
    public:
        bool isBST;
        int size;
        int min;
        int max;
        Box()
        {
            isBST = 1;
            size = 0;
            min = INT_MAX;
            max = INT_MIN;
        }
    };

    Box *find(Node *root, int &totalsize)
    {
        if (!root)
        {
            totalsize = max(totalsize, 1);
            return new Box();
        }

        Box *leftHead = find(root->left, totalsize);
        Box *rightHead = find(root->right, totalsize);
        Box *head = new Box();

        if (leftHead->isBST && rightHead->isBST && root->data > leftHead->max && root->data < rightHead->min)
        {
            head->size = leftHead->size + rightHead->size + 1;
            head->min = min(root->data, leftHead->min);
            head->max = max(root->data, rightHead->max);
            totalsize = max(totalsize, head->size);
        }
        else
        {
            head->isBST = 0;
        }

        // free up space
        delete leftHead;
        delete rightHead;

        return head;
    }

    int largestBst(Node *root)
    {
        int totalsize = 0;
        Box *head = find(root, totalsize);
        delete head;

        return totalsize;
    }
};