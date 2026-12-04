class MinStack {
    vector<int> s;
        vector<int> minm;
public:
    
    MinStack() {
        
    }
    
    void push(int val) {
        s.push_back(val);
        if(minm.empty())
        {
            minm.push_back(val);
        }
        else
        {
            if(minm.back() >= val)
            {
                minm.push_back(val);
            }
        }
    }
    
    void pop() {
        if(minm.back()==s.back())
        {
            minm.pop_back();
        }
        s.pop_back();
    }
    
    int top() {
        return s.back();
    }
    
    int getMin() {
        return minm.back();
    }
};
