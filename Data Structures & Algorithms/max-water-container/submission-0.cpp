class Solution {
public:
    int maxArea(vector<int>& heights) {
        int size = heights.size();
        
        int left = 0;
        int right = size-1;

        int mx_liters = -1;

        while (left < right) {
            int cur_liters = (right - left) * min(heights[left], heights[right]);
            mx_liters = max(mx_liters, cur_liters);

            if (heights[left] > heights[right]) {
                int n_right = right;
                while (left < right && n_right <= right) n_right--;
                right = n_right;
            }

            else {
                int n_left = left;
                while (left < right && n_left <= left) n_left++;
                left = n_left;
            }
        }

        return mx_liters;
    }
};
