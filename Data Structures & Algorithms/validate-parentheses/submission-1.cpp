class Solution {
public:
    bool isValid(string s) {
        int len=s.length();
        if (len%2==1) return false;
        stack<char> open;
        for(int i=0; i<len; i++)
        {
            if(s[i]=='\(' || s[i]=='[' || s[i]=='{')
            {
                open.push(s[i]);
            }
            else
            {
                if(open.empty()) return false;
                char a=open.top();
                open.pop();
                if(a=='\(' && s[i]!=')') return false;
                else if((a=='[')&&(s[i]!=']')) return false;
                else if((a=='{')&&(s[i]!='}')) return false;
            }
        }
        return open.empty();
    }
};
