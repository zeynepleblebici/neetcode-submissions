class Solution {
public:

    string encode(vector<string>& strs) {
        string s="";
        for (int i=0; i<strs.size(); i++)
        {
            int length=strs[i].length();
            string delim=to_string(length);
            if(length<10) delim="00" + delim;
            else if(length<100) delim= "0" + delim;
            s+=(delim + strs[i]);
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> strs;
        int i=0;
        while(s[i]!='\0')
        {
            string delim=s.substr(i,3);
            i+=3;
            int length= stoi(delim);
            string l="";
            for(int j=0; j<length; j++)
            {
                l+=s[i];
                i++;
            }
            strs.push_back(l);
        }
        return strs;
    }
};
