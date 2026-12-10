class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (auto ch: tokens) {
            if (ch == "+" || ch == "-" || ch == "*" || ch == "/") {
                int second = st.top();
                st.pop();

                int first = st.top();
                st.pop();

                if (ch == "+") st.push(first + second);
                else if (ch == "-") st.push(first - second);
                else if (ch == "*") st.push(first * second);
                else st.push(first / second);
            }
            else st.push(stoi(ch));
        }

        return st.top();
    }
};
