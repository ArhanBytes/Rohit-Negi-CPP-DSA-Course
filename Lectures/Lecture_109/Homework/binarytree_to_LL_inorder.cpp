// INORDER
class Solution
{
public:
    Node *flatten(Node *root)
    {
        Node *head = NULL;
        Node *prev = NULL;
        Node *curr = root;

        while (curr)
        {
            if (curr->left == NULL)
            {
                Node *next = curr->right;

                if (head == NULL)
                    head = curr;
                else
                    prev->right = curr;

                curr->left = NULL;
                prev = curr;
                curr = next;
            }
            else
            {
                Node *temp = curr->left;

                while (temp->right != NULL && temp->right != curr)
                    temp = temp->right;

                if (temp->right == NULL)
                {
                    temp->right = curr;
                    curr = curr->left;
                }
                else
                {
                    temp->right = NULL;

                    Node *next = curr->right;

                    if (head == NULL)
                        head = curr;
                    else
                        prev->right = curr;

                    curr->left = NULL;
                    prev = curr;
                    curr = next;
                }
            }
        }

        if (prev != NULL)
            prev->right = NULL;

        return head;
    }
};
