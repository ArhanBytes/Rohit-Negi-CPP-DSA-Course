/* Structure of a Binary Search Tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

// ------APPROACH 01 ---------------

class Solution
{
public:
    void insert_lefties(Node *root, stack<Node *> &st)
    {
        while (root != nullptr)
        {
            st.push(root);
            root = root->left;
        }
    }
    vector<int> findCommon(Node *r1, Node *r2)
    {
        vector<int> ans;
        // 1: initialize the stacks for both bst
        stack<Node *> st1, st2;
        // 2: insert root and all left to both bst
        insert_lefties(r1, st1);
        insert_lefties(r2, st2);

        // COMPARISON FOR BOTH BST
        Node *temp1, *temp2;
        while (!st1.empty() && !st2.empty())
        {
            if (st1.top()->data < st2.top()->data)
            {
                temp1 = st1.top();
                st1.pop();
                temp1 = temp1->right;
                insert_lefties(temp1, st1);
            }
            else if (st1.top()->data > st2.top()->data)
            {
                temp2 = st2.top();
                st2.pop();
                temp2 = temp2->right;
                insert_lefties(temp2, st2);
            }
            else // if both are equal
            {
                // store them
                ans.push_back(st1.top()->data);
                temp1 = st1.top();
                st1.pop();
                temp1 = temp1->right;
                insert_lefties(temp1, st1);

                temp2 = st2.top();
                st2.pop();
                temp2 = temp2->right;
                insert_lefties(temp2, st2);
            }
        }

        return ans;
    }
};


// ----APROACH 02-----


class Solution {
  public:
    void insert_lefties(Node* root, stack<Node*> &st)
    {
        while(root != nullptr)
        {
            st.push(root);
            root = root->left;
        }
    }
    vector<int> findCommon(Node* r1, Node* r2) {
        vector<int> ans;
        // 1: initialize the stacks for both bst
        stack<Node*> st1, st2;
        // 2: insert root and all left to both bst
        while(r1 != nullptr)
        {
            st1.push(r1);
            r1 = r1->left;
        }
        while(r2 != nullptr)
        {
            st2.push(r2);
            r2 = r2->left;
        }
        // r1 and r2 will become null everytime we go to most left
        // COMPARISON FOR BOTH BST
        while(!st1.empty() && !st2.empty())
        {
            if(st1.top()->data < st2.top()->data)
            {
                r1 = st1.top()->right;
                st1.pop();
            }
            else if(st1.top()->data > st2.top()->data)
            {
                r2 = st2.top()->right;
                st2.pop();
            }
            else // if both are equal
            {
                // store them
                ans.push_back(st1.top()->data);
                
                r1 = st1.top()->right;
                st1.pop();
                
                r2 = st2.top()->right;
                st2.pop();
            }
            // if r1 and r2 initialize then insert all the root to lefties
            while(r1 != nullptr)
            {
                st1.push(r1);
                r1 = r1->left;
            }
            while(r2 != nullptr)
            {
                st2.push(r2);
                r2 = r2->left;
            }
        }
        
        return ans;
    }
};