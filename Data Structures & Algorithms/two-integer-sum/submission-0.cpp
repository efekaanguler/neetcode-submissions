class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> umap;
        vector<int> result;

        for (int i=0; i<nums.size(); i++) {
            int needed = target - nums[i];

            if (umap.contains(needed)) {
                result.push_back(umap[needed]);
                result.push_back(i);
                return result;
            }

            umap[nums[i]] = i;
        }

        return result;
    }
};
