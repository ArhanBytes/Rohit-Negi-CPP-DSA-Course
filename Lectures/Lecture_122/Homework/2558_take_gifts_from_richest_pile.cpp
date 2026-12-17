class Solution
{
public:
    long long pickGifts(vector<int> &gifts, int k)
    {
        priority_queue<long long> pq;
        for (int i = 0; i < gifts.size(); i++)
            pq.push(gifts[i]);

        while (k > 0 && !pq.empty())
        {
            long long pile = pq.top();
            pq.pop();
            pile = sqrt(pile);
            if (pile)
                pq.push(pile);
            k--;
        }

        long long rem_gifts = 0;
        while (!pq.empty())
        {
            rem_gifts += pq.top();
            pq.pop();
        }
        return rem_gifts;
    }
};