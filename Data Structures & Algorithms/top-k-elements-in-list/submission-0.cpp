class Solution {
public:
    static bool mysort(const pair<int, int>& p1, const pair<int, int>& p2)
    {
        return p1.second>p2.second;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<pair<int, int>> freq(2001);
        for(int i=0; i<nums.size(); i++)
        {
            int index=nums[i]+1000;
            freq[index].first=nums[i];
            freq[index].second++;
        }
        vector<int> result;
        sort(freq.begin(), freq.end(), mysort);
        for(int i=0; i<k; i++)
        {
            result.push_back(freq[i].first);
        }
        return result;

    }
};
