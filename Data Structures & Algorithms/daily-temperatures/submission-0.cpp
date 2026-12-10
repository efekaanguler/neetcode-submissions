class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int size = temperatures.size();
        
        stack<int> ind_st;
        vector<int> answer(size, 0);

        for (int i = 0; i<size; i++) {
            while (!ind_st.empty() && temperatures[i] > temperatures[ind_st.top()]) {
                int prev_day = ind_st.top();
                ind_st.pop();
                answer[prev_day] = i - prev_day;
            }

            ind_st.push(i);
        }

        return answer;
    }
};
