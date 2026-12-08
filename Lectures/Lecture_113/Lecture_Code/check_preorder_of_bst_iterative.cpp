class Solution
{
public:
    bool canRepresentBST(vector<int> &arr)
    {
        stack<int> lower, upper;
        lower.push(INT_MIN);
        upper.push(INT_MAX);
        int n = arr.size(), i, LowerBound, UpperBound;

        for (i = 0; i < n; i++)
        {
            // 1: INVALID CASE
            if (arr[i] < lower.top())
                return 0;
            // 2: pop for outrange case
            while (arr[i] > upper.top())
            {
                lower.pop();
                upper.pop();
            }

            // 3: exist in range

            // taking LowerBound and UpperBound out
            LowerBound = lower.top();
            UpperBound = upper.top();
            lower.pop();
            upper.pop();

            // enter the UpperBound subtree range
            lower.push(arr[i]);
            upper.push(UpperBound);
            // enter the LowerBound subtree range
            lower.push(LowerBound);
            upper.push(arr[i]);
        }
        return 1;
    }
};