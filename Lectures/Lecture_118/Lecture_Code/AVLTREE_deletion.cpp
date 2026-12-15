/* Structure of AVL Tree Node
class Node {
  public:
    int key, height;
    Node *left, *right;

    Node(int x) {
        key = x;
        height = 1;
        left = right = nullptr;
    }
}; */
class Solution
{
public:
    int getBalance(Node *root)
    {
        return getHeight(root->left) - getHeight(root->right);
    }

    int getHeight(Node *root)
    {
        return root ? root->height : 0;
    }

    Node *rightRotation(Node *root)
    {
        Node *child = root->left;
        Node *childRight = child->right;
        child->right = root;
        root->left = childRight;
        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        child->height = 1 + max(getHeight(child->left), getHeight(child->right));

        return child;
    }

    Node *leftRotation(Node *root)
    {
        Node *child = root->right;
        Node *childLeft = child->left;
        child->left = root;
        root->right = childLeft;

        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        child->height = 1 + max(getHeight(child->left), getHeight(child->right));

        return child;
    }
    Node *deleteNode(Node *root, int key)
    {
        // no key exist
        if (!root)
            return nullptr;
        // key exist in left
        if (key < root->key)
            root->left = deleteNode(root->left, key);
        // key exist in right
        else if (key > root->key)
            root->right = deleteNode(root->right, key);
        // key found
        else
        {
            // leaf Node
            if (!root->left && !root->right)
            {
                delete root;
                return nullptr;
            }
            // only left child exist
            else if (!root->right)
            {
                Node *temp = root->left;
                delete root;
                return temp;
            }
            // only right child exist
            else if (!root->left)
            {
                Node *temp = root->right;
                delete root;
                return temp;
            }
            // both child exist
            {
                // find right subtree minimin
                Node *curr = root->right;
                while (curr->left)
                    curr = curr->left;

                // replace current with root (not delete)
                root->key = curr->key;
                // delete that node
                root->right = deleteNode(root->right, curr->key);
            }
        }

        // update the height
        root->height = 1 + max(getHeight(root->left), getHeight(root->right));

        // now check balance
        int balance = getBalance(root);

        // left side unbalance
        if (balance > 1)
        {
            // LL CASE:
            if (getBalance(root->left) >= 0)
                return rightRotation(root);
            // RR CASE:
            else
            {
                root->left = leftRotation(root->left);
                return rightRotation(root);
            }
        }
        // right side unbalance
        else if (balance < -1)
        {
            // RR CASE:
            if (getBalance(root->right) <= 0)
                return leftRotation(root);
            // RL CASE:
            else
            {
                root->right = rightRotation(root->right);
                return leftRotation(root);
            }
        }
        // no unbalance
        else
        {
            return root;
        }
    }
};