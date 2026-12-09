class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> unq_elems;
        int answer = 0;

        for (int elem: nums) unq_elems.insert(elem);

        for (int elem: unq_elems) {
            if (unq_elems.contains(elem - 1)) continue;
            int len_seq = 1;
            int query_elem = elem + 1;
            while (unq_elems.contains(query_elem)) {
                len_seq++;
                query_elem++;
            }
            answer = max(answer, len_seq);
        }
        
        return answer;
    }
};
