// INORDER
class Solution
{
public:
    Node *bToDLL(Node *root)
    {
        Node *head = NULL;
        Node *prev = NULL;
        Node *curr = root;

        while (curr)
        {
            if (curr->left == NULL) // left exist nhi krta
            {
                Node *next = curr->right;

                if (head == NULL)
                    head = curr;
                else
                {
                    prev->right = curr;
                    curr->left = prev;
                }

                prev = curr;
                curr = next;
            }
            else // left exist krta hai
            {
                Node *temp = curr->left;

                while (temp->right != NULL && temp->right != curr)
                    temp = temp->right;

                if (temp->right == NULL) // not visited
                {
                    // Create temporary thread
                    temp->right = curr;
                    curr = curr->left;
                }
                else // already visited
                {
                    // Remove temporary thread
                    temp->right = NULL;

                    Node *next = curr->right;

                    if (head == NULL)
                        head = curr;
                    else
                    {
                        prev->right = curr;
                        curr->left = prev;
                    }

                    prev = curr;
                    curr = next;
                }
            }
        }

        // Last node has no next node
        if (prev != NULL)
            prev->right = NULL;

        return head;
    }
};