class Solution {
public:
    int trap(vector<int>& height) {
        int capacity=0;
        int left=0, right=0, rboundary=0;
        for(int i=0; i<height.size()-1; i++)
        {
            if(i==0 && height[i]==0) continue;
            if(i==rboundary) 
            {
                rboundary=0;
                right=0;
            }
            if(height[i] >= left)
            {
                left=height[i];
                right=0;
                continue;
            }
            if(left!=0 && right==0)
            {
                //find right
                int h=left-height[i];
                int maxi=height[i];
                rboundary=i+1;
                int j=i+1;

                while(j<height.size())
                {
                    if(height[j]>=left)
                    {
                        maxi=left;
                        rboundary=j;
                        break;
                    }
                    else
                    {
                        if(height[j]>maxi)
                        {
                            maxi=height[j];
                            rboundary=j;
                        }
                        j++;
                    }

                }
                if(j==height.size() && maxi==height[i]) continue;
                right=maxi;
                capacity+=min(h, right-height[i]);
            }
            else
            {
                capacity+= (min(left, right) - height[i]);
            }

        }
        return capacity;
    }
};
