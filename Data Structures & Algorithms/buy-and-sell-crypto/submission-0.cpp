class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<int> profits(n, 0);
        if(n<=1) return 0;
        for(int i=1; i<n; i++)
        {
            for(int j=0; j<i; j++)
            {
                profits[i]=max(profits[i], prices[i]-prices[j]);
            }
        }
        int best=profits[0];
        for(int i=1; i<n; i++)
        {
            best= profits[i]>best ? profits[i] : best;
        }
        return best;
    }
};
