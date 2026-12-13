class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> answer;

        int size = nums.size();

        for (int i = 0; i<size-2; i++) {
            if (nums[i] > 0) break;
            if (i>0 && nums[i] == nums[i-1]) continue;

            int left = i+1;
            int right = size-1;

            int target = nums[i] * -1;

            while (left < right) {
                int obtained = nums[left] + nums[right];
                if (obtained == target) {
                    answer.push_back({nums[i], nums[left], nums[right]});
                    left++;
                    right--;

                    while(left < right && nums[left-1] == nums[left]) left++;
                    while(left < right && nums[right+1] == nums[right]) right--;
                }
                else if (obtained > target) right--;
                else left++;
            }
        }

        return answer;
    }
};
