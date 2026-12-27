class Solution {
public:
    int singleNumber(vector<int>& nums) {
        /*unordered_set<int> s;
        unordered_set<int> result;
        int size=nums.size();
        for(int i=0; i<size;i++)
        {
            int elem=nums[i];
            if(s.count(elem)!=0)
            {
                if(result.count(elem)!=0)
                {
                    result.erase(elem);
                }
            }
            else
            {
                s.insert(elem);
                result.insert(elem);
            }

        }
        return *result.begin();*/
        int result=0;
        int size=nums.size();
        for(int i=0; i<size; i++)
        {
            result= result ^ nums[i];
        }
        return result;
    }
};
