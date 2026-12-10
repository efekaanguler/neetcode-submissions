class MinStack {
public:

    stack<int> normal_st;
    stack<int> min_st;

    MinStack() {
        
    }
    
    void push(int val) {
        normal_st.push(val);

        if (min_st.empty() || min_st.top() >= val) min_st.push(val);
        else min_st.push(min_st.top());
    }
    
    void pop() {
        normal_st.pop();
        min_st.pop();
    }
    
    int top() {
        return normal_st.top();
    }
    
    int getMin() {
        return min_st.top();
    }
};
