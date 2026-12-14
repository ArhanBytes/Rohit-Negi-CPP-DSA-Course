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

// --------------------- USING HEAP MEMORY FOR BOX ---------------------- //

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
        Box(int data)
        {
            isBST = 1;
            size = 1;
            min = data;
            max = data;
        }
    };

    Box *find(Node *root, int &totalsize)
    {
        // CASE 1: Leaf Node
        if (!root->left && !root->right)
        {
            totalsize = max(totalsize, 1);
            return new Box(root->data);
        }
        //  CASE 2: Only left Exist
        else if (!root->right)
        {

            Box *head = find(root->left, totalsize);
            // if left subtree and current node both bst
            if (head->isBST && root->data > head->max)
            {
                head->size++;
                head->max = root->data;
                totalsize = max(totalsize, head->size);
            }
            else
            {
                head->isBST = 0;
            }
            return head;
        }
        // CASE 3: Only right exist
        else if (!root->left)
        {
            Box *head = find(root->right, totalsize);
            if (head->isBST && root->data < head->min)
            {
                head->size++;
                head->min = root->data;
                totalsize = max(totalsize, head->size);
            }
            else
            {
                head->isBST = 0;
            }
            return head;
        }
        // CASE 4: BOTH LEFT AND RIGHT EXIST
        else
        {
            Box *leftHead = find(root->left, totalsize);
            Box *rightHead = find(root->right, totalsize);
            Box *head = new Box(root->data);

            if (leftHead->isBST && rightHead->isBST && root->data > leftHead->max && root->data < rightHead->min)
            {
                head->isBST = 1;
                head->size += leftHead->size + rightHead->size;
                head->min = leftHead->min;
                head->max = rightHead->max;

                totalsize = max(totalsize, head->size);
            }
            else
            {
                head->isBST = 0;
            }

            // DELETE the two child boxes - they are NOT returned
            delete leftHead;
            delete rightHead;
            return head;
        }
    }

    int largestBst(Node *root)
    {
        int totalsize = 0;
        Box *result = find(root, totalsize);
        delete result; // free the final box
        return totalsize;
    }
};











// --------------------- USING STACK MEMORY FOR BOX ---------------------- //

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
        Box(int data)
        {
            isBST = 1;
            size = 1;
            min = data;
            max = data;
        }
    };

    Box find(Node *root, int &totalsize)
    {
        // CASE 1: Leaf Node
        if (!root->left && !root->right)
        {
            totalsize = max(totalsize, 1);
            return Box(root->data);
        }
        //  CASE 2: Only left Exist
        else if (!root->right)
        {

            Box head = find(root->left, totalsize);
            // if left subtree and current node both bst
            if (head.isBST && root->data > head.max)
            {
                head.size++;
                head.max = root->data;
                totalsize = max(totalsize, head.size);
            }
            else
            {
                head.isBST = 0;
            }
            return head;
        }
        // CASE 3: Only right exist
        else if (!root->left)
        {
            Box head = find(root->right, totalsize);
            if (head.isBST && root->data < head.min)
            {
                head.size++;
                head.min = root->data;
                totalsize = max(totalsize, head.size);
            }
            else
            {
                head.isBST = 0;
            }
            return head;
        }
        // CASE 4: BOTH LEFT AND RIGHT EXIST
        else
        {
            Box leftHead = find(root->left, totalsize);
            Box rightHead = find(root->right, totalsize);
            Box head = Box(root->data);

            if (leftHead.isBST && rightHead.isBST && root->data > leftHead.max && root->data < rightHead.min)
            {
                head.isBST = 1;
                head.size += leftHead.size + rightHead.size;
                head.min = leftHead.min;
                head.max = rightHead.max;

                totalsize = max(totalsize, head.size);
            }
            else
            {
                head.isBST = 0;
            }

            return head;
        }
    }

    int largestBst(Node *root)
    {
        int totalsize = 0;
        find(root, totalsize);
        return totalsize;
    }
};