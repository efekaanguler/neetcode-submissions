class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> umap;

        for (char ch:s) {
            umap[ch]++;
        }

        for (char ch:t) {
            umap[ch]--;
        }

        for (auto [ch, count]: umap) {
            if (count != 0) return false;
        }

        return true;
    }
};
