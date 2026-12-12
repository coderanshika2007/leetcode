class MinStack {
    stack<long long>s; 
    long long currmin;
public:
    MinStack() {}
    
    void push(int val) {
        long long v = val;
        if(s.empty()){
            s.push(v);
            currmin = v;
        }else if(v<currmin){
            s.push(2LL*v-currmin);
            currmin = v;
        }else{
            s.push(v);
        }
    }
    
    void pop() {
        if(s.empty()){
            return;
        }
        long long topval = s.top();
        s.pop();
        if(topval<currmin){
            currmin = 2LL*currmin-topval;
        }
    }
    
    int top() {
        long long topval = s.top();
        return (topval<currmin) ? currmin : topval;
    }
    
    int getMin() {
        return currmin;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */