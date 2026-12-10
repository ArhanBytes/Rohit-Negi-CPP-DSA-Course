/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution
{
public:
    void insert_lefties(Node *&root, stack<Node *> &st)
    {
        while (root)
        {
            st.push(root);
            root = root->left;
        }
    }
    vector<int> merge(Node *r1, Node *r2)
    {
        vector<int> ans;
        // initialize both bst stack
        stack<Node *> st1, st2;
        insert_lefties(r1, st1);
        insert_lefties(r2, st2);

        // apply inorder and compare both bst
        while (!st1.empty() && !st2.empty())
        {
            if (st1.top()->data < st2.top()->data)
            {
                ans.push_back(st1.top()->data);
                r1 = st1.top()->right;
                st1.pop();
            }
            else if (st1.top()->data > st2.top()->data)
            {
                ans.push_back(st2.top()->data);
                r2 = st2.top()->right;
                st2.pop();
            }
            else
            {
                ans.push_back(st1.top()->data);
                r1 = st1.top()->right;
                st1.pop();

                ans.push_back(st2.top()->data);
                r2 = st2.top()->right;
                st2.pop();
            }

            insert_lefties(r1, st1);
            insert_lefties(r2, st2);
        }

        while (!st1.empty())
        {
            ans.push_back(st1.top()->data);
            r1 = st1.top()->right;
            st1.pop();

            insert_lefties(r1, st1);
        }

        while (!st2.empty())
        {
            ans.push_back(st2.top()->data);
            r2 = st2.top()->right;
            st2.pop();

            insert_lefties(r2, st2);
        }

        return ans;
    }
};