class MinStack {
public:
    vector<int> stack_vector;
    MinStack() {
        stack_vector = {};
    }
    
    void push(int val) {
        stack_vector.push_back(val);
    }
    
    void pop() {
        stack_vector.pop_back();
    }
    
    int top() {
        return stack_vector.back();
    }
    
    int getMin() {
        return *min_element(stack_vector.begin(), stack_vector.end());
    }
};
