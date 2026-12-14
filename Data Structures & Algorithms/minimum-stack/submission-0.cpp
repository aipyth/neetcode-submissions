class MinStack {
  using Node = std::pair<int, int>; // first is top stack element, second - the min
  std::stack<Node> stack_;
public:
  MinStack() {}
  
  void push(int val) {
    auto min_val = val;
    if (!stack_.empty() && stack_.top().second < min_val)
      min_val = stack_.top().second;
    stack_.push({ val, min_val });
  }
  
  void pop() {
    stack_.pop();
  }
  
  int top() {
    return stack_.top().first;
  }
  
  int getMin() {
    return stack_.top().second;
  }
};
