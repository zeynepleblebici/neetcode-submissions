class Solution {
public:
    string generateKey(const string& s)
    {
        vector<int> freq(26, 0);

        for(int i=0; i<s.length(); i++)
        {
            int elem= int(s[i])-97;
            freq[elem]++;
        }
        string key;
        for(int i=0; i<26; i++)
        {
            key+= to_string(freq[i]);
            key +='|';
        }
        return key;
    } 
    
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        if(strs.empty()) return {};
        unordered_map<string, vector<string>> groups;
        for(string s:strs)
        {
            groups[generateKey(s)].push_back(s);
        }
        for(pair elem:groups)
        {
            result.push_back(elem.second);
        }
        return result;       

        
    }
};
