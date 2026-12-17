int Solution::nchoc(int A, vector<int> &B)
{
    priority_queue<int> pq; // maxheap
    for (int i = 0; i < B.size(); i++)
        pq.push(B[i]);

    long long maxChoco = 0;
    while (A > 0 && !pq.empty())
    {
        int top = pq.top();
        maxChoco = (maxChoco + top);
        pq.pop();
        if (top / 2 != 0)
            pq.push(top / 2);
        A--;
    }

    return maxChoco % 1000000007;
}
