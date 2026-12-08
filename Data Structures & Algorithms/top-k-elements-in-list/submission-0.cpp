class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>> elem_at_freq(nums.size() + 1);
        unordered_map<int, int> freq_map;
        
        for (int elem: nums) {
            freq_map[elem]++;
        }

        for (auto [num, freq]: freq_map) {
            elem_at_freq[freq].push_back(num);
        }

        vector<int> answer;
        int ind = elem_at_freq.size() - 1;
        
        for (int i=0; i<k; i++) {
            while (elem_at_freq[ind].size() == 0) ind--;
            answer.push_back(elem_at_freq[ind].back());
            elem_at_freq[ind].pop_back();
        }

        return answer;
    }
};
