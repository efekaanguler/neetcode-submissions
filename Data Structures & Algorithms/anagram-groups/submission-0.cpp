class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> encode_str_map;

        for (string str: strs) {
            string enc(26,0);
            for (char c: str) {
                enc[c - 'a']++;
            }

            encode_str_map[enc].push_back(str);
        }

        vector<vector<string>> answer;

        for (auto [enc, vec]: encode_str_map) {
            if (vec.size()) answer.push_back(vec);
        } 

        return answer;
    }
};
