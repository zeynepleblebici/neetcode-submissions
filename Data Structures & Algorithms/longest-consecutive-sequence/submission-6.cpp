class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());
        unordered_set<int> elem;

        for(int i=0; i<nums.size(); i++)
        {
            elem.insert(nums[i]);
        }
        int maxim=0, i=1, curr;
        for(int x:elem)
        {
            if(elem.count(x-1)!=0) continue;
            i=1;
            curr=1;
            while(elem.count(x+i)!=0)
            {
                curr++;
                i++;
            }
            maxim=max(maxim, curr);
        }
        
        return max(maxim, curr);
    }
};
