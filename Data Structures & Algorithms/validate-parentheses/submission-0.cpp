class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (char ch:s) {
            if (ch == '(' || ch == '{' || ch == '[') st.push(ch);
            else {
                if (st.empty()) return false;

                char last = st.top();

                if ((last=='(' && ch==')') || (last=='[' && ch==']') || (last=='{' && ch=='}')) st.pop();
                else return false;
            }
        }

        return st.empty();
    }
};
