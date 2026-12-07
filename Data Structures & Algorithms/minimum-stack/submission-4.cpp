class MinStack {
public:
    stack<int> main;
    stack<int> min;

    MinStack() {}
    
    void push(int val) {
        main.push(val);
        if(min.empty() || min.top() >= val)
            min.push(val);
    }
    
    void pop() {
        if(main.top() == min.top())
            min.pop();
        main.pop();
    }
    
    int top() {
        return main.top();
    }
    
    int getMin() {  
        return min.top();
    }
};
