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
}; */

class Solution
{
public:
    Node *correctBST(Node *root)
    {
        // 1: applying morries traversal.
        Node *first = nullptr, *second = nullptr, *prev = nullptr, *curr = root, *temp = nullptr;

        while (curr != nullptr)
        {
            // 1: left not exist
            if (!curr->left)
            {
                if (prev && (prev->data > curr->data))
                {
                    if (!first)
                        first = prev;
                    second = curr;
                }
                prev = curr;
                curr = curr->right;
            }
            // 2: left exist
            else
            {
                temp = curr->left;
                while (temp->right != nullptr && temp->right != curr)
                    temp = temp->right;

                // 2.2: left is not visited
                if (temp->right == nullptr)
                {
                    temp->right = curr;
                    curr = curr->left;
                }
                // 2.1: left is already visited
                else
                {
                    temp->right = nullptr; // remove link
                    if (prev && (prev->data > curr->data))
                    {
                        if (!first)
                            first = prev;
                        second = curr;
                    }
                    prev = curr;
                    curr = curr->right;
                }
            }
        }

        swap(first->data, second->data);

        return root;
    }
};