class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> uset;
        for (int elem: nums) {
            if (uset.contains(elem)) return true;
            uset.insert(elem);
        }

        return false;
    }
};