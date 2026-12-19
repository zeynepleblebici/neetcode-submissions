class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int count;
        int mv=*max_element(piles.begin(), piles.end());
        int left = 1;
        int right = mv;
        int mid;

        while(left <= right)
        {
            mid = left + (right - left) / 2;

            long long count = 0;

            for(int j = 0; j < piles.size(); j++)
            {
                count += ceil(piles[j] / (mid * 1.0));

                if(count > h)
                {
                    break;
                }
            }
            if(count > h)
            {
                left=mid+1;
            } 
            else right= mid-1;
        }
        return left;
    }
};
