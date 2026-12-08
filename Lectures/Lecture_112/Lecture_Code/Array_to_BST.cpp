/*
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
};
*/

class Solution {
  public:
    Node* BST_create(vector<int>& arr, int s, int e)
    {
        if(s > e) 
            return nullptr;
        // find middle
        int mid = s + (e-s)/2;
        Node* newNode = new Node(arr[mid]); // create node
        // find it's left
        newNode->left = BST_create(arr,s,mid-1);
        // find it's right;
        newNode->right = BST_create(arr,mid+1,e);
        
        return newNode;
    }
    Node* sortedArrayToBST(vector<int>& arr) {
        Node* root = BST_create(arr, 0, arr.size()-1);
        return root;
        
    }
};