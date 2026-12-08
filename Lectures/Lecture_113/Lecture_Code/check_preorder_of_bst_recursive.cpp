class Solution {
  public:
    void preorder_BST_traversal(vector<int> &arr, int &index, int& n, int lower, int upper)
    {
        if((index >= n) || (arr[index] < lower) || (arr[index] > upper))
            return;
        
        int value = arr[index];
        index++;
        preorder_BST_traversal(arr, index, n, lower, value);
        preorder_BST_traversal(arr, index, n, value, upper);
    }
    bool canRepresentBST(vector<int> &arr) {
        int index = 0;
        int n = arr.size();
        preorder_BST_traversal(arr, index, n, INT_MIN, INT_MAX);
        return index == n;
        
    }
};