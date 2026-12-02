class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //printable chars are 32:126->total 95
        
        vector<int> currchars(95, -1);
        vector<int> curr(s.length(), 0);
        int prev=0;
        int change=-1;
        if(s.length()==0) return 0;
        for(int i=0; i<s.length();i++)
        {
            int elem= s[i]-32;
            if(elem>=0 && elem<95)
            {
                if(currchars[elem]<=change)
                {
                    if(i==0) 
                    {
                        curr[0]=1;
                        currchars[elem]=0;

                    }
                    else
                    {
                        curr[i]=curr[i-1]+1;
                        currchars[elem]=i;
                    }
                    
                }
                else
                {
                    int index= currchars[elem];
                    change=index;
                    prev= max(prev, curr[i-1]);
                    currchars[elem]=i;
                    curr[i]=i-index;
                }
            }
        }
        return max(prev, curr[s.length()-1]);
    }
};
