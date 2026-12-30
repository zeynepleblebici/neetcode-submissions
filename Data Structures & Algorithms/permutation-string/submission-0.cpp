class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int l1= s1.length();
        int l2= s2.length();
        if(l1 > l2) return false;
        vector<int> freq(26);
        for(int i=0; i<l1; i++)
        {
            int elem= s1[i] - 'a';
            freq[elem]++;
        }
        int window=l2-l1;
        vector<int> sec(26);
        for(int i=0; i<l1; i++)
        {
            int elem= s2[i] - 'a';
            sec[elem]++;
        }
        if(sec==freq) return true;
        for(int i=1; i<=window; i++)
        {
            int index= s2[i-1] -'a';
            sec[index]--;
            index= s2[l1+i-1] - 'a';
            sec[index]++;
            if(sec==freq) return true;
        }
        return false;
    }
};
