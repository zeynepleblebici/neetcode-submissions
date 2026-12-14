class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int size=nums.size();
        vector<int> output(size);
        int mult=1;
        int zero=0;
        for(int i=0; i<size; i++)
        {
            if(nums[i]==0)
            {
                zero++;
            }
            else mult*=nums[i];
        }
        for(int i=0; i<size; i++)
        {
            if(nums[i]!=0 && zero>0) output[i]=0;
            else if(nums[i]!=0) output[i]= mult/nums[i];
            else if(zero>1) output[i]=0;
            else output[i]=mult;
        }
        return output;
        
    }
};
