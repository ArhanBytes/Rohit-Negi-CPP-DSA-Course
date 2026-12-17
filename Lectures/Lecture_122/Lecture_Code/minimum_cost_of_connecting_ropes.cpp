class Solution
{
public:
    int minCost(vector<int> &arr)
    {
        priority_queue<int, vector<int>, greater<int>> pq;
        int cost = 0, n = arr.size();
        // ADDIING ELEMENT TO PRIORITY QUEUE
        for (int i = 0; i < n; i++)
            pq.push(arr[i]);

        while (pq.size() > 1)
        {
            int first = pq.top();
            pq.pop();
            int second = pq.top();
            pq.pop();
            int sum = first + second;
            cost += sum;
            pq.push(sum);
        }

        return cost;
    }
};