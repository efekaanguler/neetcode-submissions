class Solution {
public:
    int trap(vector<int>& height) {
        int left = 0;
        int right = 1;
        int tmp = 0;
        int ans = 0;

        while (right < height.size()) {
            if (height[right] >= height[left]) {
                left = right;
                ans += tmp;
                tmp = 0;
            }
            else tmp+=(height[left] - height[right]);
            right++;
        }

        int top_pt = left;

        right = height.size()-1;
        left = right-1;
        tmp = 0;

        while(left >= top_pt) {
            if (height[left] >= height[right]) {
                right = left;
                ans += tmp;
                tmp = 0;
            }
            else tmp+=(height[right] - height[left]);
            left--;
        }

        return ans;
    }
};
