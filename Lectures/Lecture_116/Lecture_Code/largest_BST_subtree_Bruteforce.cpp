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
    bool isBST(Node *curr, Node *&prev, int &size)
    {
        if (!curr)
            return 1;

        if (!isBST(curr->left, prev, size))
            return 0;
        if (prev && prev->data >= curr->data)
            return 0;
        prev = curr;
        size++;
        return isBST(curr->right, prev, size);
    }
    int largestBst(Node *root)
    {
        int maxsize = 0;
        // USING MODIFIED INORDER TRAVERSAL
        stack<Node *> st;
        Node *curr = root;

        while (curr)
        {
            st.push(curr);
            curr = curr->left;
        }

        while (!st.empty())
        {
            Node *prev = nullptr;
            int size = 0;
            if (isBST(st.top(), prev, size))
                maxsize = max(maxsize, size);

            curr = st.top()->right;
            st.pop();
            while (curr)
            {
                st.push(curr);
                curr = curr->left;
            }
        }

        return maxsize;
    }
};

// time limit exceed error