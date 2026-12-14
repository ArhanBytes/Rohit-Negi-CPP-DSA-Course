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

        // check height
        Node *leftTree = root->left;
        Node *rightTree = root->right;
        // check height
        int balance = getBalance(root);

        // 1: left ma error hai (LL, LR)
        if (balance > 1)
        {
            Node *temp;
            Node *A = root;
            Node *B = root->left;
            Node *C = root->left->right;
            // LR CASE (Left rotation to middle one)
            if (key > leftTree->key)
            {
                temp = C->left;
                C->left = B;
                B->right = temp;
                A->left = C;
                B->height = 1 + max(getHeight(B->left), getHeight(B->right));
                C->height = 1 + max(getHeight(C->left), getHeight(C->right));
            }
            B = root->left;
            C = root->left->left;
            // (Right rotation to top one) same for (LL, LR)
            temp = B->right;
            B->right = A;
            A->left = temp;
            // update A AND C Height

            A->height = 1 + max(getHeight(A->left), getHeight(A->right));
            root = B;
        }
        // 2: right me error hai (RR, RL)
        else if (balance < -1)
        {
            Node *temp;
            Node *A = root;
            Node *B = root->right;
            Node *C = root->right->left;
            // RL CASE (Right rotation to middle one)
            if (key < rightTree->key)
            {
                temp = C->right;
                C->right = B;
                B->left = temp;
                A->right = C;
                B->height = 1 + max(getHeight(B->left), getHeight(B->right));
                C->height = 1 + max(getHeight(C->left), getHeight(C->right));
            }
            B = root->right;
            C = root->right->right;
            // (LEFT rotation to top one) same for (RL, RR)
            temp = B->left;
            B->left = A;
            A->right = temp;

            // update A Height
            A->height = 1 + max(getHeight(A->left), getHeight(A->right));
            root = B;
        }

        // update Height
        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        return root;
    }
};