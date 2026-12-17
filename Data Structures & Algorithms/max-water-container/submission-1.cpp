class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxi=0;
        int i=0, j=heights.size()-1;
        while(i<j)
        {
            int width=j-i;
            if(heights[i]<heights[j])
            {
                maxi=max(maxi, heights[i]*width);
                i++;
            }
            else
            {
                maxi=max(maxi, heights[j]*width);
                j--;
            }
        }
        return maxi;
    }
};
