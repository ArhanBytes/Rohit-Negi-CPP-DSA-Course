class Solution
{
public:
    int heapHeight(vector<int> &arr)
    {
        int n = arr.size();

        int height = 0;
        while (n > 1)
        {
            height++;
            n = n >> 1;
        }

        return height;
    }
};