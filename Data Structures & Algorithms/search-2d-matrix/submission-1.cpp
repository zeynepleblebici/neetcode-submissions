class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int l=0, r=m-1, mid;
        while(l<=r)
        {
            mid=l+(r-l)/2;
            if(matrix[mid][0]==target) return true;
            else if(matrix[mid][0]>target)
            {
                r=mid-1;
            }
            else
            {
                if(l==r) break;
                else if(matrix[mid+1][0]>target) break;
                l=mid+1;
            }
        }
        int row=mid;
        l=0, r=matrix[mid].size()-1;
        while(l<=r)
        {
            mid=l+(r-l)/2;
            if(matrix[row][mid]==target) return true;
            else if(matrix[row][mid]>target)
            {
                r=mid-1;
            }
            else
            {
                l=mid+1;
            }
        }
        return false;
    }
};
