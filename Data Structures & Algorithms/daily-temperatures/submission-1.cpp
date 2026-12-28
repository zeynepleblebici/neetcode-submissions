class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int size=temperatures.size();
        if(size == 0) return {};
        vector<int> result(size, 0);
        stack<int> s;
        for(int i=0; i<size; i++)
        {
            while(!s.empty() && temperatures[s.top()] < temperatures[i])
            {
                result[s.top()]=i-s.top();
                s.pop();
            }
            s.push(i);
        }
        return result;
    }
};
