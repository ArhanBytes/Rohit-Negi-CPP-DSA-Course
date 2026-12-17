class Solution
{
public:
    int heapHeight(vector<int> &arr)
    {
        int height = 0;
        int n = arr.size();
        if (n >= (1 << 16))
        {
            height += 16;
            n = n >> 16;
        }
        if (n >= (1 << 8))
        {
            height += 8;
            n = n >> 8;
        }
        if (n >= (1 << 4))
        {
            height += 4;
            n = n >> 4;
        }
        if (n >= (1 << 2))
        {
            height += 2;
            n = n >> 2;
        }
        if (n >= (1 << 1))
        {
            height += 1;
            n = n >> 1;
        }

        return height;
    }
};