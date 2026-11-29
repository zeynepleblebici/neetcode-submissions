class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int minimum=prices[0];
        int maximum=0;
        if(n<=1) return 0;
        for(int i=1; i<n; i++)
        {
            if(prices[i]>minimum)
            {
                if((prices[i]-minimum)>maximum)
                {
                    maximum=prices[i]-minimum;
                }
            }
            else
            {
                minimum=prices[i];
            }
        }
        return maximum;
    }
};
