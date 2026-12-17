int Solution::solve(vector<int> &A, int B)
{
    priority_queue<int> pq;
    for (int i = 0; i < A.size(); i++)
    {
        if (A[i])
            pq.push(A[i]);
    }

    int profit = 0;
    while (B > 0 && !pq.empty())
    {
        int cost = pq.top();
        pq.pop();

        profit += cost;

        if (cost - 1)
            pq.push(cost - 1);
        B--;
    }

    return profit;
}
