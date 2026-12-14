/* Structure of AVL Tree Node
class Node {
public:
    int key;
    int height;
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
    int getHeight(Node *root)
    {
        if (!root)
            return 0;
        return root->height;
    }

    int getBalance(Node *root)
    {
        return getHeight(root->left) - getHeight(root->right);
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

    Node *insertToAVL(Node *root, int key)
    {
        if (!root)
            return new Node(key);

        if (root->key > key) // key is smaller
            root->left = insertToAVL(root->left, key);
        else if (root->key < key) // key is greater
            root->right = insertToAVL(root->right, key);
        else             // key is same to root node
            return root; // dublicate are not allowed

        // calculate height
        root->height = 1 + max(getHeight(root->left), getHeight(root->right));

        // check height
        int balance = getBalance(root);

        // 1: LL
        if (balance > 1 && key < root->left->key)
            return rightRotation(root);
        // 2: RR
        else if (balance < -1 && key > root->right->key)
            return leftRotation(root);
        // 3: LR
        else if (balance > 1 && key > root->left->key)
        {
            root->left = leftRotation(root->left);
            return rightRotation(root);
        }
        // 4: RL
        else if (balance < -1 && key < root->right->key)
        {
            root->right = rightRotation(root->right);
            return leftRotation(root);
        }
        return root;
    }
};