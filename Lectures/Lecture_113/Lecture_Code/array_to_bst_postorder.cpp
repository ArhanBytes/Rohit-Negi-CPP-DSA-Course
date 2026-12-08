/* Structure of tree node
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

class Solution {
  public:
    Node* create_bst(vector<int>& post, int& index, int lower, int upper)
    {
        if(index < 0)
            return nullptr;
        if(!(post[index] > lower && post[index] < upper))
            return nullptr;
        Node* newNode = new Node(post[index]);
        index--; // point to previous index
        newNode->right = create_bst(post, index, newNode->data, upper);// go to right
        newNode->left = create_bst(post, index, lower, newNode->data);// go to left
        
        return newNode;
    }
    Node* constructTree(vector<int>& post) {
        int index = post.size()-1;
        return create_bst(post, index, INT_MIN, INT_MAX); 
        
    }
};