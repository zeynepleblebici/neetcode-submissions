class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<int> num=nums;
        sort(num.begin(), num.end());
        vector<vector<int>> result;
        if(nums.size()<3) return {};
        for(int i=0; i<nums.size()-2; i++)
        {
            if(i!=0 && num[i]==num[i-1]) continue;
            
            for(int j=i+1; j<num.size()-1; j++)
            {
                if(j!=i+1 && num[j]==num[j-1]) continue;
                
                for(int k=j+1; k<num.size(); k++)
                {
                    if(k!=j+1 && num[k]==num[k-1]) continue;
                    vector<int> inter;
                    if(-num[i]==num[j]+num[k])
                    {
                        inter.push_back(num[i]);
                        inter.push_back(num[j]);
                        inter.push_back(num[k]);
                        result.push_back(inter);
                    }
                }
            }                
                
        }
        return result;
    }
};
