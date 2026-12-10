/* structure of Linked List Node
class LNode {
public:
    int data;
    LNode* next;

    LNode(int x) {
        data = x;
        next = nullptr;
    }
};

// Tree Node
class TNode {
public:
    int data;
    TNode* left;
    TNode* right;

    TNode(int x) {
        data = x;
        left = right = nullptr;
    }
};*/

class Solution
{
public:
    TNode *BuildBST(vector<int> &Tree, int s, int e)
    {
        if (s > e)
            return nullptr;
        int mid = s + (e - s + 1) / 2;
        TNode *root = new TNode(Tree[mid]);
        root->left = BuildBST(Tree, s, mid - 1);
        root->right = BuildBST(Tree, mid + 1, e);

        return root;
    }
    TNode *sortedListToBST(LNode *head)
    {
        vector<int> Tree;
        while (head)
        {
            Tree.push_back(head->data);
            head = head->next;
        }

        return BuildBST(Tree, 0, Tree.size() - 1);
    }
};