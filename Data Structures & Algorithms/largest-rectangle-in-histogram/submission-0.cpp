class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> s;
        int max_area = 0;
        int size = heights.size();

        for (int i = 0; i < size; i++) {
            while (!s.empty() && heights[i] < heights[s.top()]) {
                int h = heights[s.top()];
                s.pop();
                int left = s.empty() ? -1 : s.top();
                max_area = max(h * (i - left - 1), max_area);
            }
            s.push(i);
        }

        while (!s.empty()) {
            int h = heights[s.top()];
            s.pop();
            int left = s.empty() ? -1 : s.top();
            max_area = max(h * (size - left - 1), max_area);
        }

        return max_area;
    }
};